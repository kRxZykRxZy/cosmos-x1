# Cosmos X1
## Massively Parallel FP4 AI Accelerator Architecture

**Discussion status:** early-stage research/IP evaluation

Cosmos X1 is a research accelerator architecture built around massively parallel FP4 compute, deterministic dataflow execution, local memory, hierarchical interconnects, and a 32×32 systolic compute tile.

### Architecture snapshot

| Parameter | Current architectural value | Classification |
|---|---:|---|
| Compute cores | 262,144 | Calculated from architecture plan |
| MACs per core | 1,024 | Architectural parameter |
| Clock target | 2.0 GHz | Projected |
| Peak FP4 compute | ≈1.074 EFLOPS | Calculated |
| Aggregate internal bandwidth target | ≥32 PB/s | Projected/calculated architecture target |
| Target process | 2 nm-class GAA | Projected implementation target |
| Package power planning range | 400–700 W | Preliminary engineering assumption |

### What exists

- SystemVerilog RTL for core compute and memory/interconnect building blocks.
- FP4 E2M1 arithmetic model and verification infrastructure.
- 32×32 systolic-array implementation.
- Memory-subsystem RTL and reproducible simulation tests.
- Architecture, scaling, verification, ASIC-flow and commercial documentation.
- CI-based regression infrastructure.

### Verification boundary

The repository contains executable RTL verification evidence, including SRAM read/write smoke testing. Compute correctness is being actively hardened and must be treated according to the latest CI evidence rather than inferred from architectural projections.

### Opportunity

Cosmos X1 is available for discussion as a potential **technology licence, strategic partnership, IP acquisition, or engineering collaboration**, subject to technical diligence, IP review, and mutually agreed commercial terms.

### Important qualification

Cosmos X1 is **not represented as fabricated silicon**. The EFLOPS, bandwidth, process node, and power figures above are architectural calculations or targets unless explicitly marked otherwise in the project's evidence package.

**Contact:** owner-managed technical/IP discussion. Detailed material available through controlled diligence.
