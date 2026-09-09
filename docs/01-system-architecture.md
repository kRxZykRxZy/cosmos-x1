# Cosmos X1 — System Architecture Specification v0.2

## 1. Hierarchy

```text
Cosmos X1
├── Host / external memory
├── HBM subsystem (capacity + bulk bandwidth)
├── Global deterministic fabric
└── 32 Super-Clusters
    ├── Cluster SRAM / shared tile buffers
    └── 8,192 Cosmos Cores
        ├── Core-local SRAM / scratchpad
        ├── PIM resources
        └── 1 × 32×32 FP4 MAC array
```

The memory hierarchy is explicitly separated from the compute hierarchy. HBM is the high-capacity external memory tier; the very large 32 PB/s-class figure is primarily an **aggregate on-chip/local movement target**, not HBM bandwidth.

## 2. Scaling constants

| Parameter | Value |
|---|---:|
| Super-Clusters | 32 = 2^5 |
| Cores/Super-Cluster | 8,192 = 2^13 |
| Total Cores | 262,144 = 2^18 |
| MACs/Core | 1,024 = 2^10 |
| Total MACs | 268,435,456 = 2^28 |
| Clock target | 2 GHz |
| Operations/MAC/cycle | 2 |
| Operations/Core/cycle | 2,048 |
| Peak operations/cycle | 536,870,912 |
| Peak operations/second | 1.073741824 × 10^18 |

## 3. Performance derivation

For one core:

`1,024 MACs × 2 operations/MAC × 2 GHz = 4.096 TOPS`

For 262,144 cores:

`4.096 TOPS × 262,144 = 1,073,741.824 TOPS`

which is approximately **1.074 EFLOPS**.

The architecture therefore exceeds the 1 EFLOPS headline target on paper, leaving approximately 7.37% peak-compute headroom.

## 4. Memory hierarchy

Cosmos X1 uses a multi-level explicitly managed memory hierarchy:

```text
                         Host / System Memory
                                  │
                                  ▼
                         HBM memory subsystem
                                  │
                           HBM controllers
                                  │
                                  ▼
                       Global deterministic fabric
                                  │
                 ┌────────────────┴────────────────┐
                 │                                 │
          Super-Cluster SRAM                 DMA / routing
                 │                                 │
          ┌──────┴──────┐                          │
          │             │                          │
     Core-local SRAM   PIM ◄────────────────────────┘
          │             │
          └──────┬──────┘
                 ▼
           32×32 FP4 array
```

### L0 — PE/register state

Registers and pipeline state feed the 32×32 MAC array. This level is the lowest-latency storage and is not counted as the bulk SRAM capacity.

### L1 — Core-local SRAM

Each Cosmos Core has a dedicated, explicitly managed SRAM scratchpad. The architectural baseline is **256 KiB/core**, subject to ASIC PPA validation.

At 262,144 cores:

`256 KiB × 262,144 = 64 GiB` aggregate core-local SRAM capacity.

This is a design target, not a fabricated silicon capacity.

The local SRAM is banked so that multiple operand streams can feed the 32×32 array without relying on a single physical SRAM port.

### L2 — Super-Cluster SRAM

Each Super-Cluster has a shared tile buffer target of **64 MiB**, subject to PPA and packaging validation.

`64 MiB × 32 = 2 GiB` aggregate cluster SRAM target.

This level is intended for tile reuse between cores and to reduce HBM traffic.

### L3 — HBM

HBM is the high-capacity memory tier for weights, activations, model state, and large working sets.

The initial architectural exploration should evaluate **8–16 HBM stacks/controllers**, with an aspirational aggregate bandwidth envelope of approximately **8–16 TB/s** if a 1 TB/s-per-stack assumption is selected. This is a planning envelope only; the actual HBM generation, stack count, controller width, package topology, and achievable bandwidth must be selected from real memory/package technology.

HBM therefore **does not provide the 32 PB/s figure**. Its purpose is to supply data to the on-chip hierarchy while SRAM/PIM/data reuse absorb the enormous internal compute demand.

## 5. Origin of the 32 PB/s bandwidth target

The current reference model assigns approximately **128 GB/s of application-visible local memory movement per core**.

`128 GB/s × 262,144 cores = 33,554,432 GB/s`

`= 33.554432 PB/s decimal`

This is an **aggregate local/on-chip bandwidth target**. It should be decomposed into measurable physical paths before any claim of implementation feasibility:

