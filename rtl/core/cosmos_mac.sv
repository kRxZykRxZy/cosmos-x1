`timescale 1ns/1ps

// Cosmos X1 v0.1
// Minimal synchronous FP4 E2M1 MAC prototype.
// Numerical semantics are intentionally isolated so the FP4 reference model
// can be strengthened without changing the surrounding core interface.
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

    function automatic real fp4_to_real(input logic [3:0] x);
        logic sign;
        logic [1:0] exp;
        logic mant;
        real value;
        begin
            sign = x[3];
            exp  = x[2:1];
            mant = x[0];

            // E2M1 prototype encoding: bias 1, no NaN/Inf encoding.
            // Zero is represented by exponent=0 and mantissa=0.
            if ((exp == 2'b00) && (mant == 1'b0)) begin
                value = 0.0;
            end else begin
                value = (1.0 + 0.5 * mant) * (2.0 ** ($itor(exp) - 1.0));
            end

            if (sign)
                value = -value;

            fp4_to_real = value;
        end
    endfunction

    function automatic logic [31:0] fp4_product_fixed(input logic [3:0] a, input logic [3:0] b);
        real p;
        begin
            p = fp4_to_real(a) * fp4_to_real(b);
            // v0.1 uses a signed Q16.16 accumulator representation.
            fp4_product_fixed = $rtoi(p * 65536.0);
        end
    endfunction

    always_ff @(posedge clk) begin
        if (!rst_n) begin
            valid_o <= 1'b0;
            acc_o   <= 32'b0;
        end else begin
            valid_o <= valid_i;
            if (valid_i)
                acc_o <= acc_i + fp4_product_fixed(a_i, b_i);
        end
    end

endmodule
