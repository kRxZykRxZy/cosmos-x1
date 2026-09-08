`timescale 1ns/1ps

module tb_cosmos_core;
    localparam int N = 32;

    logic clk = 1'b0;
    logic rst_n = 1'b0;
    logic start_i = 1'b0;
    logic clear_acc_i = 1'b1;
    logic [N*4-1:0] a_in = '0;
    logic [N*4-1:0] b_in = '0;
    logic scratch_we_i = 1'b0;
    logic [$clog2(1024)-1:0] scratch_addr_i = '0;
    logic [31:0] scratch_wdata_i = '0;
    logic [31:0] scratch_rdata_o;
    logic busy_o, done_o;
    logic [63:0] cycles_o, macs_o;
    logic [N*N*32-1:0] c_out;

    always #5 clk = ~clk;

    cosmos_core #(.N(N), .SCRATCH_WORDS(1024)) dut (
        .clk(clk), .rst_n(rst_n), .start_i(start_i),
        .clear_acc_i(clear_acc_i), .a_in(a_in), .b_in(b_in),
        .scratch_we_i(scratch_we_i), .scratch_addr_i(scratch_addr_i),
        .scratch_wdata_i(scratch_wdata_i), .scratch_rdata_o(scratch_rdata_o),
        .busy_o(busy_o), .done_o(done_o), .cycles_o(cycles_o),
        .macs_o(macs_o), .c_out(c_out)
    );

    initial begin
        repeat (2) @(posedge clk);
        rst_n <= 1'b1;
        clear_acc_i <= 1'b1;
        repeat (2) @(posedge clk);
        clear_acc_i <= 1'b0;

        // Drive a uniform 1.0 × 1.0 tile. FP4 code 010 = +1.0.
        for (int k = 0; k < N; k++) begin
            a_in[k*4 +: 4] <= 4'b0010;
            b_in[k*4 +: 4] <= 4'b0010;
        end

        start_i <= 1'b1;
        @(posedge clk);
        start_i <= 1'b0;

        repeat (N + 4) @(posedge clk);

        if (macs_o == 0) begin
            $fatal(1, "Cosmos Core did not count any MAC operations");
        end

        // Scratchpad smoke test.
        scratch_addr_i <= 10'd7;
        scratch_wdata_i <= 32'h12345678;
        scratch_we_i <= 1'b1;
        @(posedge clk);
        scratch_we_i <= 1'b0;
        @(posedge clk);

        if (scratch_rdata_o !== 32'h12345678)
            $fatal(1, "Scratchpad readback mismatch");

        $display("COSMOS_CORE_SMOKE_PASS cycles=%0d macs=%0d", cycles_o, macs_o);
        $finish;
    end
endmodule
