# Cosmos X1 — Processing-In-Memory Architecture

**Status:** Phase 1 architectural specification  
**Evidence:** Projected

## Objective

Cosmos X1 uses processing-in-memory (PIM) as an architectural strategy to reduce movement of frequently reused AI operands between compute and storage.

## Logical model

```text
             ┌──────────────────────┐
             │      DMA / Fabric    │
             └──────────┬───────────┘
                        │
                ┌───────▼────────┐
                │ Local memory   │
                │ banks          │
                └───┬────────┬───┘
                    │        │
             ┌──────▼──┐  ┌──▼──────┐
             │ PIM op  │  │ Systolic│
             │ engine  │  │ compute │
             └─────────┘  └─────────┘
```

## Architectural requirements

1. Memory must be bankable so independent accesses can proceed in parallel.
2. PIM operations must have deterministic latency or explicitly documented variable-latency completion.
3. PIM operations must not silently change the FP4 numeric contract.
4. DMA and PIM accesses require defined ownership/arbitration rules.
5. Data movement must be measurable so PIM provides a quantifiable benefit rather than an assumed one.

## Candidate operations

Initial candidates are intentionally limited:

- vector add;
- scalar/vector multiply;
- FP4 accumulation assistance;
- reductions;
- tile-local transforms;
- data rearrangement required by the systolic scheduler.

The exact physical implementation is TBD and must be validated against the selected SRAM technology.

## Verification plan

The PIM block will be tested against a reference model for:

- functional equivalence;
- address/bank selection;
- read-after-write behaviour;
- concurrent DMA/PIM accesses;
- reset and cancellation;
- deterministic completion;
- saturation/overflow behaviour where applicable.

## Evidence boundary

PIM is currently an architectural proposal. Claims about actual energy savings, SRAM integration, density, or throughput remain projected until synthesis, memory-macro integration, and silicon measurements exist.
