# Phase 4 — FPGA Implementation

## Objective

Convert the technology-independent Cosmos X1 RTL into a reproducible FPGA prototype flow and establish measured evidence for functionality, resource usage, clock frequency, latency and power.

## Evidence policy

FPGA measurements are **verified only when the build and board measurement have actually been performed**. Resource estimates and timing targets in this document are engineering targets, not measured silicon results.

## Prototype strategy

The complete 262,144-core Cosmos X1 architecture is not expected to fit on a normal development FPGA. Phase 4 therefore uses a parameterized representative core/tile configuration while preserving the production architecture's interfaces.

Recommended configurations:

| Configuration | Cores | Purpose |
|---|---:|---|
| Smoke | 1 | RTL/board bring-up |
| Small | 4 | parallel-core validation |
| Medium | 16 | scaling experiment |
| Large | 64+ | resource/timing study where FPGA capacity permits |

## FPGA top-level contract

`rtl/fpga/cosmos_fpga_top.sv` provides:

- clock/reset
- start control
- deterministic test workload
- status/done output
- cycle counter
- MAC counter
- result/status register output

The wrapper intentionally avoids vendor primitives. Vendor-specific clocking, constraints and memory primitives belong in the board-specific layer.

## Vendor flow

The repository is intended to support at least one of:

- AMD/Xilinx Vivado
- Intel Quartus Prime
- open-source Yosys/nextpnr where the selected device is supported

The first concrete board should be selected before claiming measured FPGA PPA.

## Required measurements

1. LUT usage
2. FF usage
3. BRAM/URAM or equivalent memory usage
4. DSP usage
5. achieved clock frequency
6. worst negative slack / timing margin
7. measured board power where instrumentation permits
8. cycles per tile
9. effective MAC/s
10. effective operations/s

## Scaling calculation

For an FPGA configuration containing `C` cores, each core containing `N*N` MACs and operating at measured frequency `F`:

`peak_ops/s = C * N * N * F * 2`

This is a calculated peak from measured implementation parameters. It is not equivalent to the full Cosmos X1 target until the complete architecture is implemented.

## Phase 4 exit criteria

- [ ] FPGA vendor/device selected
- [ ] synthesis completes
- [ ] implementation/place-and-route completes
- [ ] timing report captured
- [ ] bitstream generated
- [ ] board execution demonstrated
- [ ] counters verified against simulation
- [ ] measured performance recorded
- [ ] resource utilization recorded
- [ ] power measurement recorded where available
- [ ] reproducible build instructions documented

Until these items are completed, FPGA results remain **projected / pending measurement**.
