`timescale 1ns/1ps

// Architectural scaling testbench. This intentionally does NOT instantiate
// 8192 detailed RTL cores: it verifies the arithmetic/scaling assumptions
// without creating an impractical simulation netlist.
module tb_cluster_scale;
    parameter int N = 32;
    parameter int MAC_PES_PER_CORE = N*N;
    parameter int CORES_PER_CLUSTER = 8192;
    parameter longint unsigned FREQ_HZ = 2_000_000_000;

    localparam longint unsigned MACS_PER_CLUSTER_CYCLE = longint'(MAC_PES_PER_CORE) * CORES_PER_CLUSTER;
    localparam longint unsigned FLOPS_PER_CLUSTER_CYCLE = MACS_PER_CLUSTER_CYCLE * 2;
    localparam longint unsigned CORE_LOCAL_SRAM_BYTES = 256 * 1024;
    localparam longint unsigned CLUSTER_SRAM_BYTES = 64 * 1024 * 1024;

    real cluster_tflops;
    real cluster_sustained_tflops;
    real utilization_pct;
    integer utilization_percent_int;

    initial begin
        if (N != 32)
            $fatal(1, "This scale test expects the current 32x32 core architecture");
        if (MAC_PES_PER_CORE != 1024)
            $fatal(1, "Unexpected MAC PE count: %0d", MAC_PES_PER_CORE);
        if (CORES_PER_CLUSTER != 8192)
            $display("CLUSTER_SCALE_WARNING: non-target core count=%0d", CORES_PER_CLUSTER);

        cluster_tflops = real'(FLOPS_PER_CLUSTER_CYCLE) * real'(FREQ_HZ) / 1.0e12;

        // Sweep representative utilization levels to expose the distinction
        // between theoretical peak and sustained throughput.
        $display("CLUSTER_SCALE_PASS: architectural scaling checks complete");
        $display("CLUSTER_SCALE_ARRAY: %0dx%0d", N, N);
        $display("CLUSTER_SCALE_MAC_PES_PER_CORE: %0d", MAC_PES_PER_CORE);
        $display("CLUSTER_SCALE_CORES_PER_CLUSTER: %0d", CORES_PER_CLUSTER);
        $display("CLUSTER_SCALE_MACS_PER_CYCLE: %0d", MACS_PER_CLUSTER_CYCLE);
        $display("CLUSTER_SCALE_FLOPS_PER_CYCLE: %0d", FLOPS_PER_CLUSTER_CYCLE);
        $display("CLUSTER_SCALE_CORE_LOCAL_SRAM_BYTES: %0d", CORE_LOCAL_SRAM_BYTES);
        $display("CLUSTER_SCALE_CLUSTER_SRAM_BYTES: %0d", CLUSTER_SRAM_BYTES);
        $display("CLUSTER_SCALE_FREQ_HZ: %0d", FREQ_HZ);
        $display("CLUSTER_SCALE_PEAK_TFLOPS: %0.6f", cluster_tflops);

        for (utilization_percent_int = 25; utilization_percent_int <= 100; utilization_percent_int = utilization_percent_int + 25) begin
            utilization_pct = real'(utilization_percent_int) / 100.0;
            cluster_sustained_tflops = cluster_tflops * utilization_pct;
            $display("CLUSTER_SCALE_UTIL_%0d_PERCENT_TFLOPS: %0.6f", utilization_percent_int, cluster_sustained_tflops);
        end

        $display("CLUSTER_SCALE_NOTE: this is a lightweight model; it does not prove 8192 physical RTL cores exist in the current repo");
        $finish;
    end
endmodule
