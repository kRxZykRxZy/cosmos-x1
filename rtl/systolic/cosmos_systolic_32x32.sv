`timescale 1ns/1ps

// Cosmos X1 v0.8
// Parameterized output-stationary FP4 E2M1 systolic array.
// Boundary inputs are wavefront-skewed by the tile scheduler:
// A[r][k] is presented at t=k+r and B[k][c] at t=k+c.
module cosmos_systolic_32x32 #(
    parameter int N = 32
) (
    input  logic clk,
    input  logic rst_n,
    input  logic valid_i,
    input  logic [N*4-1:0] a_in,
    input  logic [N*4-1:0] b_in,
    input  logic clear_acc_i,
    output logic [N*N*32-1:0] c_out,
    output logic valid_o,
    output logic [63:0] macs_o
);

    logic [3:0] a_pipe [0:N-1][0:N-1];
    logic [3:0] b_pipe [0:N-1][0:N-1];
    logic a_valid_pipe [0:N-1][0:N-1];
    logic b_valid_pipe [0:N-1][0:N-1];
    logic signed [31:0] acc [0:N-1][0:N-1];
    logic [63:0] mac_count;
    integer mr, mc;
    integer macs_this_cycle;
    logic final_pe_valid;
    logic stream_seen;

    // The FP4 E2M1 magnitudes used by the architectural q2 model are
    // {0,1,2,3,4,6,8,12}. Eight signed bits represent all magnitudes.
    function automatic signed [7:0] fp4_mag_half(input logic [2:0] mag);
        case (mag)
            3'b000: fp4_mag_half = 8'sd0;
            3'b001: fp4_mag_half = 8'sd1;
            3'b010: fp4_mag_half = 8'sd2;
            3'b011: fp4_mag_half = 8'sd3;
            3'b100: fp4_mag_half = 8'sd4;
            3'b101: fp4_mag_half = 8'sd6;
            3'b110: fp4_mag_half = 8'sd8;
            default: fp4_mag_half = 8'sd12;
        endcase
    endfunction

    function automatic signed [15:0] fp4_mul_q2(input logic [3:0] a, input logic [3:0] b);
        logic signed [7:0] a_mag;
        logic signed [7:0] b_mag;
        logic signed [15:0] p;
        begin
            a_mag = fp4_mag_half(a[2:0]);
            b_mag = fp4_mag_half(b[2:0]);
            if ((a[2:0] == 3'b000) || (b[2:0] == 3'b000))
                fp4_mul_q2 = 16'sd0;
            else begin
                p = $signed(a_mag) * $signed(b_mag);
                fp4_mul_q2 = (a[3] ^ b[3]) ? -p : p;
            end
        end
    endfunction

    function automatic signed [31:0] fp4_mul_q2_ext(input logic [3:0] a, input logic [3:0] b);
        logic signed [15:0] p;
        begin
            p = fp4_mul_q2(a, b);
            fp4_mul_q2_ext = {{16{p[15]}}, p};
        end
    endfunction

    always_comb begin
        macs_this_cycle = 0;
        for (mr = 0; mr < N; mr = mr + 1)
            for (mc = 0; mc < N; mc = mc + 1)
                if (a_valid_pipe[mr][mc] && b_valid_pipe[mr][mc])
                    macs_this_cycle = macs_this_cycle + 1;
        final_pe_valid = a_valid_pipe[N-1][N-1] && b_valid_pipe[N-1][N-1];
    end

    genvar r, c;
    generate
        for (r = 0; r < N; r++) begin : ROW
            for (c = 0; c < N; c++) begin : COL
                always_ff @(posedge clk) begin
                    if (!rst_n) begin
                        a_pipe[r][c] <= 4'b0;
                        b_pipe[r][c] <= 4'b0;
                        a_valid_pipe[r][c] <= 1'b0;
                        b_valid_pipe[r][c] <= 1'b0;
                        acc[r][c] <= 32'sd0;
                    end else begin
                        if (clear_acc_i)
                            acc[r][c] <= 32'sd0;
                        else if (a_valid_pipe[r][c] && b_valid_pipe[r][c])
                            acc[r][c] <= acc[r][c] + fp4_mul_q2_ext(a_pipe[r][c], b_pipe[r][c]);

                        if (c == 0) begin
                            a_pipe[r][c] <= a_in[r*4 +: 4];
                            a_valid_pipe[r][c] <= valid_i;
                        end else begin
                            a_pipe[r][c] <= a_pipe[r][c-1];
                            a_valid_pipe[r][c] <= a_valid_pipe[r][c-1];
                        end

                        if (r == 0) begin
                            b_pipe[r][c] <= b_in[c*4 +: 4];
                            b_valid_pipe[r][c] <= valid_i;
                        end else begin
                            b_pipe[r][c] <= b_pipe[r-1][c];
                            b_valid_pipe[r][c] <= b_valid_pipe[r-1][c];
                        end
                    end
                end
            end
        end
    endgenerate

    // A full 2N-1-cycle launch has N consecutive valid tokens at the
    // bottom-right PE. Completion is asserted on the first cycle after that
    // final token disappears, ensuring the final accumulator update is visible.
    always_ff @(posedge clk) begin
        if (!rst_n) begin
            stream_seen <= 1'b0;
            valid_o <= 1'b0;
            mac_count <= 64'd0;
        end else if (clear_acc_i) begin
            stream_seen <= 1'b0;
            valid_o <= 1'b0;
            mac_count <= 64'd0;
        end else begin
            valid_o <= 1'b0;

            if (valid_i) begin
                stream_seen <= 1'b1;
            end else if (stream_seen && !final_pe_valid) begin
                valid_o <= 1'b1;
                stream_seen <= 1'b0;
            end

            mac_count <= mac_count + 64'(macs_this_cycle);
        end
    end

    assign macs_o = mac_count;

    integer ro, co;
    always_comb begin
        c_out = '0;
        for (ro = 0; ro < N; ro = ro + 1)
            for (co = 0; co < N; co = co + 1)
                c_out[(ro*N+co)*32 +: 32] = acc[ro][co];
    end
endmodule
