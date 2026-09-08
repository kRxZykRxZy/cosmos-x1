`timescale 1ns/1ps

// Cosmos X1 v0.1
// Parameterized structural scaffold for the reference 32x32 MAC array.
// The first release focuses on explicit interfaces and hierarchy; detailed
// wavefront scheduling is implemented incrementally in later revisions.
module cosmos_systolic_32x32 #(
    parameter int N = 32
) (
    input  logic                 clk,
    input  logic                 rst_n,
    input  logic                 valid_i,
    input  logic [3:0]           a_i [N],
    input  logic [3:0]           b_i [N],
    output logic [31:0]          result_o [N]
);

    genvar i;
    generate
        for (i = 0; i < N; i++) begin : GEN_LANES
            always_ff @(posedge clk) begin
                if (!rst_n)
                    result_o[i] <= 32'b0;
                else if (valid_i)
                    // v0.1 lane placeholder. Full systolic wavefront is next.
                    result_o[i] <= 32'b0;
            end
        end
    endgenerate

endmodule
