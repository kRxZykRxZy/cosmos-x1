`timescale 1ns/1ps

// Cosmos X1 v0.3
// 32x32 output-stationary FP4 E2M1 systolic array.
// Boundary inputs are expected to be wavefront-skewed by the tile scheduler.
module cosmos_systolic_32x32 #(
    parameter int N = 32
) (
    input  logic            clk,
    input  logic            rst_n,
    input  logic            valid_i,
    input  logic [N*4-1:0]  a_in,
    input  logic [N*4-1:0]  b_in,
    input  logic            clear_acc_i,
    output logic [N*N*32-1:0] c_out,
    output logic            valid_o
);

    logic [3:0] a_pipe [0:N-1][0:N-1];
    logic [3:0] b_pipe [0:N-1][0:N-1];
    logic signed [31:0] acc [0:N-1][0:N-1];
    logic valid_pipe [0:N-1][0:N-1];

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
            if ((a[2:0] == 3'b000) || (b[2:0] == 3'b000)) begin
                fp4_mul_q2 = 12'sd0;
            end else begin
                p = fp4_mag_half(a[2:0]) * fp4_mag_half(b[2:0]);
                fp4_mul_q2 = (a[3] ^ b[3]) ? -p : p;
            end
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
                        acc[r][c] <= 32'sd0;
                        valid_pipe[r][c] <= 1'b0;
                    end else begin
                        valid_pipe[r][c] <= valid_i;
                        if (clear_acc_i)
                            acc[r][c] <= 32'sd0;
                        else if (valid_pipe[r][c])
                            acc[r][c] <= acc[r][c] + {{20{fp4_mul_q2(a_pipe[r][c], b_pipe[r][c])[11]}}, fp4_mul_q2(a_pipe[r][c], b_pipe[r][c])};

                        if (c == 0)
                            a_pipe[r][c] <= a_in[r*4 +: 4];
                        else
                            a_pipe[r][c] <= a_pipe[r][c-1];

                        if (r == 0)
                            b_pipe[r][c] <= b_in[c*4 +: 4];
                        else
                            b_pipe[r][c] <= b_pipe[r-1][c];
                    end
                end
            end
        end
    endgenerate

    integer ro, co;
    always_comb begin
        c_out = '0;
        for (ro = 0; ro < N; ro = ro + 1)
            for (co = 0; co < N; co = co + 1)
                c_out[(ro*N+co)*32 +: 32] = acc[ro][co];
        valid_o = valid_pipe[N-1][N-1];
    end

endmodule
