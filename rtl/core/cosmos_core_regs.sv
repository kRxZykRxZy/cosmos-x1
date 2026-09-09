`timescale 1ns/1ps

// Cosmos X1 Phase 2
// Minimal synthesizable control/status register block.
// Register map (32-bit words):
// 0x00 CONTROL: bit0 START, bit1 CLEAR_ACC
// 0x04 STATUS:  bit0 BUSY, bit1 DONE
// 0x08 CYCLES_LO
// 0x0C CYCLES_HI
// 0x10 MACS_LO
// 0x14 MACS_HI
module cosmos_core_regs (
    input  logic        clk,
    input  logic        rst_n,
    input  logic        wr_en_i,
    input  logic [5:2]  addr_i,
    input  logic [31:0] wdata_i,
    output logic [31:0] rdata_o,
    output logic        start_o,
    output logic        clear_acc_o,
    input  logic        busy_i,
    input  logic        done_i,
    input  logic [63:0] cycles_i,
    input  logic [63:0] macs_i
);
    always_ff @(posedge clk) begin
        if (!rst_n) begin
            start_o <= 1'b0;
            clear_acc_o <= 1'b0;
        end else begin
            start_o <= 1'b0;
            clear_acc_o <= 1'b0;
            if (wr_en_i && addr_i == 4'h0) begin
                start_o <= wdata_i[0];
                clear_acc_o <= wdata_i[1];
            end
        end
    end

    always_comb begin
        unique case (addr_i)
            4'h0: rdata_o = 32'd0;
            4'h1: rdata_o = {30'd0, done_i, busy_i};
            4'h2: rdata_o = cycles_i[31:0];
            4'h3: rdata_o = cycles_i[63:32];
            4'h4: rdata_o = macs_i[31:0];
            4'h5: rdata_o = macs_i[63:32];
            default: rdata_o = 32'd0;
        endcase
    end
endmodule
