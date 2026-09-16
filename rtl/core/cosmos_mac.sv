`timescale 1ns/1ps

// Cosmos X1 v0.3
// Bit-accurate, synthesizable FP4 E2M1 MAC prototype.
// Numerical contract: magnitude units are quarters (Q2), so
// 1.0 = 4 quarter-units and a product is accumulated directly in Q2.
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

    // Maximum modeled magnitude is 12. Use 8-bit signed values so every
    // magnitude is represented before multiplication.
    function automatic signed [7:0] fp4_mag_half(input logic [2:0] mag);
        case (mag)
            3'b000: fp4_mag_half = 8'sd0;
            3'b001: fp4_mag_half = 8'sd1;
            3'b010: fp4_mag_half = 8'sd2;
            3'b011: fp4_mag_half = 8'sd3;
            3'b100: fp4_mag_half = 8'sd4;
            3'b101: fp4_mag_half = 8'sd6;
            3'b110: fp4_mag_half = 8'sd8;
            3'b111: fp4_mag_half = 8'sd12;
            default: fp4_mag_half = 8'sd0;
        endcase
    endfunction

    function automatic signed [15:0] fp4_product_q2(
        input logic [3:0] a,
        input logic [3:0] b
    );
        logic signed [7:0] a_mag;
        logic signed [7:0] b_mag;
        logic signed [15:0] product;
        begin
            a_mag = fp4_mag_half(a[2:0]);
            b_mag = fp4_mag_half(b[2:0]);
            // Explicitly widen operands before multiplication. SystemVerilog
            // expression sizing otherwise permits an 8-bit product here.
            product = $signed(a_mag) * $signed(b_mag);
            if ((a[2:0] == 3'b000) || (b[2:0] == 3'b000))
                fp4_product_q2 = 16'sd0;
            else if (a[3] ^ b[3])
                fp4_product_q2 = -product;
            else
                fp4_product_q2 = product;
        end
    endfunction

    logic signed [15:0] product_small_q2;
    logic signed [31:0] product_q2;

    always_comb begin
        product_small_q2 = fp4_product_q2(a_i, b_i);
        product_q2 = {{16{product_small_q2[15]}}, product_small_q2};
    end

    always_ff @(posedge clk) begin
        if (!rst_n) begin
            valid_o <= 1'b0;
            acc_o   <= 32'b0;
        end else begin
            valid_o <= valid_i;
            if (valid_i)
                acc_o <= $signed(acc_i) + product_q2;
        end
    end

endmodule
