`timescale 1ns/1ps

module tb_cosmos_system_scale;
    localparam int N = 32;
    localparam int CORES_PER_SUPER_CLUSTER = 8192;
    localparam int SUPER_CLUSTERS = 32;
    localparam longint unsigned CLOCK_HZ = 2_000_000_000;

    logic [31:0] total_cores;
    logic [63:0] mac_pes_per_core;
    logic [63:0] total_mac_pes;
    logic [63:0] macs_per_cycle;
    logic [63:0] ops_per_cycle;
    logic [63:0] peak_ops_per_second;
    logic [63:0] clock_period_ps;

    cosmos_x1_system_scale #(
        .N(N),
        .CORES_PER_SUPER_CLUSTER(CORES_PER_SUPER_CLUSTER),
        .SUPER_CLUSTERS(SUPER_CLUSTERS),
        .CLOCK_HZ(CLOCK_HZ)
    ) dut (
        .total_cores_o(total_cores),
        .mac_pes_per_core_o(mac_pes_per_core),
        .total_mac_pes_o(total_mac_pes),
        .macs_per_cycle_o(macs_per_cycle),
        .ops_per_cycle_o(ops_per_cycle),
        .peak_ops_per_second_o(peak_ops_per_second),
        .clock_period_ps_o(clock_period_ps)
    );

    initial begin
        #1;
        if (total_cores != 32'd262144) $fatal(1, "Total core mismatch: %0d", total_cores);
        if (mac_pes_per_core != 64'd1024) $fatal(1, "MAC PE/core mismatch: %0d", mac_pes_per_core);
        if (total_mac_pes != 64'd268435456) $fatal(1, "Total MAC PE mismatch: %0d", total_mac_pes);
        if (macs_per_cycle != 64'd268435456) $fatal(1, "MAC/cycle mismatch: %0d", macs_per_cycle);
        if (ops_per_cycle != 64'd536870912) $fatal(1, "Ops/cycle mismatch: %0d", ops_per_cycle);
        if (peak_ops_per_second != 64'd1073741824000000000) $fatal(1, "Peak OPS mismatch: %0d", peak_ops_per_second);
        if (clock_period_ps != 64'd500) $fatal(1, "2 GHz period mismatch: %0d ps", clock_period_ps);

        $display("COSMOS_SCALE_PASS: 32 x 8192 = 262144 logical cores");
        $display("COSMOS_SCALE_MAC_PES_PER_CORE: %0d", mac_pes_per_core);
        $display("COSMOS_SCALE_TOTAL_MAC_PES: %0d", total_mac_pes);
        $display("COSMOS_SCALE_CLOCK_HZ: %0d", CLOCK_HZ);
        $display("COSMOS_SCALE_CLOCK_PERIOD_PS: %0d", clock_period_ps);
        $display("COSMOS_SCALE_PEAK_OPS_PER_SECOND: %0d", peak_ops_per_second);
        $display("COSMOS_SCALE_PEAK_EFLOPS: 1.073741824");
        $display("COSMOS_SCALE_NOTE: architectural calculation; not measured silicon throughput");
        $finish;
    end
endmodule
