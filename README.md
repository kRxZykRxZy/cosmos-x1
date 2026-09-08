# Cosmos X1

## Next-Generation Massively Parallel Dataflow AI Architecture

Cosmos X1 is a research architecture for a massively parallel AI accelerator centered on FP4 compute, processing-in-memory (PIM), deterministic dataflow execution, and hierarchical high-bandwidth interconnects.

> **Status: v0.1 — architectural prototype**
>
> The performance figures in the executive brief are targets/projections until demonstrated by RTL simulation, synthesis, or silicon measurements.

## v0.1 targets

| Parameter | Target |
|---|---:|
| Peak FP4 compute | ≈1 EFLOPS |
| Clock | 2.0 GHz |
| Super-clusters | 32 |
| Cores | 262,144 |
| MACs/core | 1,024 |
| MACs/system | 268,435,456 |
| Theoretical peak from core count | 1.073741824 EFLOPS |
| Aggregate internal bandwidth target | ≥32 PB/s |
| Sustained performance target | 800 PFLOPS |
| System power target | 1.2 MW |

## Repository structure

```text
cosmos-x1/
├── docs/                 Architecture and engineering specifications
├── rtl/                  SystemVerilog hardware implementation
├── sim/                  Simulation and golden reference models
├── compiler/             Future graph compiler and scheduler
├── tools/                Architecture calculators and analysis tools
├── verification/         RTL verification and formal properties
└── README.md
```

## Engineering approach

Cosmos X1 is developed bottom-up:

1. Define FP4 E2M1 numerical behavior.
2. Implement and verify an FP4 MAC.
3. Build a 32×32 systolic compute array.
4. Integrate the array into a Cosmos Core.
5. Add deterministic routing and local memory interfaces.
6. Build a small cluster and verify scaling behavior.
7. Project the verified tile architecture to the 32-super-cluster system.
8. Develop compiler, workload mapping, physical-design, power, and thermal models.

## Important terminology

The architecture uses a physically implementable interconnect hierarchy. Where the design uses a 3D mesh with logical hypercube-style addressing, the documentation will distinguish the **physical topology** from the **logical routing topology**.

## Validation policy

Every headline performance claim will eventually be classified as one of:

- **Verified** — demonstrated by executable RTL, simulation, formal verification, synthesis, or silicon measurement.
- **Calculated** — derived mathematically from verified architectural parameters.
- **Projected** — an engineering target requiring future implementation evidence.

This prevents projected specifications from being presented as completed silicon results.
