<div align="center">

# Cosmos X1

### A massively parallel dataflow architecture for AI acceleration

**FP4 compute · Processing-in-memory · Deterministic dataflow · Hierarchical interconnect**

[![Status](https://img.shields.io/badge/status-v0.1%20architectural%20prototype-orange)](#project-status)
[![Compute](https://img.shields.io/badge/compute-FP4%20(E2M1)-blue)](#architecture)
[![RTL](https://img.shields.io/badge/RTL-SystemVerilog-6f42c1)](#repository-structure)

</div>

---

## Overview

Cosmos X1 is a research architecture for a massively parallel AI accelerator. It combines low-precision FP4 arithmetic, processing-in-memory (PIM), deterministic dataflow execution, and a hierarchical high-bandwidth interconnect to explore how far compute density and data locality can be pushed at system scale.

The project is developed bottom-up: numerical behaviour is defined first, then verified in RTL at tile level, before any system-level figure is projected from the verified building blocks.

> [!IMPORTANT]
> **Projected figures.** Every performance, power, and process figure in this README is a **target or projection** until it is demonstrated by RTL simulation, synthesis, or silicon measurement. See [Validation policy](#validation-policy) for how claims are classified.

## Project status

| | |
|---|---|
| **Version** | v0.1 — architectural prototype |
| **Stage** | Architecture definition and tile-level RTL bring-up |
| **Headline figures** | Projected targets, not measured silicon results |

## Design targets (projected)

All values below are **projected targets** for the v0.1 architecture, not verified results.

| Parameter | Projected target |
|---|---:|
| Peak FP4 compute | ≈ 1 EFLOPS |
| Clock frequency | 2.0 GHz |
| Process | 2 nm-class GAA nanosheet |
| Super-clusters | 32 |
| Cores | 262,144 |
| MACs per core | 1,024 |
| MACs per system | 268,435,456 |
| Theoretical peak (from core count) | 1.073741824 EFLOPS |
| Aggregate internal bandwidth | ≥ 32 PB/s |
| Sustained performance | 800 PFLOPS |
| Package power (planning range) | 400–700 W |
| System power | 1.2 MW |

The 2 nm / 2 GHz combination is an implementation target. The 400–700 W figure is a provisional package-level engineering range for early power and thermal planning — it is not a measured silicon result.

## Architecture

Cosmos X1 is organised as a hierarchy of identical compute tiles, scaled out to a full system:

- **FP4 (E2M1) arithmetic** — low-precision multiply-accumulate as the core compute primitive.
- **Processing-in-memory** — compute placed close to data to reduce movement energy and latency.
- **Deterministic dataflow** — predictable execution and routing, simplifying scheduling and verification.
- **Hierarchical interconnect** — a physically implementable topology (3D mesh) with logical hypercube-style addressing; documentation distinguishes the *physical topology* from the *logical routing topology*.
- **Scale-out hierarchy** — core → cluster → super-cluster (32) → system (262,144 cores).

## Engineering approach

Development proceeds in verified increments:

1. Define FP4 E2M1 numerical behaviour.
2. Implement and verify an FP4 MAC.
3. Build a 32 × 32 systolic compute array.
4. Integrate the array into a Cosmos Core.
5. Add deterministic routing and local memory interfaces.
6. Build a small cluster and verify scaling behaviour.
7. Project the verified tile architecture to the 32-super-cluster system.
8. Develop compiler, workload-mapping, physical-design, power, and thermal models.
9. Evaluate the 2 nm-class GAA implementation target — timing, voltage, leakage, power density, and cooling.

## Physical implementation target

The current physical-design concept targets a **2 nm-class GAA nanosheet process at 2.0 GHz** (projected). GAA nanosheet technology is expected to improve electrostatic control and leakage versus older transistor architectures, but actual voltage, leakage, timing, yield, and power depend on the selected foundry process and implementation.

For early planning, a **400–700 W package-level power range** (projected) is used as an engineering assumption. At this power class, data-centre liquid cooling is a plausible thermal solution, but final feasibility requires package, cold-plate, hotspot, coolant, and rack-level thermal analysis.

## Repository structure

```text
cosmos-x1/
├── docs/                 Architecture and engineering specifications
├── rtl/                  SystemVerilog hardware implementation
├── sim/                  Simulation and golden reference models
├── compiler/             Graph compiler and scheduler
├── tools/                Architecture calculators and analysis tools
├── verification/         RTL verification and formal properties
├── SECURITY.md           Security policy
└── README.md
```

## Validation policy

Every headline claim is classified as one of:

| Classification | Meaning |
|---|---|
| **Verified** | Demonstrated by executable RTL, simulation, formal verification, synthesis, or silicon measurement. |
| **Calculated** | Derived mathematically from verified architectural parameters. |
| **Projected** | An engineering target requiring future implementation evidence. |

This prevents projected specifications from being presented as completed silicon results. Until a figure is reclassified as *calculated* or *verified*, it should be read as a target.

## Security

Please see [SECURITY.md](SECURITY.md) for how to report security issues.

---

<div align="center">

**Cosmos X1** · v0.1 architectural prototype · All headline figures are projected targets

</div>
