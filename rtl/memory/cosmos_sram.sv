`timescale 1ns/1ps

// Cosmos X1 Phase 2
// Technology-independent synchronous single-port SRAM model.
// This is an RTL placeholder; a foundry SRAM macro replaces it during ASIC implementation.
module cosmos_sram #(
    parameter int WORD_W = 32,
    parameter int DEPTH  = 2048,
    parameter int ADDR_W = (DEPTH <= 1) ? 1 : $clog2(DEPTH)
) (
    input  logic                 clk,
    input  logic                 rst_n,
    input  logic                 we_i,
    input  logic [ADDR_W-1:0]    addr_i,
    input  logic [WORD_W-1:0]    wdata_i,
    output logic [WORD_W-1:0]    rdata_o
);
    logic [WORD_W-1:0] mem [0:DEPTH-1];

    always_ff @(posedge clk) begin
        if (!rst_n) begin
            rdata_o <= '0;
        end else begin
            if (we_i)
                mem[addr_i] <= wdata_i;
            rdata_o <= mem[addr_i];
        end
    end
endmodule
