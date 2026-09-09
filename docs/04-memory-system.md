# Cosmos X1 — Memory System Architecture v0.2

**Status:** Phase 1 architectural specification  
**Evidence:** Calculated / Projected

## 1. Design goal

Keep high-reuse AI data physically and logically close to compute while providing deterministic movement between HBM, cluster SRAM, core SRAM, the interconnect, and PIM resources.

## 2. Memory hierarchy

```text
Host / System Memory
        │
        ▼
      HBM
        │
        ▼
HBM controllers / DMA
        │
        ▼
Global deterministic fabric
        │
        ▼
Super-Cluster SRAM (L2)
        │
        ├───────────────┐
        ▼               ▼
Core-local SRAM (L1)   PIM
        │               │
        └───────┬───────┘
                ▼
          32×32 FP4 array
```

Cosmos X1 is explicitly managed rather than relying on a conventional CPU-style cache hierarchy.

## 3. Core-local SRAM

Baseline architectural target:

**256 KiB SRAM per Cosmos Core**

With 262,144 cores:

`256 KiB × 262,144 = 64 GiB` aggregate core-local SRAM capacity.

The SRAM is intended to hold active tiles of weights, activations, partial results, and scheduling metadata. It is not yet a fixed silicon macro specification.

The memory should be physically banked so the 32×32 FP4 array can receive multiple independent operand streams per cycle.

## 4. Super-Cluster SRAM

Baseline architectural target:

**64 MiB shared SRAM per Super-Cluster**

With 32 Super-Clusters:

`64 MiB × 32 = 2 GiB` aggregate Super-Cluster SRAM capacity.

This level provides a larger tile-reuse buffer and reduces unnecessary HBM traffic.

The final capacity, bank count, macro type, ECC, and physical organization remain subject to ASIC PPA analysis.

## 5. HBM

HBM is the high-capacity external memory tier.

Initial architecture exploration:

- 8–16 HBM stacks/controllers;
- planning envelope of approximately 1 TB/s per stack if supported by the selected HBM generation;
- approximately 8–16 TB/s aggregate planning bandwidth under that assumption.

These values are **not claimed silicon specifications**. The actual HBM generation, stack capacity, controller count, interface width, package/interposer, frequency, power, and achievable bandwidth must be selected from real available technology.

HBM is intentionally not assigned the 32 PB/s headline bandwidth. HBM supplies bulk data to the much faster on-chip hierarchy; data reuse, SRAM, PIM, and deterministic tiling prevent every MAC from requiring a fresh HBM transaction.

## 6. Origin of the 32 PB/s figure

The architecture currently assigns a target of **128 GB/s of application-visible local memory movement per core**.

```text
128 GB/s × 262,144 cores
= 33,554,432 GB/s
= 33.554432 PB/s decimal
```

Therefore the headline **≥32 PB/s** requirement refers to aggregate internal/local movement, not HBM bandwidth.

This figure remains an architectural target until the memory banks, interfaces, interconnect, clock, arbitration, and physical implementation are defined and measured.

## 7. How 128 GB/s/core must eventually be implemented

The 128 GB/s/core target must be decomposed into real physical transactions.

A candidate implementation could use multiple independent SRAM banks operating in parallel. The exact bank count and width are deliberately left open until PPA analysis.

For every implementation, record:

```text
bank width × transfers/cycle × clock
-------------------------------------
        protocol / conflict effects
```

The resulting number must be compared with the application-visible 128 GB/s target.

## 8. Bandwidth classes

Every benchmark must distinguish:

### Raw bandwidth

Physical bits transferred across an interface per second.

### Payload bandwidth

Useful bytes after protocol overhead.

### Application-visible bandwidth

Useful bytes actually delivered to the workload.

### Aggregate bandwidth

The sum across independent banks/interfaces/cores.

Cosmos X1 must never label the aggregate local bandwidth as HBM bandwidth.

## 9. Data movement strategy

The intended tiled dataflow is:

```text
HBM
 ↓
Cluster SRAM
 ↓
Core SRAM
 ↓
FP4 systolic array / PIM
 ↓
Core SRAM
 ↓
Cluster SRAM
```

Weights and activations with high reuse should remain in L1/L2 SRAM for as many operations as practical. PIM operations can perform selected transformations or reductions close to stored data.

DMA engines should overlap movement with compute where the dependency graph permits it.

## 10. DMA contract

A DMA descriptor should encode at least:

- source address;
- destination address;
- transfer length;
- stride;
- tile dimensions;
- operation type;
- completion identifier;
- protection/permission metadata.

The exact descriptor format is an RTL design task.

## 11. Banking and ports

The final bank architecture must specify:

- number of banks;
- word width;
- depth;
- read/write latency;
- number of ports;
- read/write conflict behaviour;
- ECC/parity policy;
- clock domain;
- reset state;
- arbitration policy.

A single-port SRAM must not be assumed to deliver the complete 128 GB/s/core target by itself.

## 12. PIM

PIM is intended for operations where moving data out of memory would be more expensive than performing a supported operation near the stored data.

The PIM specification must define:

- supported operations;
- operand precision;
- accumulator precision;
- supported SRAM/bank locations;
- command format;
- synchronization;
- result visibility;
- error handling.

PIM bandwidth must be reported separately from ordinary SRAM bandwidth.

## 13. Coherency and ownership

Cosmos X1 does not assume a CPU-style coherent cache hierarchy. Tile ownership is explicitly managed by the compiler/runtime/dataflow scheduler.

Any shared-memory feature introduced later must define visibility, ordering, ownership, invalidation/update behaviour, and synchronization.

## 14. ECC and integrity

Production memory should evaluate ECC or parity according to memory level and reliability requirements. Fabric transfers should use an integrity mechanism appropriate to the final protocol.

The exact implementation is deferred until technology and reliability targets are frozen.

## 15. Verification requirements

The memory subsystem must eventually verify:

- SRAM read/write correctness;
- simultaneous bank access;
- bank conflicts;
- DMA correctness;
- tile ordering;
- PIM correctness;
- data integrity;
- deterministic synchronization;
- sustained local bandwidth;
- HBM transaction correctness;
- end-to-end tiled workload performance.

## 16. Required future measurements

The following values must eventually be measured rather than inferred:

| Metric | Current status |
|---|---|
| SRAM capacity/core | 256 KiB target |
| SRAM capacity/cluster | 64 MiB target |
| Aggregate core SRAM | 64 GiB calculated target |
| Aggregate cluster SRAM | 2 GiB calculated target |
| HBM capacity | TBD |
| HBM bandwidth | TBD / technology-dependent |
| Local bandwidth/core | 128 GB/s target |
| Aggregate local bandwidth | 33.554432 PB/s calculated target |
| Sustained application bandwidth | TBD |
| SRAM power | TBD |
| HBM power | TBD |
| Memory latency | TBD |

## 17. Evidence rule

The architecture currently contains **targets and calculated scaling**, not measured memory-system performance.

A future FPGA/ASIC/silicon report must identify the exact configuration and distinguish:

`HBM bandwidth ≠ local SRAM bandwidth ≠ PIM bandwidth ≠ aggregate fabric bandwidth`.

This distinction is mandatory for any external performance claim.
