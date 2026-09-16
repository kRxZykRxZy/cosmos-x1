`timescale 1ns/1ps

// Cosmos X1 32x32 output-stationary FP4 E2M1 systolic array.
module cosmos_systolic_32x32 #(
    parameter int N = 32
) (
    input  logic                 clk,
    input  logic                 rst_n,
    input  logic                 start_i,
    input  logic [N*4-1:0]       a_in,
    input  logic [N*4-1:0]       b_in,
    output logic                 done_o,
    output logic [N*N*32-1:0]   c_out,
    output logic [63:0]          macs_o
);
    logic signed [31:0] acc [0:N-1][0:N-1];
    logic [3:0] a_pipe [0:N-1][0:N-1];
    logic [3:0] b_pipe [0:N-1][0:N-1];
    logic       av_pipe [0:N-1][0:N-1];
    logic       bv_pipe [0:N-1][0:N-1];
    logic       active;
    logic       stream_seen;
    logic [63:0] mac_count;
    integer r, c, k;
    integer macs_this_cycle;

    function automatic signed [7:0] fp4_mag(input logic [2:0] mag);
        case (mag)
            3'b000: fp4_mag = 8'sd0;
            3'b001: fp4_mag = 8'sd1;
            3'b010: fp4_mag = 8'sd2;
            3'b011: fp4_mag = 8'sd3;
            3'b100: fp4_mag = 8'sd4;
            3'b101: fp4_mag = 8'sd6;
            3'b110: fp4_mag = 8'sd8;
            3'b111: fp4_mag = 8'sd12;
            default: fp4_mag = 8'sd0;
        endcase
    endfunction

    function automatic signed [15:0] fp4_mul_q2_ext(input logic [3:0] a, input logic [3:0] b);
        logic signed [7:0] am, bm;
        logic signed [15:0] p;
        begin
            am = fp4_mag(a[2:0]);
            bm = fp4_mag(b[2:0]);
            p = $signed(am) * $signed(bm);
            if ((a[2:0] == 0) || (b[2:0] == 0)) fp4_mul_q2_ext = 16'sd0;
            else if (a[3] ^ b[3]) fp4_mul_q2_ext = -p;
            else fp4_mul_q2_ext = p;
        end
    endfunction

    wire array_done = active && stream_seen;

    always_ff @(posedge clk) begin
        if (!rst_n) begin
            done_o <= 1'b0;
            active <= 1'b0;
            stream_seen <= 1'b0;
            mac_count <= 64'd0;
            for (r = 0; r < N; r = r + 1)
                for (c = 0; c < N; c = c + 1) begin
                    acc[r][c] <= 32'sd0;
                    a_pipe[r][c] <= 4'd0;
                    b_pipe[r][c] <= 4'd0;
                    av_pipe[r][c] <= 1'b0;
                    bv_pipe[r][c] <= 1'b0;
                end
        end else begin
            done_o <= 1'b0;
            if (start_i) begin
                active <= 1'b1;
                stream_seen <= 1'b0;
                mac_count <= 64'd0;
                for (r = 0; r < N; r = r + 1)
                    for (c = 0; c < N; c = c + 1)
                        acc[r][c] <= 32'sd0;
            end

            macs_this_cycle = 0;
            for (r = 0; r < N; r = r + 1) begin
                for (c = 0; c < N; c = c + 1) begin
                    if (av_pipe[r][c] && bv_pipe[r][c]) begin
                        acc[r][c] <= acc[r][c] + {{16{fp4_mul_q2_ext(a_pipe[r][c], b_pipe[r][c])[15]}}, fp4_mul_q2_ext(a_pipe[r][c], b_pipe[r][c])};
                        macs_this_cycle = macs_this_cycle + 1;
                        if ((r == N-1) && (c == N-1)) stream_seen <= 1'b1;
                    end
                end
            end

            for (r = 0; r < N; r = r + 1) begin
                for (c = 0; c < N; c = c + 1) begin
                    av_pipe[r][c] <= 1'b0;
                    bv_pipe[r][c] <= 1'b0;
                    if (r == 0 && active) begin
                        if (c < N) begin
                            av_pipe[r][c] <= (c < N);
                            a_pipe[r][c] <= a_in[c*4 +: 4];
                        end
                    end else if (r > 0) begin
                        av_pipe[r][c] <= av_pipe[r-1][c];
                        a_pipe[r][c] <= a_pipe[r-1][c];
                    end
                    if (c == 0 && active) begin
                        if (r < N) begin
                            bv_pipe[r][c] <= (r < N);
                            b_pipe[r][c] <= b_in[r*4 +: 4];
                        end
                    end else if (c > 0) begin
                        bv_pipe[r][c] <= bv_pipe[r][c-1];
                        b_pipe[r][c] <= b_pipe[r][c-1];
                    end
                end
            end

            if (array_done) begin
                done_o <= 1'b1;
                active <= 1'b0;
            end
            mac_count <= mac_count + 64'(macs_this_cycle);
        end
    end

    assign macs_o = mac_count;

    // Every output slice is assigned directly; this avoids a giant packed
    // vector zero-replication warning from Verilator.
    always_comb begin
        for (r = 0; r < N; r = r + 1)
            for (c = 0; c < N; c = c + 1)
                c_out[(r*N+c)*32 +: 32] = acc[r][c];
    end
endmodule
