`timescale 1ns/1ps

// Cosmos X1 v0.7
// Deterministic packet format shared by the interconnect prototype.
module cosmos_packet #(
    parameter int PAYLOAD_W = 64
) (
    input  logic [17:0] src_id,
    input  logic [17:0] dst_id,
    input  logic [PAYLOAD_W-1:0] payload_i,
    input  logic [3:0] opcode_i,
    output logic [17:0] src_o,
    output logic [17:0] dst_o,
    output logic [PAYLOAD_W-1:0] payload_o,
    output logic [3:0] opcode_o
);
    assign src_o = src_id;
    assign dst_o = dst_id;
    assign payload_o = payload_i;
    assign opcode_o = opcode_i;
endmodule
