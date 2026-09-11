`timescale 1ns/1ps

// Cosmos X1 v0.6
// Parameterized output-stationary FP4 E2M1 systolic array.
// Boundary inputs are wavefront-skewed by the tile scheduler:
// A[r][k] is presented at t=k+r and B[k][c] at t=k+c.
//
// GEMM datapath fix:
// - use explicit per-lane boundary validity instead of treating every cycle
//   of valid_i as a valid operand for every row/column
// - keep A/B token validity aligned independently through the array
// - perform exactly one signed accumulate per aligned A/B pair
// - make the PE product an explicit signed 32-bit value before accumulation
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
    output logic valid_o
);

    logic [3:0] a_pipe [0:N-1][0:N-1];
    logic [3:0] b_pipe [0:N-1][0:N-1];
    logic a_valid_pipe [0:N-1][0:N-1];
    logic b_valid_pipe [0:N-1][0:N-1];
    logic signed [31:0] acc [0:N-1][0:N-1];

    // One counter describes the current boundary wavefront.  valid_i means
    // "a wavefront is being launched", but not every row/column has a real
    // operand on every launch.  Deriving lane validity here prevents a
    // bubble/zero launch from becoming a real MAC token after propagation.
    integer wavefront_q;
    logic [N-1:0] a_boundary_valid;
    logic [N-1:0] b_boundary_valid;

    always_comb begin
        a_boundary_valid = '0;
        b_boundary_valid = '0;
        if (valid_i && wavefront_q >= 0 && wavefront_q < (2*N-1)) begin
            for (integer vr = 0; vr < N; vr = vr + 1)
                if ((wavefront_q >= vr) && ((wavefront_q-vr) < N))
                    a_boundary_valid[vr] = 1'b1;
            for (integer vc = 0; vc < N; vc = vc + 1)
                if ((wavefront_q >= vc) && ((wavefront_q-vc) < N))
                    b_boundary_valid[vc] = 1'b1;
        end
    end

    function automatic signed [5:0] fp4_mag_half(input logic [2:0] mag);
        case (mag)
            3'b000: fp4_mag_half = 6'sd0;
            3'b001: fp4_mag_half = 6'sd1;
            3'b010: fp4_mag_half = 6'sd2;
            3'b011: fp4_mag_half = 6'sd3;
            3'b100: fp4_mag_half = 6'sd4;
            3'b101: fp4_mag_half = 6'sd6;
            3'b110: fp4_mag_half = 6'sd8;
            default: fp4_mag_half = 6'sd12;
        endcase
    endfunction

    function automatic signed [11:0] fp4_mul_q2(input logic [3:0] a, input logic [3:0] b);
        logic signed [11:0] p;
        begin
            if ((a[2:0] == 3'b000) || (b[2:0] == 3'b000))
                fp4_mul_q2 = 12'sd0;
            else begin
                p = fp4_mag_half(a[2:0]) * fp4_mag_half(b[2:0]);
                fp4_mul_q2 = (a[3] ^ b[3]) ? -p : p;
            end
        end
    endfunction

    function automatic signed [31:0] fp4_mul_q2_ext(input logic [3:0] a, input logic [3:0] b);
        logic signed [11:0] p;
        begin
            p = fp4_mul_q2(a, b);
            fp4_mul_q2_ext = {{20{p[11]}}, p};
        end
    endfunction

    always_ff @(posedge clk) begin
        if (!rst_n)
            wavefront_q <= 0;
        else if (clear_acc_i)
            wavefront_q <= 0;
        else if (valid_i) begin
            if (wavefront_q < (2*N-1))
                wavefront_q <= wavefront_q + 1;
        end else
            wavefront_q <= 0;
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

                        // A travels horizontally. Each row receives a real
                        // token only for its t=k+r wavefront window.
                        if (c == 0) begin
                            a_pipe[r][c] <= a_in[r*4 +: 4];
                            a_valid_pipe[r][c] <= a_boundary_valid[r];
                        end else begin
                            a_pipe[r][c] <= a_pipe[r][c-1];
                            a_valid_pipe[r][c] <= a_valid_pipe[r][c-1];
                        end

                        // B travels vertically. Each column receives a real
                        // token only for its t=k+c wavefront window.
                        if (r == 0) begin
                            b_pipe[r][c] <= b_in[c*4 +: 4];
                            b_valid_pipe[r][c] <= b_boundary_valid[c];
                        end else begin
                            b_pipe[r][c] <= b_pipe[r-1][c];
                            b_valid_pipe[r][c] <= b_valid_pipe[r-1][c];
                        end
                    end
                end
            end
        end
    endgenerate

    // Registered completion. This is asserted after the bottom-right PE has
    // consumed the final valid A/B pair.
    always_ff @(posedge clk) begin
        if (!rst_n)
            valid_o <= 1'b0;
        else
            valid_o <= a_valid_pipe[N-1][N-1] && b_valid_pipe[N-1][N-1];
    end

    integer ro, co;
    always_comb begin
        c_out = '0;
        for (ro = 0; ro < N; ro = ro + 1)
            for (co = 0; co < N; co = co + 1)
                c_out[(ro*N+co)*32 +: 32] = acc[ro][co];
    end
endmodule
