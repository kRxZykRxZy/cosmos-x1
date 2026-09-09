# Cosmos X1 Benchmark Harness

Phase 5 benchmark infrastructure.

## Calculate throughput from measured data

PowerShell:

```powershell
python .\bench\benchmark.py --cycles 1000 --macs 4096 --clock-hz 100000000 --commit <git-sha> --workload GEMM-4x4 --correctness --out .\bench\results\example.json
```

The example values above are illustrative inputs only. They are **not Cosmos X1 measurements**.

## Rules

- A result must pass correctness before it is used for performance claims.
- Keep the exact Git commit SHA.
- Keep FPGA part/tool versions.
- Keep the measured clock frequency and cycle count.
- Record power only when actually measured.
- Never replace measured throughput with theoretical peak in a benchmark result.
