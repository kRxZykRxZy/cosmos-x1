# Cosmos X1 — Phase 3: Verification

## Objective

Turn the Phase 2 RTL foundation into a reproducible verification environment with self-checking simulation, assertions, deterministic reference models, and a path toward formal verification.

## Evidence policy

- **Verified:** a check has actually executed and passed in a reproducible tool run.
- **Calculated:** derived mathematically from verified constants.
- **Projected:** an engineering target that still needs measurement.

Phase 3 must not convert projected 1 EFLOPS, 2 GHz, 1.2 MW, bandwidth, area, or manufacturability claims into verified claims.

## Verification layers

### 1. Unit verification

- FP4 reference model
- FP4 MAC RTL
- reset and valid latency
- signed accumulation
- zero-product behavior

### 2. Block verification

- 32x32 systolic array
- scratchpad/SRAM
- control/status registers
- performance counters
- DMA
- command queue
- tile scheduler

### 3. Core integration verification

The core testbench must compare hardware outputs against a software golden model, not merely check that `done` or a counter changed.

For a production 32x32 tile, the testbench should verify:

`C[r][c] = sum(k=0..31) A[r][k] * B[k][c]`

using the Cosmos FP4 E2M1 v0.2 codebook and Q29.2 accumulation contract.

A reduced `N=4` configuration is encouraged for fast development simulation. The production configuration remains `N=32`.

## Assertions

`rtl/core/cosmos_mac_sva.sv` checks the MAC's one-cycle registered valid pipeline and reset behavior. These properties are intentionally small and tool-portable so they can be used by both simulation assertion engines and formal tools that support SystemVerilog Assertions.

## Self-checking simulation

`sim/testbenches/tb_cosmos_mac.sv` contains directed arithmetic checks for positive, negative, large, and zero products.

Future core tests should include:

1. reset
2. single MAC
3. repeated MAC
4. negative operands
5. zero operands
6. maximum finite magnitude
7. accumulation overflow policy
8. systolic wavefront timing
9. full matrix comparison
10. scratchpad read/write
11. register read/write
12. counter accounting
13. DMA transfer correctness
14. command ordering
15. scheduler completion
16. illegal-command/error handling

## Randomized verification

After directed tests are stable, generate randomized FP4 tiles in software and compare every valid output element against the RTL. Record a deterministic seed for every failure.

Minimum useful campaign:

- 1,000 random 4x4 tiles
- 100 random 8x8 tiles
- selected 32x32 regression vectors

These are test targets, not claimed results until actually executed.

## Formal verification

`sim/formal/cosmos_mac_formal.sv` is a starting harness for proving valid-pipeline invariants. It is not a complete proof of numerical correctness or the entire Cosmos X1 architecture.

Formal work should expand to:

- reset safety
- no spurious valid
- FIFO ordering
- scheduler state exclusivity
- DMA bounds
- command acceptance rules
- counter monotonicity
- deadlock/liveness properties

## Coverage goals

Track at least:

- every FP4 magnitude code
- both signs
- zero and non-zero products
- positive and negative accumulation
- reset transitions
- valid/idle transitions
- all scheduler states
- command opcodes
- DMA directions
- error conditions

Coverage numbers are evidence only after a real simulator/formal run produces them.

## Phase 3 exit criteria

- RTL lint clean for the verified file set.
- MAC arithmetic self-check passes.
- FP4 software model and RTL agree over directed and randomized vectors.
- Systolic array produces correct full-tile results for the supported schedule.
- Core integration test is self-checking.
- Assertions run without failures in simulation.
- Formal invariants have a recorded proof result where the selected tool supports them.
- Regression command is reproducible on Windows and Linux.
- Any unsupported or unverified architectural feature is explicitly marked.

## Current status

Phase 3 infrastructure has been added, but the complete Phase 3 exit criteria are **not yet verified**. In particular, the existing systolic implementation still needs a complete wavefront/data-valid verification pass, and no claim of full formal coverage or production PPA is made.
