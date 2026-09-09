`timescale 1ns/1ps

// Cosmos X1 v0.6
// Cosmos Core integration wrapper.
//
// Integrates the 32x32 FP4 systolic array with the concrete architectural
// memory hierarchy: 256 KiB core-local SRAM plus a 64 MiB Super-Cluster SRAM
// access port. Memory blocks remain technology-independent RTL models until
// physical SRAM macros are selected.
module cosmos_core #(
    parameter int N = 32,
    parameter int CORE_SRAM_DEPTH = 8192,
    parameter int CLUSTER_SRAM_DEPTH = 262144
) (
    input  logic clk,
    input  logic rst_n,
    input  logic start_i,
    input  logic clear_acc_i,
    input  logic [N*4-1:0] a_in,
    input  logic [N*4-1:0] b_in,

    input  logic core_sram_rd_en_i,
    input  logic [$clog2(CORE_SRAM_DEPTH)-1:0] core_sram_rd_addr_i,
    output logic [255:0] core_sram_rd_data_o,
    output logic core_sram_rd_valid_o,
    input  logic core_sram_wr_en_i,
    input logic [$clog2(CORE_SRAM_DEPTH)-1:0] core_sram_wr_addr_i,
    input logic [255:0] core_sram_wr_data_i,

    input  logic cluster_sram_rd_en_i,
    input logic [$clog2(CLUSTER_SRAM_DEPTH)-1:0] cluster_sram_rd_addr_i,
    output logic [255:0] cluster_sram_rd_data_o,
    output logic cluster_sram_rd_valid_o,
    input logic cluster_sram_wr_en_i,
    input logic [$clog2(CLUSTER_SRAM_DEPTH)-1:0] cluster_sram_wr_addr_i,
    input logic [255:0] cluster_sram_wr_data_i,

    output logic busy_o,
    output logic done_o,
    output logic [63:0] cycles_o,
    output logic [63:0] macs_o,
    output logic [N*N*32-1:0] c_out
);

    logic array_done;
    logic [63:0] cycle_count;
    logic [63:0] mac_count;

    // The tile scheduler owns valid_i. Connecting start_i directly avoids
    // introducing an unnecessary one-cycle bubble and makes the core wrapper
    // a faithful interface to the systolic stream.
    wire array_valid = start_i;

    cosmos_memory_subsystem #(
        .ADDR_W(32),
        .DATA_W(256),
        .CORE_SRAM_DEPTH(CORE_SRAM_DEPTH),
        .CLUSTER_SRAM_DEPTH(CLUSTER_SRAM_DEPTH)
    ) u_memory (
        .clk(clk),
        .rst_n(rst_n),
        .core_rd_en(core_sram_rd_en_i),
        .core_rd_addr(core_sram_rd_addr_i),
        .core_rd_data(core_sram_rd_data_o),
        .core_rd_valid(core_sram_rd_valid_o),
        .core_wr_en(core_sram_wr_en_i),
        .core_wr_addr(core_sram_wr_addr_i),
        .core_wr_data(core_sram_wr_data_i),
        .cluster_rd_en(cluster_sram_rd_en_i),
        .cluster_rd_addr(cluster_sram_rd_addr_i),
        .cluster_rd_data(cluster_sram_rd_data_o),
        .cluster_rd_valid(cluster_sram_rd_valid_o),
        .cluster_wr_en(cluster_sram_wr_en_i),
        .cluster_wr_addr(cluster_sram_wr_addr_i),
        .cluster_wr_data(cluster_sram_wr_data_i)
    );

    cosmos_systolic_32x32 #(.N(N)) u_systolic (
        .clk(clk),
        .rst_n(rst_n),
        .valid_i(array_valid),
        .a_in(a_in),
        .b_in(b_in),
        .clear_acc_i(clear_acc_i),
        .c_out(c_out),
        .valid_o(array_done)
    );

    always_ff @(posedge clk) begin
        if (!rst_n) begin
            busy_o <= 1'b0;
            done_o <= 1'b0;
            cycle_count <= 64'd0;
            mac_count <= 64'd0;
        end else begin
            done_o <= array_done;

            if (start_i)
                busy_o <= 1'b1;
            else if (array_done)
                busy_o <= 1'b0;

            if (busy_o)
                cycle_count <= cycle_count + 64'd1;

            if (start_i)
                mac_count <= mac_count + N*N;
        end
    end

    assign cycles_o = cycle_count;
    assign macs_o = mac_count;

endmodule
