`timescale 1ns/1ps

// Cosmos X1 Phase 2 performance monitor.
// Counters are intentionally simple and technology independent.
module cosmos_perfmon (
    input  logic        clk,
    input  logic        rst_n,
    input  logic        active_i,
    input  logic        valid_i,
    input  logic        stall_i,
    input  logic        tile_done_i,
    input  logic [31:0] macs_per_valid_i,
    output logic [63:0] cycles_o,
    output logic [63:0] valid_cycles_o,
    output logic [63:0] stall_cycles_o,
    output logic [63:0] macs_o,
    output logic [63:0] tiles_o
);
    always_ff @(posedge clk) begin
        if (!rst_n) begin
            cycles_o <= 64'd0;
            valid_cycles_o <= 64'd0;
            stall_cycles_o <= 64'd0;
            macs_o <= 64'd0;
            tiles_o <= 64'd0;
        end else if (active_i) begin
            cycles_o <= cycles_o + 64'd1;
            if (valid_i) begin
                valid_cycles_o <= valid_cycles_o + 64'd1;
                macs_o <= macs_o + {{32{1'b0}}, macs_per_valid_i};
            end
            if (stall_i)
                stall_cycles_o <= stall_cycles_o + 64'd1;
            if (tile_done_i)
                tiles_o <= tiles_o + 64'd1;
        end
    end
endmodule
