# Cosmos X1 — Concrete Memory Hierarchy Specification v0.1

**Status:** Architectural target / implementation specification
**Evidence:** Calculated / Projected

## 1. Purpose

This document turns the previous 128 GB/s/core bandwidth assumption into a concrete, parameterized memory architecture that can be simulated at small scale and later mapped to a real ASIC process/package.

The architecture is deliberately separated into capacity, bandwidth, and physical-implementation assumptions. No SRAM density, HBM generation, or package bandwidth is claimed as proven until measured or obtained from a real technology/PDK.

## 2. Proposed hierarchy

```text
                 External host / system memory
                           │
                     HBM stacks (TBD)
                           │
                  HBM controllers / DMA
                           │
                    Global packet fabric
                           │
          ┌────────────────┴────────────────┐
          │       32 Super-Clusters        │
          │                                │
          │  64 MiB cluster SRAM target    │
          │          │                     │
          │     DMA / tile engine          │
          │          │                     │
          │   ┌──────┴────────┐            │
          │   │               │            │
          │ Core SRAM       PIM banks      │
          │ 256 KiB/core       │            │
          │   │               │            │
          │   └───────┬───────┘            │
          │           ▼                    │
          │      32×32 FP4 array           │
          └────────────────────────────────┘
```

## 3. Core-local SRAM

### Target capacity

- 256 KiB per Cosmos Core.
- 262,144 cores.
- Aggregate capacity: 64 GiB.

This is a working architectural target, not a claim that 64 GiB of SRAM is currently physically feasible in the selected process/package.

### Banking target

Each core SRAM is modeled as **16 banks** of **16 KiB** each.

```text
16 banks × 16 KiB = 256 KiB/core
```

The bank count is chosen to expose parallel tile traffic and can be changed during PPA optimization.

### Data width

The logical SRAM interface uses a **256-bit data word**.

At 2 GHz, one 256-bit transfer is 32 bytes, giving:

`32 bytes × 2 GHz = 64 GB/s` per single transfer direction.

A target of two independent 256-bit local data paths gives:

`64 GB/s read + 64 GB/s write = 128 GB/s/core`

This is the architectural source of the existing 128 GB/s/core target. It is **not yet a measured physical SRAM bandwidth**.

## 4. Core SRAM ports

Logical interface:

- read path: 256 bits/cycle
- write path: 256 bits/cycle
- independent read/write operation
- byte/word enables where implementation permits
- deterministic bank-conflict behaviour
- optional ECC/parity in production implementation

The RTL abstraction should expose one logical read stream and one logical write stream first. Physical banking and multi-port implementation are technology-dependent.

## 5. Super-Cluster SRAM

Each of the 32 Super-Clusters receives a **64 MiB cluster SRAM target**.

```text
64 MiB × 32 = 2 GiB aggregate cluster SRAM
```

Purpose:

- shared tile staging;
- reuse between cores;
- buffering HBM transfers;
- reducing repeated HBM traffic;
- supporting PIM operations;
- absorbing deterministic bursts from the global fabric.

Proposed organization:

- 32 banks per Super-Cluster;
- 2 MiB logical capacity per bank;
- bank interleaving by tile address;
- ECC/parity policy TBD after reliability analysis.

## 6. PIM memory

PIM is positioned alongside the SRAM hierarchy rather than treated as a replacement for all SRAM.

PIM operations should support selected high-reuse transformations where moving data to the FP4 array would otherwise dominate energy or bandwidth.

Initial PIM scope:

- elementwise operations;
- reductions;
- quantization/dequantization support;
- accumulation assistance;
- tile-local transformations.

The first RTL implementation should use a technology-independent behavioral model. Actual memory-cell PIM circuitry is a later ASIC research task.

## 7. HBM subsystem

HBM is the high-capacity external-memory tier.

Initial architectural exploration range:

- 8–16 HBM stacks;
- exact HBM generation: TBD;
- stack capacity: TBD;
- per-stack bandwidth: TBD;
- controller count: TBD;
- PHY width/clock: TBD.