```text
Core SRAM ↔ MAC/PIM
        +
Core SRAM ↔ Cluster SRAM
        +
Cluster SRAM ↔ Fabric
        +
Fabric ↔ HBM controllers
```

The 128 GB/s/core number must ultimately be expressed as actual bank width × transfers/cycle × clock, with bank conflicts and protocol overhead included.

For example, a future implementation could realize a local 128 GB/s target through multiple independent SRAM banks rather than one 128 GB/s memory port. The exact bank count and width remain PPA-dependent.

## 6. Bandwidth accounting rules

Every future bandwidth result must identify which of these it represents:

1. **Raw link bandwidth** — physical bits transferred per second.
2. **Payload bandwidth** — useful bytes after protocol overhead.
3. **Application-visible bandwidth** — useful data delivered to the workload.
4. **Aggregate bandwidth** — sum across independently operating interfaces.

Cosmos X1 must not present aggregate local bandwidth as HBM bandwidth.

## 7. Data movement and reuse

The programming model should tile workloads so that frequently reused weights/activations remain in L1/L2 SRAM or are processed through PIM before returning to HBM.

The intended data path is:

```text
HBM
 ↓
Cluster SRAM
 ↓
Core SRAM
 ↓
32×32 FP4 array / PIM
 ↓
Core SRAM
 ↓
Cluster SRAM
```

A compiler/runtime should minimize repeated HBM transfers and schedule deterministic DMA operations around compute tiles.

## 8. Banking

The final number of SRAM banks is implementation-dependent. The architecture requires enough independent banks to prevent one physical memory port from becoming the universal bottleneck.

Each bank must define:

- word width;
- depth;
- read/write latency;
- number of ports;
- conflict behaviour;
- ECC/parity policy;
- clock domain;
- reset state.

The 256 KiB/core and 64 MiB/cluster capacities are architectural targets and must be revisited after synthesis and physical-design results.

## 9. DMA

DMA is responsible for moving tiles between HBM/fabric-visible memory and SRAM.

A DMA descriptor should eventually encode at least:

- source address;
- destination address;
- transfer length;
- stride;
- tile dimensions;
- operation type;
- completion identifier;
- protection/permission metadata.

The exact descriptor format is a Phase 2/RTL contract.

## 10. Coherency

Cosmos X1 does not assume a conventional CPU-style coherent cache hierarchy. Local memory ownership is explicitly managed by the accelerator dataflow/runtime model.

Any shared-memory feature introduced later must specify:

- visibility point;
- ordering rules;
- ownership;
- invalidation/update behaviour;
- synchronization primitives.

## 11. Error handling

Production implementation should consider parity or ECC for stored data and integrity checks for fabric transfers. The exact mechanism depends on memory technology and system reliability requirements.

## 12. Physical/package implications

The memory architecture creates several physical-design requirements:

- HBM must be placed close enough to the package/interposer interfaces to meet bandwidth and signal-integrity targets.
- Cluster SRAM should be physically distributed to reduce long-wire traffic.
- Core-local SRAM should be placed adjacent to its compute array where practical.
- The global fabric must provide deterministic paths between cluster memory and compute.
- Power delivery and thermal design must account for simultaneous SRAM, interconnect, HBM-controller, and compute activity.

The final package, interposer, HBM generation, SRAM macro, voltage, frequency, wire lengths, and achievable bandwidth cannot be fixed without a target process and package technology.

## 13. Verification requirements

Memory-system verification must eventually demonstrate:

- correct DMA transfers;
- no data corruption across hierarchy levels;
- correct bank-conflict behaviour;
- deterministic ordering;
- correct PIM results;
- correct HBM-controller transactions in the chosen implementation;
- measured local bandwidth;
- measured external-memory bandwidth;
- sustained compute under representative tiled workloads.

## 14. Evidence status

| Item | Status |
|---|---|
| Core-local SRAM concept | Architectural target |
| 256 KiB/core | Projected target |
| 64 MiB/cluster | Projected target |
| 64 GiB aggregate core SRAM | Calculated from projected target |
| 2 GiB aggregate cluster SRAM | Calculated from projected target |
| HBM tier | Planned/candidate |
| 8–16 HBM planning envelope | Projected exploration range |
| 128 GB/s/core | Architectural bandwidth target |
| 33.554432 PB/s aggregate | Calculated architectural target |
| 32 PB/s headline | Calculated from local-bandwidth model |
| Physical feasibility | Not yet demonstrated |

No measured HBM, SRAM, package, or 32 PB/s silicon result is claimed by this document.
