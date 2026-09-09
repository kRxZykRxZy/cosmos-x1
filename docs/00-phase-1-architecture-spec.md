# Cosmos X1 — Phase 1 Architecture Specification

**Status:** Phase 1 engineering baseline  
**Version:** 0.1  
**Evidence:** Calculated / Projected unless explicitly marked Verified

## 1. Purpose

Cosmos X1 is a proposed massively parallel AI accelerator architecture. Phase 1 defines the architectural contract that later RTL, verification, FPGA, ASIC, and physical-design work must implement.

This document is intentionally technology-independent. Process-specific claims are deferred until a PDK is selected.

## 2. Top-level target

| Parameter | Target |
|---|---:|
| Super-Clusters | 32 |
| Cores / Super-Cluster | 8,192 |
| Total Cosmos Cores | 262,144 |
| FP4 MACs / Core | 1,024 |
| Total MACs | 268,435,456 |
| Target clock | 2.0 GHz |
| Operations / MAC / cycle | 2 |
| Calculated peak | 1.073741824 EFLOPS |
| Target system power | 1.2 MW |
| Aggregate local bandwidth target | 33.554432 PB/s decimal |

The peak-compute and bandwidth numbers are mathematical projections from the architectural parameters; they are not measured silicon results.

## 3. Hierarchy

```text
Cosmos X1
└── 32 Super-Clusters
    └── 8,192 Cosmos Cores
        ├── Local memory / scratchpad
        ├── DMA / command interface
        ├── PIM interface
        ├── 32×32 FP4 systolic array
        │   └── 1,024 MAC processing elements
        ├── performance counters
        └── deterministic network interface
```

## 4. Core compute contract

Each Cosmos Core contains one 32×32 array. Each processing element performs one FP4 multiply-accumulate operation per accepted compute step.

At 2.0 GHz:

```text
1,024 MACs/core × 2 ops/MAC × 2 GHz
= 4.096 TOPS/core
```

System-level arithmetic projection:

```text
262,144 cores × 4.096 TOPS
= 1,073,741.824 TOPS
= 1.073741824 EFLOPS
```

The architecture therefore has approximately 7.37% arithmetic headroom relative to a 1 EFLOPS target.

## 5. Numeric format

Cosmos X1 defines a project-specific FP4 E2M1 encoding in version 0.2.

| Code | Magnitude |
|---|---:|
| 000 | 0.0 |
| 001 | 0.5 |
| 010 | 1.0 |
| 011 | 1.5 |
| 100 | 2.0 |
| 101 | 3.0 |
| 110 | 4.0 |
| 111 | 6.0 |

Bit 3 is the sign bit. There are no NaN, infinity, subnormal, or IEEE-special encodings in this project-defined format.

Products are represented internally in quarter-unit form. The accumulator contract is signed Q29.2.

## 6. Dataflow

The compute architecture uses output-stationary systolic dataflow.

- A operands propagate horizontally.
- B operands propagate vertically.
- Partial sums remain local to processing elements.
- A controller/scheduler is responsible for the temporal wavefront skew required for matrix multiplication.
- The external interface must not assume that a single undelayed valid signal is sufficient for a complete N×N matrix operation.

The current RTL is a prototype and later phases must strengthen wavefront-valid handling and completion signalling.

## 7. Memory architecture

Each core has architecturally local scratchpad storage. The initial RTL scratchpad is a behavioral/simulation model rather than a selected foundry SRAM macro.

The intended hierarchy is:

```text
External memory / fabric
        ↓
Super-Cluster memory fabric
        ↓
Core DMA
        ↓
Local scratchpad
        ↓
Systolic array / PIM
```

The memory capacity, SRAM compiler, banking, ECC, physical aspect ratio, and final bandwidth remain implementation parameters.

## 8. Interconnect

The architecture uses deterministic packetized communication between cores and higher-level network elements.

The logical address space reserves 18 bits for a global core identifier:

```text
[17:13]  Super-Cluster ID   (5 bits)
[12:0]   Local Core ID      (13 bits)
```

This provides exactly 32 × 8,192 = 262,144 unique core IDs.

The logical topology and physical topology are separate concerns. A logical power-of-two routing/addressing scheme may be implemented over a physical 3D mesh or another package/interposer topology after physical analysis.

## 9. Determinism

The preferred execution model is deterministic dataflow:

1. command accepted;
2. DMA stages required data;
3. scheduler launches a defined tile;
4. operands traverse a defined wavefront;
5. accumulation occurs in fixed processing elements;
6. completion is reported;
7. results are drained or forwarded.

Arbitrary speculative execution is not part of the Phase 1 contract.

## 10. Thermal concept

A future implementation may investigate backside microfluidic cooling and high-density thermal extraction. These are **projected research directions**, not validated physical capabilities.

No Phase 1 document should claim that the 1.2 MW target is physically achievable until thermal, package, power-delivery, and cooling analysis demonstrates it.

## 11. Scalability model

Development configurations should be small enough to simulate while preserving architectural invariants:

```text
1 core
4 cores
16 cores
64 cores
256 cores
1,024 cores
8,192 cores / Super-Cluster
262,144 cores / full system
```

A scaled configuration must preserve the same core interface, packet semantics, numeric contract, and scheduler model unless an explicit versioned exception is documented.

## 12. Evidence policy

Every major claim is classified as one of:

- **Verified:** demonstrated by executable RTL, formal verification, FPGA, or silicon measurement.
- **Calculated:** derived mathematically from verified architectural parameters.
- **Projected:** an engineering target requiring future implementation evidence.

Phase 1 does not claim 2 GHz timing closure, 1 EFLOPS measured performance, 1.2 MW measured power, manufacturability, or tapeout readiness.

## 13. Phase 1 exit criteria

Phase 1 is complete when the repository contains:

- a stable top-level architecture contract;
- a stable numeric contract;
- core and cluster hierarchy definitions;
- address and packet definitions;
- memory/dataflow definitions;
- performance equations;
- evidence classification rules;
- an implementation roadmap to RTL, FPGA, ASIC and physical design.

The next phase converts this contract into production-oriented RTL and verification infrastructure.
