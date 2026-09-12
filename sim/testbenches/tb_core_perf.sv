`timescale 1ns/1ps

// Cosmos X1 core performance testbench.
// Verifies one real cosmos_core instance and reports measured cycles/MACs,
// ideal per-core peak at the configured frequency, and utilization.
module tb_core_perf;
    localparam int N = 32;
    localparam int CORE_SRAM_DEPTH = 8192;
    localparam int CLUSTER_SRAM_DEPTH = 262144;
    localparam longint unsigned FREQ_HZ = 2_000_000_000;
    // The final result is observed after the 32x32 wavefront has drained
    // through the array. Allow 3N+8 cycles so completion is not mistaken for
    // the first token reaching the bottom-right PE.
    localparam int COMPLETION_TIMEOUT = 3*N + 8;

    logic clk = 1'b0;
    logic rst_n = 1'b0;
    logic start_i = 1'b0;
    logic clear_acc_i = 1'b0;
    logic [N*4-1:0] a_in = '0;
    logic [N*4-1:0] b_in = '0;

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

    logic busy_o;
    logic done_o;
    logic [63:0] cycles_o;
    logic [63:0] macs_o;
    logic [N*N*32-1:0] c_out;

    always #0.25 clk = ~clk; // 2 GHz modeled clock: 500 ps period.

    cosmos_core #(
        .N(N),
        .CORE_SRAM_DEPTH(CORE_SRAM_DEPTH),
        .CLUSTER_SRAM_DEPTH(CLUSTER_SRAM_DEPTH)
    ) dut (
        .clk(clk), .rst_n(rst_n), .start_i(start_i), .clear_acc_i(clear_acc_i),
        .a_in(a_in), .b_in(b_in),
        .core_sram_rd_en_i(core_sram_rd_en_i), .core_sram_rd_addr_i(core_sram_rd_addr_i),
        .core_sram_rd_data_o(core_sram_rd_data_o), .core_sram_rd_valid_o(core_sram_rd_valid_o),
        .core_sram_wr_en_i(core_sram_wr_en_i), .core_sram_wr_addr_i(core_sram_wr_addr_i),
        .core_sram_wr_data_i(core_sram_wr_data_i),
        .cluster_sram_rd_en_i(cluster_sram_rd_en_i), .cluster_sram_rd_addr_i(cluster_sram_rd_addr_i),
        .cluster_sram_rd_data_o(cluster_sram_rd_data_o), .cluster_sram_rd_valid_o(cluster_sram_rd_valid_o),
        .cluster_sram_wr_en_i(cluster_sram_wr_en_i), .cluster_sram_wr_addr_i(cluster_sram_wr_addr_i),
        .cluster_sram_wr_data_i(cluster_sram_wr_data_i),
        .busy_o(busy_o), .done_o(done_o), .cycles_o(cycles_o), .macs_o(macs_o), .c_out(c_out)
    );

    function automatic [3:0] pattern_fp4(input integer idx);
        case (idx % 7)
            0: pattern_fp4 = 4'b0001;
            1: pattern_fp4 = 4'b0010;
            2: pattern_fp4 = 4'b0011;
            3: pattern_fp4 = 4'b0100;
            4: pattern_fp4 = 4'b0101;
            5: pattern_fp4 = 4'b0110;
            default: pattern_fp4 = 4'b0111;
        endcase
    endfunction

    logic [3:0] A [0:N-1][0:N-1];
    logic [3:0] B [0:N-1][0:N-1];
    integer r, c, k, t, wait_cycles;
    integer expected;
    integer got;
    real elapsed_seconds;
    real measured_macs_per_cycle;
    real sustained_tflops;
    real ideal_tflops;
    real utilization_pct;

    initial begin
        // Deterministic operands matching the systolic GEMM schedule.
        for (r = 0; r < N; r = r + 1)
            for (c = 0; c < N; c = c + 1) begin
                A[r][c] = pattern_fp4(r + 3*c);
                B[r][c] = pattern_fp4(2*r + c + 1);
            end

        repeat (4) @(posedge clk);
        rst_n <= 1'b1;

        @(negedge clk);
        clear_acc_i = 1'b1;
        @(posedge clk);
        @(negedge clk);
        clear_acc_i = 1'b0;

        // Give the synchronous accumulator one clean cycle after clear before
        // the first valid wavefront.
        @(posedge clk);

        // 2N-1 wavefront cycles. start_i is the core's tile-valid input.
        for (t = 0; t < (2*N-1); t = t + 1) begin
            a_in = '0;
            b_in = '0;
            for (r = 0; r < N; r = r + 1)
                if ((t >= r) && ((t-r) < N))
                    a_in[r*4 +: 4] = A[r][t-r];
            for (c = 0; c < N; c = c + 1)
                if ((t >= c) && ((t-c) < N))
                    b_in[c*4 +: 4] = B[t-c][c];
            start_i = 1'b1;
            @(posedge clk);
        end

        @(negedge clk);
        start_i = 1'b0;
        a_in = '0;
        b_in = '0;

        // Completion is generated only after the final launched wavefront has
        // drained through the N-1 array stages. Wait for done_o rather than
        // assuming the first bottom-right valid token is the completed GEMM.
        wait_cycles = 0;
        while (!done_o && wait_cycles < COMPLETION_TIMEOUT) begin
            @(posedge clk);
            wait_cycles = wait_cycles + 1;
        end
        #0.01;

        if (!done_o)
            $fatal(1, "Core completion signal missing after pipeline drain (waited %0d cycles)", wait_cycles);

        // Reuse the independent FP4 reference for every result.
        for (r = 0; r < N; r = r + 1) begin
            for (c = 0; c < N; c = c + 1) begin
                expected = 0;
                for (k = 0; k < N; k = k + 1)
                    expected = expected + fp4_mag_q2(A[r][k]) * fp4_mag_q2(B[k][c]);
                got = $signed(c_out[(r*N+c)*32 +: 32]);
                if (got !== expected)
                    $fatal(1, "Core GEMM mismatch C[%0d][%0d]: got=%0d expected=%0d", r, c, got, expected);
            end
        end

        if (macs_o == 0 || cycles_o == 0)
            $fatal(1, "Core performance counters did not advance: cycles=%0d macs=%0d", cycles_o, macs_o);

        measured_macs_per_cycle = real'(macs_o) / real'(cycles_o);
        sustained_tflops = measured_macs_per_cycle * 2.0 * real'(FREQ_HZ) / 1.0e12;
        ideal_tflops = real'(N*N) * 2.0 * real'(FREQ_HZ) / 1.0e12;
        utilization_pct = (measured_macs_per_cycle / real'(N*N)) * 100.0;
        elapsed_seconds = real'(cycles_o) / real'(FREQ_HZ);

        $display("CORE_PERF_PASS: 32x32 core GEMM verified");
        $display("CORE_PERF_FREQ_HZ: %0d", FREQ_HZ);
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

    function automatic integer fp4_mag_q2(input logic [3:0] x);
        case (x[2:0])
            3'b000: fp4_mag_q2 = 0;
            3'b001: fp4_mag_q2 = 1;
            3'b010: fp4_mag_q2 = 2;
            3'b011: fp4_mag_q2 = 3;
            3'b100: fp4_mag_q2 = 4;
            3'b101: fp4_mag_q2 = 6;
            3'b110: fp4_mag_q2 = 8;
            default: fp4_mag_q2 = 12;
        endcase
        if (x[3]) fp4_mag_q2 = -fp4_mag_q2;
    endfunction
endmodule
