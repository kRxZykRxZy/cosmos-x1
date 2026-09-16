`timescale 1ns/1ps

// Cosmos X1 Phase 4 FPGA-neutral prototype top.
// Board-specific clock/reset constraints remain outside this wrapper.
module cosmos_fpga_top #(
    parameter int N = 4,
    parameter int CORE_SRAM_DEPTH = 8192,
    parameter int CLUSTER_SRAM_DEPTH = 262144
) (
    input logic clk_i,
    input logic rst_n_i,
    input logic start_i,
    output logic done_o,
    output logic busy_o,
    output logic [63:0] cycles_o,
    output logic [63:0] macs_o
);

    logic [N*4-1:0] a_in;
    logic [N*4-1:0] b_in;
    logic [N*N*32-1:0] c_out;
    logic [255:0] core_rd_data;
    logic core_rd_valid;
    logic [255:0] cluster_rd_data;
    logic cluster_rd_valid;

    always_comb begin
        a_in = '0;
        b_in = '0;
        for (int k = 0; k < N; k++) begin
            a_in[k*4 +: 4] = 4'b0010; // +1.0
            b_in[k*4 +: 4] = 4'b0010; // +1.0
        end
    end

    cosmos_core #(
        .N(N),
        .CORE_SRAM_DEPTH(CORE_SRAM_DEPTH),
        .CLUSTER_SRAM_DEPTH(CLUSTER_SRAM_DEPTH)
    ) u_core (
        .clk(clk_i),
        .rst_n(rst_n_i),
        .start_i(start_i),
        .clear_acc_i(1'b0),
        .a_in(a_in),
        .b_in(b_in),
        .core_sram_rd_en_i(1'b0),
        .core_sram_rd_addr_i('0),
        .core_sram_rd_data_o(core_rd_data),
        .core_sram_rd_valid_o(core_rd_valid),
        .core_sram_wr_en_i(1'b0),
        .core_sram_wr_addr_i('0),
        .core_sram_wr_data_i('0),
        .cluster_sram_rd_en_i(1'b0),
        .cluster_sram_rd_addr_i('0),
        .cluster_sram_rd_data_o(cluster_rd_data),
        .cluster_sram_rd_valid_o(cluster_rd_valid),
        .cluster_sram_wr_en_i(1'b0),
        .cluster_sram_wr_addr_i('0),
        .cluster_sram_wr_data_i('0),
        .busy_o(busy_o),
        .done_o(done_o),
        .cycles_o(cycles_o),
        .macs_o(macs_o),
        .c_out(c_out)
    );

endmodule
