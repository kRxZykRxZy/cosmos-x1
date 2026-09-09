# Cosmos X1 — Phase 2: Production-Oriented RTL

## Objective

Phase 2 converts the Phase 1 architectural contract into a modular, synthesizable RTL implementation that can be linted, simulated, synthesized, and later mapped onto an FPGA or ASIC PDK.

## Deliverables

- Cosmos Core integration wrapper
- 32×32 FP4 systolic compute array
- technology-independent synchronous SRAM model
- core control/status registers
- deterministic performance counters
- scratchpad integration
- self-checking RTL smoke tests
- clean module boundaries for later DMA, network, and cluster integration

## Current RTL hierarchy

```text
cosmos_core
├── cosmos_systolic_32x32
│   └── 1024 FP4 MAC PEs
├── local scratchpad model
├── control/status interface
└── performance monitoring
```

## Design rules

1. RTL must remain synthesizable SystemVerilog.
2. No `real` arithmetic is permitted in hardware modules.
3. FP4 arithmetic follows `Cosmos FP4 E2M1 v0.2`.
4. Accumulation uses the documented Q29.2 representation.
5. Technology-specific SRAM macros are deferred to the ASIC phase.
6. Performance targets remain projected until measured by synthesis, FPGA, or silicon.
7. Every new block requires a self-checking testbench before it is considered verified.

## Core interface direction

The Phase 2 core exposes deterministic start/clear controls, operand lanes, scratchpad access, completion status, counters, and tile output. Later phases will replace the simple direct operand interface with a command/DMA path.

## Verification status

- FP4 reference model: implemented
- FP4 MAC RTL: prototype
- 32×32 systolic RTL: prototype
- Core wrapper: implemented
- SRAM model: implemented
- Control/status block: implemented
- Performance monitor: implemented
- Full functional verification: **not yet complete**
- FPGA implementation: **not yet complete**
- ASIC synthesis/PPA: **not yet complete**
- GDSII/OASIS: **not yet generated**

## Phase 2 exit criteria

Phase 2 is complete only when:

- all RTL modules lint cleanly under the selected simulator/linter;
- deterministic core tests pass;
- matrix results match the golden model for representative and randomized cases;
- reset and control paths are covered;
- counters are independently checked;
- no known synthesis blockers remain;
- a reproducible Windows/Linux simulation command is documented.
