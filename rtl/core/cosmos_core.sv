`timescale 1ns/1ps

// Cosmos X1 v0.6
// Cosmos Core integration wrapper.
module cosmos_core #(
    parameter int N = 32,
    parameter int CORE_SRAM_DEPTH = 8192,
    parameter int CLUSTER_SRAM_DEPTH = 262144,
    parameter int CORE_ADDR_W = (CORE_SRAM_DEPTH <= 1) ? 1 : $clog2(CORE_SRAM_DEPTH),
    parameter int CLUSTER_ADDR_W = (CLUSTER_SRAM_DEPTH <= 1) ? 1 : $clog2(CLUSTER_SRAM_DEPTH)
) (
    input  logic clk,
    input  logic rst_n,
    input  logic start_i,
    input  logic clear_acc_i,
    input  logic [N*4-1:0] a_in,
    input  logic [N*4-1:0] b_in,

    input  logic core_sram_rd_en_i,
    input  logic [CORE_ADDR_W-1:0] core_sram_rd_addr_i,
    output logic [255:0] core_sram_rd_data_o,
    output logic core_sram_rd_valid_o,
    input  logic core_sram_wr_en_i,
    input logic [CORE_ADDR_W-1:0] core_sram_wr_addr_i,
    input logic [255:0] core_sram_wr_data_i,

    input  logic cluster_sram_rd_en_i,
    input logic [CLUSTER_ADDR_W-1:0] cluster_sram_rd_addr_i,
    output logic [255:0] cluster_sram_rd_data_o,
    output logic cluster_sram_rd_valid_o,
    input logic cluster_sram_wr_en_i,
    input logic [CLUSTER_ADDR_W-1:0] cluster_sram_wr_addr_i,
    input logic [255:0] cluster_sram_wr_data_i,

    output logic busy_o,
    output logic done_o,
    output logic [63:0] cycles_o,
    output logic [63:0] macs_o,
    output logic [N*N*32-1:0] c_out
);

    logic array_done;
    logic [63:0] array_macs;
    logic [63:0] cycle_count;

    wire array_valid = start_i;

    cosmos_memory_subsystem #(
        .ADDR_W(32),
        .DATA_W(256),
        .CORE_SRAM_DEPTH(CORE_SRAM_DEPTH),
        .CLUSTER_SRAM_DEPTH(CLUSTER_SRAM_DEPTH),
        .CORE_ADDR_W(CORE_ADDR_W),
        .CLUSTER_ADDR_W(CLUSTER_ADDR_W)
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
        .valid_o(array_done),
        .macs_o(array_macs)
    );

    always_ff @(posedge clk) begin
        if (!rst_n) begin
            busy_o <= 1'b0;
            done_o <= 1'b0;
            cycle_count <= 64'd0;
        end else if (clear_acc_i) begin
            // A new accumulation starts with a clean completion state.
            busy_o <= 1'b0;
            done_o <= 1'b0;
            cycle_count <= 64'd0;
        end else begin
            // Keep completion asserted until the next operation/clear. This
            // makes the completion contract level-sensitive and prevents a
            // one-cycle pulse from being lost by a consumer at a clock edge.
            if (array_done)
                done_o <= 1'b1;
            else if (start_i)
                done_o <= 1'b0;

            if (start_i)
                busy_o <= 1'b1;
            else if (array_done)
                busy_o <= 1'b0;

            // Count the cycle that launches the first valid wavefront as well
            // as all subsequent busy/drain cycles.
            if (start_i || busy_o)
                cycle_count <= cycle_count + 64'd1;
        end
    end

    assign cycles_o = cycle_count;
    assign macs_o = array_macs;

endmodule