The architecture must be parameterized so that different HBM generations can be evaluated without changing the compute architecture.

HBM is **not** assumed to provide the full 32 PB/s internal bandwidth target. Its role is bulk capacity and feeding the on-chip hierarchy. Most high-reuse traffic should remain in SRAM/PIM/local buffers.

## 8. Bandwidth accounting

The headline internal bandwidth target remains:

`128 GB/s/core × 262,144 cores = 33.554432 PB/s`

This should be interpreted as aggregate local data-movement capacity at the architectural interface.

It does **not** mean 33.55 PB/s must enter the chip from HBM.

The memory system relies on data reuse:

```text
HBM
 │  bulk tiles
 ▼
Cluster SRAM
 │  reused tiles
 ├───────────────┐
 ▼               ▼
Core SRAM       PIM
 │               │
 └───────┬───────┘
         ▼
    32×32 FP4 MACs
```

## 9. Required data-reuse model

Before claiming that the full compute target can be sustained, benchmark workloads must report:

- bytes transferred from HBM;
- bytes transferred from cluster SRAM;
- bytes transferred from core SRAM;
- PIM operations;
- MAC count;
- arithmetic intensity;
- achieved utilization.

For a workload, the compiler/runtime should maximize tile reuse before requesting another HBM transfer.

## 10. DMA and movement

DMA engines provide deterministic transfers between:

- HBM controllers and cluster SRAM;
- cluster SRAM and core SRAM;
- cluster SRAM and PIM;
- core SRAM and compute arrays where required.

A future descriptor includes:

```text
source address
 destination address
 length
 stride
 tile dimensions
 transfer direction
 completion ID
 protection metadata
```

## 11. Addressing

Memory addresses should identify at least:

```text
memory tier
super-cluster
core
bank
row/word
```

The exact physical address encoding remains open until the interconnect and package topology are frozen.

## 12. Determinism

The accelerator does not require a CPU-style coherent cache hierarchy.

Memory ownership is compiler/runtime managed.

The architecture defines explicit synchronization points for:

- DMA completion;
- tile availability;
- PIM completion;
- compute completion;
- inter-cluster transfer completion.

## 13. Verification plan

The memory subsystem should be verified independently before large-scale integration.

Required tests:

1. single-bank read/write;
2. simultaneous read/write;
3. bank-conflict handling;
4. burst transfers;
5. DMA descriptor execution;
6. cluster-to-core transfer;
7. core-to-cluster transfer;
8. PIM data visibility;
9. reset/initialization;
10. randomized address/data regression;
11. ECC/parity fault injection when enabled.

## 14. PPA gates

The proposed capacities and widths are starting points. They must be swept during ASIC PPA analysis.

At minimum evaluate:

- 8/16/32 core SRAM banks;
- 128/256/512-bit data paths;
- single/dual-port implementations;
- SRAM capacity alternatives;
- cluster SRAM banking;
- HBM controller counts.

The selected design must satisfy timing, area, power, routability, and reliability constraints simultaneously.

## 15. Evidence classification

| Item | Status |
|---|---|
| 256 KiB/core SRAM target | Projected architectural target |
| 64 GiB aggregate core SRAM | Calculated from target capacity |
| 64 MiB/Super-Cluster SRAM target | Projected architectural target |
| 2 GiB aggregate cluster SRAM | Calculated from target capacity |
| 128 GB/s/core | Calculated from 256-bit × 2 GHz × two paths |
| 33.554432 PB/s aggregate local target | Calculated |
| 8–16 HBM stacks | Architecture exploration range |
| HBM total bandwidth | TBD |
| Physical SRAM area/power | TBD until PDK/technology analysis |
| Sustaining 1.0737 EFLOPS from this hierarchy | Not yet demonstrated |

## 16. Next implementation step

Create parameterized RTL blocks for:

```text
cosmos_core_sram
cosmos_cluster_sram
cosmos_dma
cosmos_hbm_interface_model
```

Then build a small memory traffic simulator around a 4-core configuration and measure whether the intended dataflow can keep the 32×32 arrays fed.
