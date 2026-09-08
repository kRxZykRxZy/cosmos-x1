#!/usr/bin/env python3
"""Cosmos X1 v0.1 architecture scaling calculator."""

SUPER_CLUSTERS = 32
CORES_PER_CLUSTER = 8192
MACS_PER_CORE = 1024
CLOCK_HZ = 2_000_000_000
OPS_PER_MAC = 2
LOCAL_BW_PER_CORE_GBPS = 128

cores = SUPER_CLUSTERS * CORES_PER_CLUSTER
macs = cores * MACS_PER_CORE
ops_per_cycle = macs * OPS_PER_MAC
peak_ops = ops_per_cycle * CLOCK_HZ
aggregate_bw_gbps = cores * LOCAL_BW_PER_CORE_GBPS

print("Cosmos X1 v0.1")
print("----------------")
print(f"Super-clusters:             {SUPER_CLUSTERS:,}")
print(f"Cores:                      {cores:,}")
print(f"MACs:                       {macs:,}")
print(f"Operations/cycle:           {ops_per_cycle:,}")
print(f"Peak operations/s:          {peak_ops:,.0f}")
print(f"Peak EFLOPS:                {peak_ops / 1e18:.9f}")
print(f"Aggregate local BW:         {aggregate_bw_gbps / 1e6:.6f} PB/s")
print(f"32 PB/s target margin:      {(aggregate_bw_gbps / 1e6) / 32:.4f}x")
