# Cosmos X1 — Memory System Architecture

**Status:** Phase 1 architectural specification  
**Evidence:** Calculated / Projected

## 1. Design goal

Keep high-reuse AI data physically and logically close to compute while providing deterministic movement between local memory, DMA, the interconnect, and PIM resources.

## 2. Hierarchy

```text
Host / external memory
        │
        ▼
Super-Cluster memory interface
        │
        ▼
Cluster fabric / DMA
        │
        ├──────────────┐
        ▼              ▼
Core local SRAM      PIM
        │              │
        └──────┬───────┘
               ▼
        32×32 FP4 array
```

## 3. Local bandwidth target

The current architecture allocates a target of 128 GB/s of local bandwidth per core.

```text
128 GB/s × 262,144 cores
= 33,554,432 GB/s
= 33.554432 PB/s decimal
```

This is an aggregate architectural target, not a measured memory-system result.

## 4. Banking

The final number of banks is implementation-dependent. The architecture requires enough banking to avoid making a single physical SRAM port the universal bottleneck.

Each bank must define:

- word width;
- depth;
- read/write latency;
- number of ports;
- conflict behaviour;
- ECC/parity policy;
- clock domain;
- reset state.

## 5. DMA

DMA is responsible for moving tiles between the external/fabric-visible memory system and local storage.

A DMA descriptor should eventually encode at least:

- source address;
- destination address;
- transfer length;
- stride;
- tile dimensions;
- operation type;
- completion identifier;
- protection/permission metadata.

The exact descriptor format is a Phase 2 RTL contract.

## 6. Coherency

Cosmos X1 does not assume a conventional CPU-style coherent cache hierarchy. Local memory ownership is explicitly managed by the accelerator dataflow/runtime model.

Any shared-memory feature introduced later must specify:

- visibility point;
- ordering rules;
- ownership;
- invalidation/update behaviour;
- synchronization primitives.

## 7. Error handling

Production implementation should consider parity or ECC for stored data and integrity checks for fabric transfers. The exact mechanism depends on memory technology and system reliability requirements.

## 8. Physical implementation

The final SRAM capacity, aspect ratio, bank count, macro choice, voltage, frequency, wire lengths, and physical bandwidth cannot be fixed without a target process and package.

Therefore these remain implementation parameters rather than fabricated specifications.
