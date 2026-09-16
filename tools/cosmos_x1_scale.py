#!/usr/bin/env python3
"""Cosmos X1 architectural scale model and measurable software benchmark.

This implements the *software* representation of the target fabric:
32 super-clusters x 8192 logical cores = 262,144 logical cores, with
1024 MAC PEs/core and a 2 GHz target clock. It does not pretend a laptop
can execute 1e18 operations/s or that 2 GHz silicon timing has been proven.

The script produces two independent numbers:
  1) exact architectural peak derived from the target parameters;
  2) measured Python-kernel throughput on the host running this script.
"""
from __future__ import annotations
import json
import os
import platform
import time

CLUSTERS = 32
CORES_PER_CLUSTER = 8192
TOTAL_CORES = CLUSTERS * CORES_PER_CLUSTER
N = 32
MAC_PES_PER_CORE = N * N
FREQ_HZ = 2_000_000_000
OPS_PER_MAC = 2


def core_location(global_core: int) -> tuple[int, int]:
    if not 0 <= global_core < TOTAL_CORES:
        raise ValueError(global_core)
    return global_core // CORES_PER_CLUSTER, global_core % CORES_PER_CLUSTER


def verify_addressing() -> None:
    probes = [0, 1, CORES_PER_CLUSTER - 1, CORES_PER_CLUSTER,
              TOTAL_CORES - 2, TOTAL_CORES - 1]
    expected = [(0, 0), (0, 1), (0, 8191), (1, 0), (31, 8190), (31, 8191)]
    got = [core_location(x) for x in probes]
    assert got == expected, (got, expected)
    assert len({core_location(i) for i in probes}) == len(probes)


def architectural_peak() -> dict[str, float | int]:
    macs_per_cycle = TOTAL_CORES * MAC_PES_PER_CORE
    ops_per_cycle = macs_per_cycle * OPS_PER_MAC
    flops = ops_per_cycle * FREQ_HZ
    return {
        "clusters": CLUSTERS,
        "cores_per_cluster": CORES_PER_CLUSTER,
        "total_cores": TOTAL_CORES,
        "mac_pes_per_core": MAC_PES_PER_CORE,
        "total_mac_pes": TOTAL_CORES * MAC_PES_PER_CORE,
        "frequency_hz_target": FREQ_HZ,
        "clock_period_ps": 1e12 / FREQ_HZ,
        "macs_per_cycle": macs_per_cycle,
        "ops_per_cycle": ops_per_cycle,
        "peak_ops_per_second": flops,
        "peak_eflops": flops / 1e18,
    }


def measured_python_kernel(n: int = 64, repeats: int = 2) -> dict[str, float | int]:
    # Deterministic integer GEMM. Each multiply+add is counted as 2 operations.
    a = [[(i + j) & 0xF for j in range(n)] for i in range(n)]
    b = [[(i * 3 + j) & 0xF for j in range(n)] for i in range(n)]
    start = time.perf_counter()
    checksum = 0
    for _ in range(repeats):
        for i in range(n):
            ai = a[i]
            for j in range(n):
                s = 0
                for k in range(n):
                    s += ai[k] * b[k][j]
                checksum += s
    elapsed = time.perf_counter() - start
    macs = repeats * n * n * n
    ops = macs * 2
    return {
        "matrix_n": n,
        "repeats": repeats,
        "measured_seconds": elapsed,
        "measured_macs": macs,
        "measured_ops": ops,
        "measured_gops": ops / elapsed / 1e9,
        "checksum": checksum,
    }


def main() -> int:
    verify_addressing()
    peak = architectural_peak()
    measured = measured_python_kernel()
    result = {
        "host": platform.platform(),
        "python": platform.python_version(),
        "cpu_count": os.cpu_count(),
        "architectural_target": peak,
        "host_measured_software_kernel": measured,
        "measurement_notes": [
            "Architectural peak is calculated from target parameters, not measured silicon throughput.",
            "2 GHz is a clock target; synthesis and static timing analysis are required for physical proof.",
            "262,144 is the logical architectural core count; this script does not instantiate 262,144 RTL cores.",
            "The host Python GEMM number is an actual wall-clock software measurement and is not an EFLOPS claim.",
        ],
    }
    print("COSMOS_X1_SCALE_PASS")
    print(json.dumps(result, indent=2))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
