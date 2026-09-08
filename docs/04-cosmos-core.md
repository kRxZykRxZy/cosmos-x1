# Cosmos X1 — Cosmos Core Specification

**Revision:** v0.4 architectural prototype  
**Status:** Projected architecture; RTL integration prototype

## 1. Purpose

A **Cosmos Core** is the repeated compute tile used to scale Cosmos X1. Each core contains one 32×32 FP4 E2M1 systolic array, local scratchpad/PIM interfaces, deterministic control, and performance counters.

## 2. Core-level targets

| Parameter | Target |
|---|---:|
| FP4 MAC lanes | 1,024 |
| Array | 32 × 32 |
| Clock | 2.0 GHz target |
| Peak operations/cycle | 2,048 |
| Peak throughput/core | 4.096 TOPS |
| Local bandwidth target | 128 GB/s |
| Accumulator format | signed Q29.2 prototype |

The 4.096 TOPS figure is calculated from 1,024 MACs × 2 operations/MAC/cycle × 2 GHz.

## 3. Datapath

```text
input tile -> deterministic controller -> 32x32 FP4 systolic MACs -> accumulator tile -> output
```

## 4. Local storage

The core is designed around explicitly managed local storage rather than a conventional speculative cache hierarchy. The v0.4 prototype exposes a small synchronous scratchpad interface so the architecture can be exercised before selecting a physical SRAM macro.

Future implementation parameters include scratchpad capacity, banking, port count, bank-conflict policy, ECC/parity, PIM operations, and DMA/request queue depth.

## 5. Deterministic execution

The controller accepts a tile descriptor, issues a known sequence of compute and movement operations, and exposes completion/counter state. No speculative execution is required by the architecture.

## 6. Performance counters

The prototype defines counters for accepted tiles, completed tiles, active compute cycles, idle cycles, accumulated MAC operations, local read/write beats, and protocol errors.

## 7. Scaling

`32 × 8,192 × 1,024 = 268,435,456 MACs`.

At 2 GHz and two operations per MAC, the mathematical peak is 1.073741824 EFLOPS.

## 8. Evidence classification

- **Calculated:** lane counts, operation rate, theoretical peak.
- **Prototype RTL:** interfaces and control structures in this repository.
- **Projected:** final SRAM, physical timing, power, thermal performance, and silicon utilization.
