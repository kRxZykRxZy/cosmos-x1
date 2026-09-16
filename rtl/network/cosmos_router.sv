`timescale 1ns/1ps

// Cosmos X1 v0.5
// Small deterministic router primitive. This is a building block for the
// larger fabric, not yet the full 262,144-core network.
module cosmos_router #(
    parameter int ADDR_W = 18,
    parameter int DATA_W = 64
) (
    input logic clk,
    input logic rst_n,
    input logic in_valid,
    input logic [ADDR_W-1:0] in_dst,
    input logic [ADDR_W-1:0] local_addr,
    input logic [DATA_W-1:0] in_data,
    output logic in_ready,
    output logic out_valid,
    output logic [1:0] out_dir,
    output logic [ADDR_W-1:0] out_dst,
    output logic [DATA_W-1:0] out_data,
    input logic out_ready
);

    localparam logic [1:0] DIR_LOCAL = 2'd0;
    localparam logic [1:0] DIR_NEG = 2'd1;
    localparam logic [1:0] DIR_POS = 2'd2;

    logic holding;
    logic [ADDR_W-1:0] dst_q;
    logic [DATA_W-1:0] data_q;
    logic [1:0] dir_q;
    logic [ADDR_W-1:0] route_dst;

    assign in_ready = !holding || out_ready;
    assign out_valid = holding;
    assign out_dst = dst_q;
    assign out_data = data_q;

    // While a packet is held, routing must remain tied to the held packet's
    // destination rather than changing with a new live input destination.
    assign route_dst = holding ? dst_q : in_dst;

    always_comb begin
        if (route_dst == local_addr)
            dir_q = DIR_LOCAL;
        else if (route_dst > local_addr)
            dir_q = DIR_POS;
        else
            dir_q = DIR_NEG;
    end

    assign out_dir = dir_q;

    always_ff @(posedge clk) begin
        if (!rst_n) begin
            holding <= 1'b0;
            dst_q <= '0;
            data_q <= '0;
        end else begin
            if (holding && out_ready)
                holding <= 1'b0;

            if (in_valid && in_ready) begin
                holding <= 1'b1;
                dst_q <= in_dst;
                data_q <= in_data;
            end
        end
    end
endmodule
