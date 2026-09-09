# Cosmos X1 — Programming Model

**Status:** Phase 1 architectural specification  
**Evidence:** Projected

## 1. Programming model

Cosmos X1 is intended to expose a tile-oriented dataflow model rather than a general-purpose CPU instruction set.

The fundamental unit of work is a tensor tile:

```text
allocate → load → schedule → compute → reduce → store/forward
```

## 2. Command model

A future command stream will contain operations conceptually equivalent to:

```text
LOAD_TILE
PIM_OP
GEMM_FP4
REDUCE
STORE_TILE
BARRIER
SIGNAL
```

The exact binary encoding is deferred to the RTL/ISA specification phase.

## 3. Tile execution

A tile command identifies:

- input locations;
- output location;
- tile dimensions;
- numeric mode;
- destination core/cluster where required;
- dependency identifiers;
- completion policy.

The scheduler transforms this description into deterministic local operations.

## 4. Synchronization

Synchronization primitives should be explicit rather than dependent on speculative execution.

Candidate mechanisms include:

- local completion flags;
- cluster barriers;
- dependency counters;
- packet acknowledgements;
- event IDs.

## 5. Compiler/runtime boundary

A future compiler or runtime is expected to lower tensor operations into Cosmos command streams. The hardware contract must therefore remain stable enough that software can target multiple scaled configurations.

## 6. Portability

A workload written for a small development configuration should preserve its semantic behaviour when mapped to a larger configuration. Mapping, partitioning, and routing may change, but numeric semantics and command meaning must remain versioned and deterministic.

## 7. Initial supported workload class

Phase 1 prioritizes dense matrix/tensor workloads, especially FP4 GEMM-like operations and transformer inference kernels. Broader operators can be added after the base dataflow contract is verified.
