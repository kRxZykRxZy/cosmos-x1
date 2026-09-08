# Cosmos X1 — System Architecture Specification v0.1

## 1. Hierarchy

```text
Cosmos X1
└── 32 Super-Clusters
    └── 8,192 Cosmos Cores
        └── 1 × 32×32 FP4 MAC array
```

## 2. Scaling constants

| Parameter | Value |
|---|---:|
| Super-Clusters | 32 = 2^5 |
| Cores/Super-Cluster | 8,192 = 2^13 |
| Total Cores | 262,144 = 2^18 |
| MACs/Core | 1,024 = 2^10 |
| Total MACs | 268,435,456 = 2^28 |
| Clock target | 2 GHz |
| Operations/MAC/cycle | 2 |
| Operations/Core/cycle | 2,048 |
| Peak operations/cycle | 536,870,912 |
| Peak operations/second | 1.073741824 × 10^18 |

## 3. Performance derivation

For one core:

`1,024 MACs × 2 operations/MAC × 2 GHz = 4.096 TOPS`

For 262,144 cores:

`4.096 TOPS × 262,144 = 1,073,741.824 TOPS`

which is approximately **1.074 EFLOPS**.

The architecture therefore exceeds the 1 EFLOPS headline target on paper, leaving approximately 7.37% peak-compute headroom.

## 4. Bandwidth model

The current reference model assigns approximately 128 GB/s of useful local memory movement per core.

`128 GB/s × 262,144 cores = 33,554,432 GB/s`

This is approximately **33.55 PB/s** using decimal units.

The system requirement is therefore expressed as **≥32 PB/s aggregate internal bandwidth**. Future network and memory documents must define whether bandwidth is measured as raw link bandwidth, payload bandwidth, or application-visible bandwidth.

## 5. Global addressing

An 18-bit global core identifier is sufficient for 262,144 cores.

Suggested logical split:

```text
[17:13] Super-Cluster ID   5 bits
[12:00] Local Core ID    13 bits
```

This gives 32 Super-Clusters and 8,192 local core IDs per Super-Cluster.

## 6. Physical versus logical topology

The reference concept uses a 3D physical mesh and power-of-two logical routing. These are treated as separate architectural layers:

- Physical topology: how routers and links are physically connected.
- Logical topology: how addresses and routes are represented.
- Routing protocol: how traffic selects paths and handles congestion/faults.

The final implementation must define all three explicitly.

## 7. Development scope

v0.1 does not attempt to instantiate 262,144 RTL cores in simulation. Instead, a parameterized core/tile hierarchy will allow small executable configurations to be verified and then scaled mathematically.

Recommended simulation configurations:

- 1 core
- 4 cores
- 16 cores
- 64 cores
- 256 cores
- 1,024 cores

The same parameterized architecture should support larger synthesis configurations where practical.
