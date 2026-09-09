# Cosmos X1 silicon validation

Phase 10 hardware-validation workspace.

## Intended structure

```text
silicon/
├── README.md
├── bringup/
├── firmware/
├── tests/
├── measurements/
├── correlation/
└── reports/
```

## Measurement rule

Every silicon result must identify the exact silicon revision, workload, clock, voltage, temperature and measurement method.

No empty or simulated result should be presented as a silicon measurement.

## Bring-up order

1. Board/package inspection
2. Power/reset
3. Clock
4. Debug interface
5. Memory
6. Interconnect
7. FP4 compute
8. Systolic array
9. PIM
10. Full workloads
11. Performance/power/thermal characterization
12. Stress and repeatability

The directory is a framework until actual Cosmos X1 silicon exists.
