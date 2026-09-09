`timescale 1ns/1ps

// Full-chip peak-performance calculator/checker.
// Uses architectural parameters rather than instantiating 262,144 detailed
// cores. This is the correct way to validate the scaling arithmetic in RTL
// simulation while keeping the simulation practical.
module tb_cosmos_peak_perf;
    parameter int N = 32;
    parameter int MAC_PES_PER_CORE = N*N;
    parameter int CORES_PER_CLUSTER = 8192;
    parameter int CLUSTERS = 32;
    parameter longint unsigned FREQ_HZ = 2_000_000_000;

    localparam longint unsigned TOTAL_CORES = longint'(CORES_PER_CLUSTER) * CLUSTERS;
    localparam longint unsigned TOTAL_MAC_PES = TOTAL_CORES * MAC_PES_PER_CORE;
    localparam longint unsigned TOTAL_MACS_PER_CYCLE = TOTAL_MAC_PES;
    localparam longint unsigned TOTAL_FLOPS_PER_CYCLE = TOTAL_MACS_PER_CYCLE * 2;

    real peak_flops;
    real peak_eflops;
    real core_tflops;
    real cluster_tflops;
    real sustained_eflops;
    real utilization;
    integer utilization_percent_int;

    initial begin
        if (N != 32) $fatal(1, "Expected N=32 for Cosmos X1");
        if (MAC_PES_PER_CORE != 1024) $fatal(1, "Expected 1024 MAC PEs/core");
        if (CORES_PER_CLUSTER != 8192) $fatal(1, "Expected 8192 cores/cluster for target scaling");
        if (CLUSTERS != 32) $fatal(1, "Expected 32 clusters for target scaling");
        if (FREQ_HZ != 2_000_000_000) $fatal(1, "Expected 2 GHz modeled target");

        core_tflops = real'(MAC_PES_PER_CORE) * 2.0 * real'(FREQ_HZ) / 1.0e12;
        cluster_tflops = real'(MAC_PES_PER_CORE) * real'(CORES_PER_CLUSTER) * 2.0 * real'(FREQ_HZ) / 1.0e12;
        peak_flops = real'(TOTAL_FLOPS_PER_CYCLE) * real'(FREQ_HZ);
        peak_eflops = peak_flops / 1.0e18;

        // Independent arithmetic identity checks.
        if (TOTAL_CORES != 262144)
            $fatal(1, "Total core scaling mismatch: %0d", TOTAL_CORES);
        if (TOTAL_MAC_PES != 268435456)
            $fatal(1, "Total MAC PE scaling mismatch: %0d", TOTAL_MAC_PES);
        if (TOTAL_FLOPS_PER_CYCLE != 536870912)
            $fatal(1, "Total FLOP/cycle mismatch: %0d", TOTAL_FLOPS_PER_CYCLE);

        $display("COSMOS_PEAK_PASS: full-chip scaling arithmetic verified");
        $display("COSMOS_PEAK_N: %0d", N);
        $display("COSMOS_PEAK_MAC_PES_PER_CORE: %0d", MAC_PES_PER_CORE);
        $display("COSMOS_PEAK_CORES_PER_CLUSTER: %0d", CORES_PER_CLUSTER);
        $display("COSMOS_PEAK_CLUSTERS: %0d", CLUSTERS);
        $display("COSMOS_PEAK_TOTAL_CORES: %0d", TOTAL_CORES);
        $display("COSMOS_PEAK_TOTAL_MAC_PES: %0d", TOTAL_MAC_PES);
        $display("COSMOS_PEAK_FREQ_HZ: %0d", FREQ_HZ);
        $display("COSMOS_PEAK_CLOCK_PERIOD_PS: 500");
        $display("COSMOS_PEAK_MACS_PER_CYCLE: %0d", TOTAL_MACS_PER_CYCLE);
        $display("COSMOS_PEAK_FLOPS_PER_CYCLE: %0d", TOTAL_FLOPS_PER_CYCLE);
        $display("COSMOS_PEAK_CORE_TFLOPS: %0.6f", core_tflops);
        $display("COSMOS_PEAK_CLUSTER_TFLOPS: %0.6f", cluster_tflops);
        $display("COSMOS_PEAK_FLOPS: %0.0f", peak_flops);
        $display("COSMOS_PEAK_EFLOPS: %0.9f", peak_eflops);

        for (utilization_percent_int = 25; utilization_percent_int <= 100; utilization_percent_int = utilization_percent_int + 25) begin
            utilization = real'(utilization_percent_int) / 100.0;
            sustained_eflops = peak_eflops * utilization;
            $display("COSMOS_SUSTAINED_%0d_PERCENT_EFLOPS: %0.9f", utilization_percent_int, sustained_eflops);
        end

        $display("COSMOS_PEAK_NOTE: EFLOPS is theoretical peak under 1 MAC/PE/cycle at 2 GHz");
        $display("COSMOS_PEAK_NOTE: 2 GHz is a modeled clock target; synthesis/STA is required for physical timing proof");
        $display("COSMOS_PEAK_NOTE: this testbench does not instantiate 262,144 detailed cores");
        $finish;
    end
endmodule
