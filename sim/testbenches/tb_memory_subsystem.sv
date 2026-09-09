`timescale 1ns/1ps

module tb_memory_subsystem;
    logic clk = 1'b0;
    logic rst_n = 1'b0;

    logic core_rd_en;
    logic [12:0] core_rd_addr;
    logic [255:0] core_rd_data;
    logic core_rd_valid;
    logic core_wr_en;
    logic [12:0] core_wr_addr;
    logic [255:0] core_wr_data;

    logic cluster_rd_en;
    logic [17:0] cluster_rd_addr;
    logic [255:0] cluster_rd_data;
    logic cluster_rd_valid;
    logic cluster_wr_en;
    logic [17:0] cluster_wr_addr;
    logic [255:0] cluster_wr_data;

    always #5 clk = ~clk;

    cosmos_memory_subsystem #(
        .DATA_W(256),
        .CORE_SRAM_DEPTH(8192),
        .CLUSTER_SRAM_DEPTH(262144)
    ) dut (
        .clk(clk), .rst_n(rst_n),
        .core_rd_en(core_rd_en), .core_rd_addr(core_rd_addr),
        .core_rd_data(core_rd_data), .core_rd_valid(core_rd_valid),
        .core_wr_en(core_wr_en), .core_wr_addr(core_wr_addr), .core_wr_data(core_wr_data),
        .cluster_rd_en(cluster_rd_en), .cluster_rd_addr(cluster_rd_addr),
        .cluster_rd_data(cluster_rd_data), .cluster_rd_valid(cluster_rd_valid),
        .cluster_wr_en(cluster_wr_en), .cluster_wr_addr(cluster_wr_addr), .cluster_wr_data(cluster_wr_data)
    );

    initial begin
        core_rd_en = 0; core_rd_addr = 0; core_wr_en = 0; core_wr_addr = 0; core_wr_data = 0;
        cluster_rd_en = 0; cluster_rd_addr = 0; cluster_wr_en = 0; cluster_wr_addr = 0; cluster_wr_data = 0;

        repeat (2) @(posedge clk);
        rst_n = 1;

        // Core SRAM write/read.
        @(negedge clk);
        core_wr_en = 1; core_wr_addr = 13'd7; core_wr_data = 256'h1234;
        @(negedge clk);
        core_wr_en = 0; core_rd_en = 1; core_rd_addr = 13'd7;
        @(posedge clk);
        #1;
        if (!core_rd_valid || core_rd_data !== 256'h1234) begin
            $fatal(1, "Core SRAM readback failed: valid=%0b data=%h", core_rd_valid, core_rd_data);
        end

        // Cluster SRAM write/read.
        @(negedge clk);
        core_rd_en = 0; cluster_wr_en = 1; cluster_wr_addr = 18'd12345; cluster_wr_data = 256'hDEADBEEF;
        @(negedge clk);
        cluster_wr_en = 0; cluster_rd_en = 1; cluster_rd_addr = 18'd12345;
        @(posedge clk);
        #1;
        if (!cluster_rd_valid || cluster_rd_data !== 256'hDEADBEEF) begin
            $fatal(1, "Cluster SRAM readback failed: valid=%0b data=%h", cluster_rd_valid, cluster_rd_data);
        end

        $display("PASS: Cosmos memory subsystem SRAM read/write smoke test");
        $finish;
    end
endmodule
