# Cosmos X1 Performance Simulation

`cosmos_performance_model.py` is a deterministic, zero-cost architectural model.

## Run

```bash
python sim/performance/cosmos_performance_model.py
```

## What it models

- 32x32 output-stationary systolic tile
- FP4 MAC operation count
- wavefront occupancy over time
- 32 Super-Clusters
- 8,192 cores per Super-Cluster
- 262,144 total cores
- 1,024 MACs per core
- 2 GHz target frequency
- utilization scaling

## Evidence classification

The script produces **MODELLED/CALCULATED** results. It is not a silicon benchmark and must not be presented as measured FLOPS.

The one-tile cycle model explicitly counts valid PE/MAC events. The architecture-scale result then applies the defined core count, MAC count, frequency, and utilization assumptions.

For a future hardware benchmark, replace the modelled frequency/utilization assumptions with measured counters and wall-clock time.
