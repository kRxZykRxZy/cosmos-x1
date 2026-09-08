# Cosmos X1 — Executive Architectural Brief

## 1. Overview

Cosmos X1 is a proposed massively parallel AI accelerator architecture designed around low-precision FP4 computation, processing-in-memory (PIM), deterministic dataflow execution, and a hierarchical high-bandwidth interconnect.

The initial system target is approximately **1 EFLOPS of peak FP4 compute** and **32 PB/s of aggregate internal bandwidth** at a nominal **2.0 GHz** operating point.

Cosmos X1 is currently an architectural and digital-design project. Claims in this document are targets, calculations, or projections unless explicitly marked as verified implementation results.

## 2. Target system organization

The reference architecture contains:

- 32 Super-Clusters
- 8,192 Cosmos Cores per Super-Cluster
- 262,144 Cosmos Cores total
- 1,024 FP4 MAC units per Cosmos Core
- 268,435,456 MAC units total
- 2.0 GHz target clock

A 1,024-MAC core performing one MAC per MAC unit per cycle produces 2,048 counted operations per cycle. The complete 262,144-core configuration therefore has a theoretical peak of:

`262,144 × 1,024 × 2 × 2 GHz = 1.073741824 × 10^18 operations/s`

or approximately **1.074 EFLOPS**.

The 1 EFLOPS headline is therefore treated as a rounded system target with architectural headroom.

## 3. Compute model

The native low-precision format is **FP4 E2M1**. A MAC is counted as two operations for FLOPS reporting: one multiplication and one addition.

The first implementation milestone is a cycle-accurate FP4 MAC followed by a 32×32 systolic array. Accumulation precision and exact special-value semantics will be specified by the numerical architecture document and verified against a software reference model.

## 4. Data movement

Cosmos X1 aims to minimize expensive movement of operands between physically separate compute and memory resources. Local PIM structures are intended to keep frequently reused data close to compute engines.

The aggregate internal bandwidth target is **at least 32 PB/s**. The reference local-bandwidth calculation of 128 GB/s per core gives:

`128 GB/s × 262,144 = 33,554,432 GB/s`

or approximately **33.55 PB/s** decimal aggregate local bandwidth.

Therefore 32 PB/s is documented as a minimum aggregate target rather than an exact physical bandwidth number.

## 5. Interconnect

The architecture uses a hierarchical 3D physical interconnect with logical power-of-two addressing. The 32 Super-Clusters require a 5-bit cluster identifier. The 262,144 global cores require an 18-bit core identifier:

- 5 bits: Super-Cluster ID
- 13 bits: Core ID within Super-Cluster

The implementation documents will distinguish physical topology, link width, routing protocol, packet format, and logical addressing rather than treating them as the same concept.

## 6. Dataflow execution

Cosmos X1 is intended to favor deterministic dataflow scheduling over speculative general-purpose execution. The compiler is expected to determine tensor placement, operation placement, and communication schedules for supported workloads.

Hardware flow control, buffering, synchronization, and exceptional conditions remain explicit implementation responsibilities and will be validated in RTL.

## 7. Thermal and power targets

The initial system power target is **1.2 MW** for the complete logically unified architecture. At 1 EFLOPS, this corresponds to a headline energy target of approximately:

`1.2 MW / 1 EFLOPS = 1.2 pJ/operation`

This is a project target, not a demonstrated silicon result.

A direct-to-chip microfluidic cooling concept is proposed for high-density implementations. Exact channel geometry, coolant, pressure, thermal resistance, package construction, and allowable junction temperature require physical engineering validation.

## 8. Development philosophy

Cosmos X1 will be developed from a small executable reference upward:

`FP4 arithmetic → MAC → systolic array → Cosmos Core → tile → cluster → Super-Cluster → system projection`

The project will not claim that the full exascale system has been implemented until the relevant evidence exists.

## 9. Evidence classification

All technical claims use one of three classifications:

### Verified

Demonstrated by executable RTL, simulation, formal verification, synthesis, FPGA, or silicon measurement.

### Calculated

Mathematically derived from verified architectural parameters.

### Projected

A future engineering target requiring implementation evidence.

This distinction is a core requirement of the Cosmos X1 technical due-diligence package.
