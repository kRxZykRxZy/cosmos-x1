`timescale 1ns/1ps

// Cosmos X1 v0.4
// Architectural PIM scratchpad primitive.
// Operations are deliberately simple and deterministic: load, store,
// elementwise add, and elementwise multiply over 32-bit words.
module cosmos_pim_scratchpad #(
    parameter int WORDS = 1024,
    parameter int AW = $clog2(WORDS)
) (
    input  logic clk,
    input  logic rst_n,
    input  logic valid_i,
    input  logic [1:0] op_i,
    input  logic [AW-1:0] addr_i,
    input  logic [31:0] data_i,
    output logic valid_o,
    output logic [31:0] data_o
);

    localparam logic [1:0] OP_LOAD = 2'b00;
    localparam logic [1:0] OP_STORE = 2'b01;
    localparam logic [1:0] OP_ADD = 2'b10;
    localparam logic [1:0] OP_MUL = 2'b11;

    logic [31:0] mem [0:WORDS-1];
    integer i;

    always_ff @(posedge clk) begin
        if (!rst_n) begin
            valid_o <= 1'b0;
            data_o <= 32'd0;
            for (i = 0; i < WORDS; i = i + 1)
                mem[i] <= 32'd0;
        end else begin
            valid_o <= valid_i;
            if (valid_i) begin
                case (op_i)
                    OP_LOAD: begin
                        data_o <= mem[addr_i];
                    end
                    OP_STORE: begin
                        mem[addr_i] <= data_i;
                        data_o <= data_i;
                    end
                    OP_ADD: begin
                        mem[addr_i] <= mem[addr_i] + data_i;
                        data_o <= mem[addr_i] + data_i;
                    end
                    OP_MUL: begin
                        mem[addr_i] <= mem[addr_i] * data_i;
                        data_o <= mem[addr_i] * data_i;
                    end
                    default: data_o <= 32'd0;
                endcase
            end
        end
    end
endmodule
