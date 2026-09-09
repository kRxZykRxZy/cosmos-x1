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
| Target process | 2 nm-class GAA nanosheet |
| Peak operations/cycle | 2,048 |
| Peak throughput/core | 4.096 TOPS |
| Local bandwidth target | 128 GB/s |
| Accumulator format | signed Q29.2 prototype |

The 4.096 TOPS figure is calculated from 1,024 MACs × 2 operations/MAC/cycle × 2 GHz.

## 3. Datapath

```text
input tile -> deterministic controller -> 32x32 FP4 systolic MACs -> accumulator tile -> output
```

## 4. Physical implementation target: 2 GHz / 2 nm

The current physical-design target is **2.0 GHz operation on a 2 nm-class process using GAA nanosheet transistor technology**. This is an implementation target, not a demonstrated silicon result.

The 2 GHz point is intended as a balanced frequency target for the massively parallel compute fabric. A 0.5 ns clock period is already reflected in the ASIC timing-constraint prototype.

GAA nanosheet devices are expected to provide improved electrostatic control and reduced leakage relative to older transistor architectures. This can provide additional voltage/frequency headroom, although the actual voltage, leakage, frequency, and yield depend on the selected foundry process, standard-cell library, SRAM macros, physical design, workload, and binning.

### Preliminary power and thermal envelope

For early system-level planning, Cosmos X1 may use a **400–700 W per accelerator package** envelope as a provisional engineering range. This range is a planning assumption rather than a calculated or measured result. Final power must be established through RTL activity estimates, synthesis, place-and-route, IR-drop analysis, thermal modelling, and eventually silicon measurements.

At this power class, conventional data-center liquid-cooling infrastructure is a plausible cooling approach, subject to package thermal resistance, hotspot density, coolant temperature, cold-plate design, and rack-level heat rejection.

### Evidence classification

- **Target:** 2 nm-class GAA process and 2.0 GHz operating point.
- **Engineering assumption:** preliminary 400–700 W package-level power envelope.
- **Projected:** final voltage, leakage, physical timing, thermal performance, yield, and sustained power.
- **Not yet demonstrated:** production 2 nm silicon operating at 2 GHz.

## 5. Local storage

The core is designed around explicitly managed local storage rather than a conventional speculative cache hierarchy. The v0.4 prototype exposes a small synchronous scratchpad interface so the architecture can be exercised before selecting a physical SRAM macro.

Future implementation parameters include scratchpad capacity, banking, port count, bank-conflict policy, ECC/parity, PIM operations, and DMA/request queue depth.

## 6. Deterministic execution

The controller accepts a tile descriptor, issues a known sequence of compute and movement operations, and exposes completion/counter state. No speculative execution is required by the architecture.

## 7. Performance counters

The prototype defines counters for accepted tiles, completed tiles, active compute cycles, idle cycles, accumulated MAC operations, local read/write beats, and protocol errors.

## 8. Scaling

`32 × 8,192 × 1,024 = 268,435,456 MACs`.

At 2 GHz and two operations per MAC, the mathematical peak is 1.073741824 EFLOPS.

## 9. Evidence classification

- **Calculated:** lane counts, operation rate, theoretical peak.
- **Prototype RTL:** interfaces and control structures in this repository.
- **Target:** 2 nm-class GAA process and 2 GHz operating point.
- **Engineering assumption:** preliminary 400–700 W package power envelope.
- **Projected:** final SRAM, physical timing, power, thermal performance, and silicon utilization.
