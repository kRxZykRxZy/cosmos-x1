`timescale 1ns/1ps

// Cosmos X1 architectural system-scale contract.
//
// This module implements the numeric/topology contract for the target system
// without exploding simulation by instantiating 262,144 detailed cores.
// Detailed core replication belongs to physical implementation/ASIC synthesis.
module cosmos_x1_system_scale #(
    parameter int N = 32,
    parameter int CORES_PER_SUPER_CLUSTER = 8192,
    parameter int SUPER_CLUSTERS = 32,
    parameter longint unsigned CLOCK_HZ = 2_000_000_000,
    parameter int OPS_PER_MAC = 2
) (
    output logic [31:0] total_cores_o,
    output logic [63:0] mac_pes_per_core_o,
    output logic [63:0] total_mac_pes_o,
    output logic [63:0] macs_per_cycle_o,
    output logic [63:0] ops_per_cycle_o,
    output logic [63:0] peak_ops_per_second_o,
    output logic [63:0] clock_period_ps_o
);
    localparam longint unsigned MAC_PES_PER_CORE = longint'(N) * longint'(N);
    localparam longint unsigned TOTAL_CORES = longint'(CORES_PER_SUPER_CLUSTER) * longint'(SUPER_CLUSTERS);
    localparam longint unsigned TOTAL_MAC_PES = TOTAL_CORES * MAC_PES_PER_CORE;
    localparam longint unsigned OPS_PER_CYCLE = TOTAL_MAC_PES * longint'(OPS_PER_MAC);
    localparam longint unsigned PEAK_OPS_PER_SECOND = OPS_PER_CYCLE * CLOCK_HZ;
    localparam longint unsigned CLOCK_PERIOD_PS = 1_000_000_000_000 / CLOCK_HZ;

    always_comb begin
        total_cores_o = TOTAL_CORES[31:0];
        mac_pes_per_core_o = MAC_PES_PER_CORE;
        total_mac_pes_o = TOTAL_MAC_PES;
        macs_per_cycle_o = TOTAL_MAC_PES;
        ops_per_cycle_o = OPS_PER_CYCLE;
        peak_ops_per_second_o = PEAK_OPS_PER_SECOND;
        clock_period_ps_o = CLOCK_PERIOD_PS;
    end
endmodule
