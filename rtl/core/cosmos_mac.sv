`timescale 1ns/1ps

// Cosmos X1 v0.2
// Bit-accurate, synthesizable FP4 E2M1 MAC prototype.
//
// FP4 encoding:
//   [3]   sign
//   [2:1] exponent
//   [0]   mantissa
//
// Positive magnitude codebook:
//   000 -> 0.0
//   001 -> 0.5
//   010 -> 1.0
//   011 -> 1.5
//   100 -> 2.0
//   101 -> 3.0
//   110 -> 4.0
//   111 -> 6.0
//
// The accumulator is signed Q29.2: integer value / 4. A product of two
// FP4 operands is therefore represented exactly as an integer number of
// quarter-units. This module deliberately omits NaN/Inf and rounding modes.
module cosmos_mac (
    input  logic        clk,
    input  logic        rst_n,
    input  logic        valid_i,
    input  logic [3:0]  a_i,
    input  logic [3:0]  b_i,
    input  logic [31:0] acc_i,
    output logic        valid_o,
    output logic [31:0] acc_o
);

    function automatic signed [5:0] fp4_mag_half(input logic [2:0] mag);
        begin
            case (mag)
                3'b000: fp4_mag_half = 6'sd0;
                3'b001: fp4_mag_half = 6'sd1;
                3'b010: fp4_mag_half = 6'sd2;
                3'b011: fp4_mag_half = 6'sd3;
                3'b100: fp4_mag_half = 6'sd4;
                3'b101: fp4_mag_half = 6'sd6;
                3'b110: fp4_mag_half = 6'sd8;
                3'b111: fp4_mag_half = 6'sd12;
                default: fp4_mag_half = 6'sd0;
            endcase
        end
    endfunction

    function automatic signed [11:0] fp4_product_q2(
        input logic [3:0] a,
        input logic [3:0] b
    );
        logic signed [5:0] am;
        logic signed [5:0] bm;
        logic signed [5:0] as;
        logic signed [5:0] bs;
        logic signed [11:0] product;
        begin
            am = fp4_mag_half(a[2:0]);
            bm = fp4_mag_half(b[2:0]);
            as = a[3] ? -6'sd1 : 6'sd1;
            bs = b[3] ? -6'sd1 : 6'sd1;
            product = am * bm;
            if (a[2:0] == 3'b000 || b[2:0] == 3'b000)
                fp4_product_q2 = 12'sd0;
            else
                fp4_product_q2 = product * as * bs;
        end
    endfunction

    logic signed [31:0] product_q2;
    logic signed [31:0] acc_signed;

    always_comb begin
        product_q2 = {{20{fp4_product_q2(a_i, b_i)[11]}}, fp4_product_q2(a_i, b_i)};
        acc_signed = $signed(acc_i);
    end

    always_ff @(posedge clk) begin
        if (!rst_n) begin
            valid_o <= 1'b0;
            acc_o   <= 32'b0;
        end else begin
            valid_o <= valid_i;
            if (valid_i)
                acc_o <= acc_signed + product_q2;
        end
    end

endmodule
