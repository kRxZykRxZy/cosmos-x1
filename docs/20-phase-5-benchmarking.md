# Phase 5 — Benchmarking

## Objective

Turn the Cosmos X1 FPGA prototype into reproducible, auditable performance measurements. Every result must identify whether it is measured, calculated from measured values, or projected.

## Benchmark classes

### 1. Microbenchmarks

- FP4 MAC throughput
- accumulator throughput
- tile completion latency
- sustained valid-cycle rate
- idle/stall behavior

### 2. Matrix workloads

- GEMM 4x4
- GEMM 8x8
- GEMM 16x16
- GEMM 32x32 where resources permit
- rectangular GEMM where supported

### 3. AI workloads

- vector/matrix multiply
- convolution lowered to GEMM
- attention projection primitives
- MLP layers

These workloads should initially use deterministic synthetic tensors so that every output can be compared with the software reference model.

## Metrics

For a run with `M` completed MAC operations and elapsed time `T`:

`MAC/s = M / T`

`OPS/s = 2 * M / T`

For a measured clock `F` and utilization `U`:

`effective OPS/s = peak OPS/s * U`

Do not call calculated peak throughput a measured throughput.

## Correctness gate

A benchmark is valid only when its output matches the reference model within the explicitly defined FP4/Q29.2 numerical contract. A performance number from a failing correctness run is discarded.

## Reproducibility record

Every benchmark result should record:

- Git commit SHA
- RTL version
- FPGA vendor
- FPGA part number
- tool version
- synthesis settings
- implementation settings
- clock constraint
- achieved frequency
- workload dimensions
- input pattern/seed
- cycle count
- MAC count
- measured throughput
- power measurement method, if available
- temperature, if available
- correctness result

## Benchmark result format

Store machine-readable results under `bench/results/` using JSON. Human-readable summaries belong under `docs/benchmarks/`.

## Statistical method

For deterministic hardware, report both total elapsed cycles and derived throughput. For host-controlled measurements, run multiple repetitions and report median plus minimum/maximum. Warm-up runs must be excluded when software/runtime initialization affects timing.

## Comparison policy

External accelerator comparisons must use equivalent precision, workload dimensions, batch size, and measurement boundaries. Do not compare Cosmos peak theoretical throughput against another device's measured application throughput.

## Phase 5 exit criteria

- [ ] deterministic microbenchmark suite implemented
- [ ] software reference comparison implemented
- [ ] FPGA benchmark harness implemented
- [ ] JSON result schema implemented
- [ ] correctness gate enforced
- [ ] cycle/MAC counters cross-checked
- [ ] at least one real FPGA result captured
- [ ] throughput calculated from measured data
- [ ] reproducibility record stored
- [ ] benchmark report generated

No Phase 5 performance claim is considered verified until a real hardware run supplies the measurement.
