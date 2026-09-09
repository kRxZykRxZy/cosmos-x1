`timescale 1ns/1ps

// Cosmos X1 memory subsystem integration shell.
// Provides architectural wiring points for HBM, cluster SRAM, core SRAM and DMA.
// Physical interconnect, SRAM macros and HBM PHY/controller remain technology-specific.
module cosmos_memory_subsystem #(
    parameter int ADDR_W = 32,
    parameter int DATA_W = 256,
    parameter int CORE_SRAM_DEPTH = 8192,
    parameter int CLUSTER_SRAM_DEPTH = 262144
) (
    input  logic                  clk,
    input  logic                  rst_n,

    input  logic                  core_rd_en,
    input  logic [$clog2(CORE_SRAM_DEPTH)-1:0] core_rd_addr,
    output logic [DATA_W-1:0]     core_rd_data,
    output logic                  core_rd_valid,

    input  logic                  core_wr_en,
    input  logic [$clog2(CORE_SRAM_DEPTH)-1:0] core_wr_addr,
    input  logic [DATA_W-1:0]     core_wr_data,

    input  logic                  cluster_rd_en,
    input  logic [$clog2(CLUSTER_SRAM_DEPTH)-1:0] cluster_rd_addr,
    output logic [DATA_W-1:0]     cluster_rd_data,
    output logic                  cluster_rd_valid,

    input  logic                  cluster_wr_en,
    input  logic [$clog2(CLUSTER_SRAM_DEPTH)-1:0] cluster_wr_addr,
    input  logic [DATA_W-1:0]     cluster_wr_data
);

    cosmos_core_sram #(
        .DATA_W(DATA_W),
        .DEPTH(CORE_SRAM_DEPTH)
    ) u_core_sram (
        .clk(clk),
        .rst_n(rst_n),
        .rd_en(core_rd_en),
        .rd_addr(core_rd_addr),
        .rd_data(core_rd_data),
        .rd_valid(core_rd_valid),
        .wr_en(core_wr_en),
        .wr_addr(core_wr_addr),
        .wr_data(core_wr_data)
    );

    cosmos_cluster_sram #(
        .DATA_W(DATA_W),
        .DEPTH(CLUSTER_SRAM_DEPTH)
    ) u_cluster_sram (
        .clk(clk),
        .rst_n(rst_n),
        .rd_en(cluster_rd_en),
        .rd_addr(cluster_rd_addr),
        .rd_data(cluster_rd_data),
        .rd_valid(cluster_rd_valid),
        .wr_en(cluster_wr_en),
        .wr_addr(cluster_wr_addr),
        .wr_data(cluster_wr_data)
    );

    // DMA and HBM interfaces are intentionally exposed as separate blocks.
    // They will be connected through the deterministic tile fabric in the next
    // integration step rather than hiding technology-specific assumptions here.

endmodule
