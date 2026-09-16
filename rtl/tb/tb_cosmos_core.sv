`timescale 1ns/1ps

module tb_cosmos_core;
    localparam int N = 32;
    localparam int CORE_DEPTH = 8192;
    localparam int CLUSTER_DEPTH = 262144;

    logic clk = 1'b0;
    logic rst_n = 1'b0;
    logic start_i = 1'b0;
    logic clear_acc_i = 1'b1;
    logic [N*4-1:0] a_in = '0;
    logic [N*4-1:0] b_in = '0;

    logic core_rd_en_i = 1'b0;
    logic [$clog2(CORE_DEPTH)-1:0] core_rd_addr_i = '0;
    logic [255:0] core_rd_data_o;
    logic core_rd_valid_o;
    logic core_wr_en_i = 1'b0;
    logic [$clog2(CORE_DEPTH)-1:0] core_wr_addr_i = '0;
    logic [255:0] core_wr_data_i = '0;

    logic cluster_rd_en_i = 1'b0;
    logic [$clog2(CLUSTER_DEPTH)-1:0] cluster_rd_addr_i = '0;
    logic [255:0] cluster_rd_data_o;
    logic cluster_rd_valid_o;
    logic cluster_wr_en_i = 1'b0;
    logic [$clog2(CLUSTER_DEPTH)-1:0] cluster_wr_addr_i = '0;
    logic [255:0] cluster_wr_data_i = '0;

    logic busy_o, done_o;
    logic [63:0] cycles_o, macs_o;
    logic [N*N*32-1:0] c_out;

    always #5 clk = ~clk;

    cosmos_core #(
        .N(N), .CORE_SRAM_DEPTH(CORE_DEPTH), .CLUSTER_SRAM_DEPTH(CLUSTER_DEPTH)
    ) dut (
        .clk(clk), .rst_n(rst_n), .start_i(start_i), .clear_acc_i(clear_acc_i),
        .a_in(a_in), .b_in(b_in),
        .core_sram_rd_en_i(core_rd_en_i), .core_sram_rd_addr_i(core_rd_addr_i),
        .core_sram_rd_data_o(core_rd_data_o), .core_sram_rd_valid_o(core_rd_valid_o),
        .core_sram_wr_en_i(core_wr_en_i), .core_sram_wr_addr_i(core_wr_addr_i),
        .core_sram_wr_data_i(core_wr_data_i),
        .cluster_sram_rd_en_i(cluster_rd_en_i), .cluster_sram_rd_addr_i(cluster_rd_addr_i),
        .cluster_sram_rd_data_o(cluster_rd_data_o), .cluster_sram_rd_valid_o(cluster_rd_valid_o),
        .cluster_sram_wr_en_i(cluster_wr_en_i), .cluster_sram_wr_addr_i(cluster_wr_addr_i),
        .cluster_sram_wr_data_i(cluster_wr_data_i),
        .busy_o(busy_o), .done_o(done_o), .cycles_o(cycles_o), .macs_o(macs_o), .c_out(c_out)
    );

    initial begin
        repeat (2) @(posedge clk);
        rst_n <= 1'b1;
        repeat (2) @(posedge clk);
        clear_acc_i <= 1'b0;

        // A one-cycle launch is enough to exercise the real PE pipeline.
        for (int k = 0; k < N; k++) begin
            a_in[k*4 +: 4] <= 4'b0010;
            b_in[k*4 +: 4] <= 4'b0010;
        end
        start_i <= 1'b1;
        @(posedge clk);
        start_i <= 1'b0;

        repeat (N + 8) @(posedge clk);
        if (macs_o == 0)
            $fatal(1, "Cosmos Core did not count any MAC operations");

        // Current core interface exposes 256-bit SRAM directly.
        @(negedge clk);
        core_wr_addr_i = 13'd7;
        core_wr_data_i = 256'h0123456789ABCDEF_FEDCBA9876543210;
        core_wr_en_i = 1'b1;
        @(negedge clk);
        core_wr_en_i = 1'b0;
        core_rd_addr_i = 13'd7;
        core_rd_en_i = 1'b1;
        @(posedge clk);
        #1;
        if (!core_rd_valid_o || core_rd_data_o !== 256'h0123456789ABCDEF_FEDCBA9876543210)
            $fatal(1, "Core SRAM readback mismatch");

        $display("COSMOS_CORE_SMOKE_PASS cycles=%0d macs=%0d", cycles_o, macs_o);
        $finish;
    end
endmodule
