`timescale 1ns/1ps
// Cosmos X1 core performance testbench.
// Verifies one real cosmos_core instance and reports measured cycles/MACs,
// ideal per-core peak at the configured frequency, and utilization.
module tb_core_perf;
    localparam int N = 32;
    localparam int CORE_SRAM_DEPTH = 8192;
    localparam int CLUSTER_SRAM_DEPTH = 262144;
    localparam longint unsigned FREQ_HZ = 2_000_000_000;
    localparam int COMPLETION_TIMEOUT = 4*N + 16;

    logic clk = 1'b0;
    logic rst_n = 1'b0;
    logic start_i = 1'b0;
    logic busy_o;
    logic done_o;
    logic [N*N*32-1:0] a_in = '0;
    logic [N*N*32-1:0] b_in = '0;
    logic [N*N*32-1:0] c_out;
    logic [63:0] macs_o;
    logic [63:0] cycles_o;

    logic core_sram_rd_en_i = 1'b0;
    logic [$clog2(CORE_SRAM_DEPTH)-1:0] core_sram_rd_addr_i = '0;
    logic [255:0] core_sram_rd_data_o;
    logic core_sram_rd_valid_o;
    logic core_sram_wr_en_i = 1'b0;
    logic [$clog2(CORE_SRAM_DEPTH)-1:0] core_sram_wr_addr_i = '0;
    logic [255:0] core_sram_wr_data_i = '0;
    logic cluster_sram_rd_en_i = 1'b0;
    logic [$clog2(CLUSTER_SRAM_DEPTH)-1:0] cluster_sram_rd_addr_i = '0;
    logic [255:0] cluster_sram_rd_data_o;
    logic cluster_sram_rd_valid_o;
    logic cluster_sram_wr_en_i = 1'b0;
    logic [$clog2(CLUSTER_SRAM_DEPTH)-1:0] cluster_sram_wr_addr_i = '0;
    logic [255:0] cluster_sram_wr_data_i = '0;

    cosmos_core #(
        .N(N), .CORE_SRAM_DEPTH(CORE_SRAM_DEPTH), .CLUSTER_SRAM_DEPTH(CLUSTER_SRAM_DEPTH)
    ) dut (
        .clk(clk), .rst_n(rst_n), .start_i(start_i), .busy_o(busy_o), .done_o(done_o),
        .a_in(a_in), .b_in(b_in), .c_out(c_out), .macs_o(macs_o), .cycles_o(cycles_o),
        .core_sram_rd_en_i(core_sram_rd_en_i), .core_sram_rd_addr_i(core_sram_rd_addr_i),
        .core_sram_rd_data_o(core_sram_rd_data_o), .core_sram_rd_valid_o(core_sram_rd_valid_o),
        .core_sram_wr_en_i(core_sram_wr_en_i), .core_sram_wr_addr_i(core_sram_wr_addr_i),
        .core_sram_wr_data_i(core_sram_wr_data_i),
        .cluster_sram_rd_en_i(cluster_sram_rd_en_i), .cluster_sram_rd_addr_i(cluster_sram_rd_addr_i),
        .cluster_sram_rd_data_o(cluster_sram_rd_data_o), .cluster_sram_rd_valid_o(cluster_sram_rd_valid_o),
        .cluster_sram_wr_en_i(cluster_sram_wr_en_i), .cluster_sram_wr_addr_i(cluster_sram_wr_addr_i),
        .cluster_sram_wr_data_i(cluster_sram_wr_data_i)
    );

    always #5 clk = ~clk;

    function automatic signed [7:0] fp4_to_int(input logic [3:0] x);
        logic sign;
        logic [1:0] exp;
        logic frac;
        integer mag;
        begin
            sign = x[3];
            exp = x[2:1];
            frac = x[0];
            if (exp == 2'b00)
                mag = frac ? 1 : 0;
            else
                mag = (2 + frac) <<< (exp - 1);
            fp4_to_int = sign ? -mag : mag;
        end
    endfunction

    function automatic logic [3:0] int_to_fp4(input integer v);
        integer av;
        integer best;
        integer best_code;
        integer code;
        integer decoded;
        begin
            av = (v < 0) ? -v : v;
            best = 1 << 30;
            best_code = 0;
            for (code = 0; code < 8; code = code + 1) begin
                decoded = fp4_to_int({1'b0, code[2:0]});
                if ((av - decoded < best) && (av - decoded >= 0)) begin
                    best = av - decoded;
                    best_code = code;
                end
            end
            int_to_fp4 = {v < 0, best_code[2:0]};
        end
    endfunction

    initial begin
        integer r, c, k;
        integer wait_cycles;
        integer got, expected;
        integer a_val, b_val;
        integer valid_cycles;
        real elapsed_seconds;
        real measured_macs_per_cycle;
        real utilization_pct;
        real ideal_tflops;
        real sustained_tflops;

        repeat (4) @(posedge clk);
        rst_n = 1'b1;
        repeat (2) @(posedge clk);

        // The systolic array consumes a 2N-1 cycle wavefront.  Each launch
        // cycle carries the corresponding skewed A/B operands.
        for (k = 0; k < 2*N-1; k = k + 1) begin
            for (r = 0; r < N; r = r + 1) begin
                if ((k-r) >= 0 && (k-r) < N) begin
                    a_val = (r + 1) + (k-r);
                    a_in[(r*N + (k-r))*32 +: 32] = {28'd0, int_to_fp4(a_val)};
                end
            end
            for (c = 0; c < N; c = c + 1) begin
                if ((k-c) >= 0 && (k-c) < N) begin
                    b_val = ((k-c) + 1) + (c + 1);
                    b_in[((k-c)*N + c)*32 +: 32] = {28'd0, int_to_fp4(b_val)};
                end
            end
            start_i = 1'b1;
            @(posedge clk);
        end

        @(negedge clk);
        start_i = 1'b0;
        a_in = '0;
        b_in = '0;

        // Wait for the registered core completion signal.  The extra margin
        // covers the systolic drain plus the core's done_o register stage.
        wait_cycles = 0;
        while (!done_o && wait_cycles < COMPLETION_TIMEOUT) begin
            @(posedge clk);
            wait_cycles = wait_cycles + 1;
        end
        #0.01;
        if (!done_o)
            $fatal(1, "Core completion signal missing after pipeline drain (waited %0d cycles)", wait_cycles);

        for (r = 0; r < N; r = r + 1) begin
            for (c = 0; c < N; c = c + 1) begin
                got = fp4_to_int(c_out[(r*N+c)*32 +: 4]);
                expected = 0;
                for (k = 0; k < N; k = k + 1) begin
                    expected = expected + fp4_to_int(int_to_fp4((r + 1) + k)) *
                                         fp4_to_int(int_to_fp4((k + 1) + (c + 1)));
                end
                if (got != expected)
                    $fatal(1, "Core GEMM mismatch C[%0d][%0d]: got=%0d expected=%0d", r, c, got, expected);
            end
        end

        if (macs_o != N*N*N)
            $fatal(1, "Core MAC counter mismatch: got=%0d expected=%0d", macs_o, N*N*N);
        if (cycles_o == 0)
            $fatal(1, "Core cycle counter did not advance");

        valid_cycles = 2*N-1;
        elapsed_seconds = (cycles_o * 1.0) / FREQ_HZ;
        measured_macs_per_cycle = (macs_o * 1.0) / cycles_o;
        utilization_pct = (measured_macs_per_cycle / (N*N)) * 100.0;
        ideal_tflops = (N*N * 2.0 * FREQ_HZ) / 1.0e12;
        sustained_tflops = (macs_o * 2.0) / elapsed_seconds / 1.0e12;

        $display("CORE_PERF_PASS: 32x32 core GEMM verified");
        $display("CORE_PERF_FREQ_HZ: %0d", FREQ_HZ);
        $display("CORE_PERF_VALID_LAUNCH_CYCLES: %0d", valid_cycles);
        $display("CORE_PERF_DRAIN_CYCLES: %0d", wait_cycles);
        $display("CORE_PERF_MACS: %0d", macs_o);
        $display("CORE_PERF_COUNTER_CYCLES: %0d", cycles_o);
        $display("CORE_PERF_ELAPSED_NS: %0.3f", elapsed_seconds * 1.0e9);
        $display("CORE_PERF_MACS_PER_CYCLE: %0.6f", measured_macs_per_cycle);
        $display("CORE_PERF_UTILIZATION_PERCENT: %0.3f", utilization_pct);
        $display("CORE_PERF_IDEAL_TFLOPS: %0.6f", ideal_tflops);
        $display("CORE_PERF_MEASURED_COUNTER_TFLOPS: %0.6f", sustained_tflops);
        $display("CORE_PERF_NOTE: 2 GHz is a modeled target, not physical timing proof");
        $finish;
    end
endmodule
