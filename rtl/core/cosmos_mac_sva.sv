`timescale 1ns/1ps

// Cosmos X1 v0.5
// Lightweight SystemVerilog assertions for the MAC pipeline.
// Bind this module to cosmos_mac in simulation/formal environments.
module cosmos_mac_sva (
    input logic clk,
    input logic rst_n,
    input logic valid_i,
    input logic valid_o,
    input logic [31:0] acc_i,
    input logic [31:0] acc_o
);

    // The MAC is a one-cycle registered valid pipeline.
    property p_valid_latency;
        @(posedge clk) disable iff (!rst_n)
            valid_i |=> valid_o;
    endproperty
    assert property (p_valid_latency);

    // No input transaction means the output-valid flag must not assert.
    property p_no_spurious_valid;
        @(posedge clk) disable iff (!rst_n)
            !valid_i |=> !valid_o;
    endproperty
    assert property (p_no_spurious_valid);

    // Reset clears the externally visible valid state.
    property p_reset_valid;
        @(posedge clk)
            !rst_n |=> !valid_o;
    endproperty
    assert property (p_reset_valid);

endmodule
