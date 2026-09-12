`timescale 1ns/1ps

// Cosmos X1 v0.8
// Parameterized output-stationary FP4 E2M1 systolic array.
// Boundary inputs are wavefront-skewed by the tile scheduler:
// A[r][k] is presented at t=k+r and B[k][c] at t=k+c.
//
// GEMM datapath implementation notes:
// - A and B validity are propagated with their data tokens.
// - The scheduler supplies zero-filled lanes outside the active wavefront.
// - Each PE performs exactly one accumulate for each aligned A/B token pair.
// - The FP4 product is explicitly sign-extended to the 32-bit accumulator.
//
// Completion correctness fix (v0.8): valid_o is NOT simply the bottom-right
// PE valid bit. That bit is high for every in-flight token, so the previous
// implementation could assert done_o on the first bottom-right token while
// other PEs were still accumulating later k terms. The end-of-stream drain
// counter now waits exactly N-1 cycles after the last launch before asserting
// valid_o, which corresponds to the final token reaching the bottom-right PE.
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

    // Tracks the post-launch drain. The testbench launches a contiguous
    // 2N-1 wavefront stream, then deasserts valid_i while the last tokens
    // continue propagating through the N-1 PE stages to the bottom-right PE.
    integer drain_count;
    logic stream_seen;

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

                        // A travels horizontally. The input scheduler already
                        // wavefront-skews the lane values, so token validity is
                        // propagated unchanged with the A data.
                        if (c == 0) begin
                            a_pipe[r][c] <= a_in[r*4 +: 4];
                            a_valid_pipe[r][c] <= valid_i;
                        end else begin
                            a_pipe[r][c] <= a_pipe[r][c-1];
                            a_valid_pipe[r][c] <= a_valid_pipe[r][c-1];
                        end

                        // B travels vertically. Token validity is propagated
                        // unchanged with the B data.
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

    // End-of-stream completion. The bottom-right valid bits alone are not a
    // completion indication because they remain high for the entire token
    // stream. After valid_i falls, N-1 additional cycles are required for the
    // final launched token to reach the bottom-right PE's accumulation point.
    always_ff @(posedge clk) begin
        if (!rst_n) begin
            drain_count <= 0;
            stream_seen <= 1'b0;
            valid_o <= 1'b0;
        end else if (clear_acc_i) begin
            drain_count <= 0;
            stream_seen <= 1'b0;
            valid_o <= 1'b0;
        end else begin
            valid_o <= 1'b0;

            if (valid_i) begin
                stream_seen <= 1'b1;
                drain_count <= 0;
            end else if (stream_seen) begin
                if (drain_count < N)
                    drain_count <= drain_count + 1;

                if ((drain_count == N-1) &&
                    a_valid_pipe[N-1][N-1] && b_valid_pipe[N-1][N-1]) begin
                    valid_o <= 1'b1;
                    stream_seen <= 1'b0;
                end
            end
        end
    end

    integer ro, co;
    always_comb begin
        c_out = '0;
        for (ro = 0; ro < N; ro = ro + 1)
            for (co = 0; co < N; co = co + 1)
                c_out[(ro*N+co)*32 +: 32] = acc[ro][co];
    end
endmodule
