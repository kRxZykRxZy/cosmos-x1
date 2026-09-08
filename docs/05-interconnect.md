# Cosmos X1 — Interconnect Specification

**Revision:** v0.5 prototype  
**Status:** Architectural definition / RTL prototype

## 1. Goal

Cosmos X1 requires deterministic movement of small tiles and control packets between 262,144 compute cores. The first implementation models a packet-switched fabric with explicit source, destination, payload, and operation fields.

## 2. Logical addressing

The global core address is 18 bits:

- bits `[17:13]`: Super-Cluster ID, 0–31
- bits `[12:0]`: local core ID, 0–8191

This matches `32 × 8192 = 262144` cores.

## 3. Prototype packet

```text
63            59 58           41 40 39 38 37 36             0
+---------------+---------------+--+--+--+--+----------------+
| destination   | source        |op|v |r |r | payload         |
|    [17:13]    |   [17:0]      |  |  |  |  |     [36:0]      |
+---------------+---------------+--+--+--+--+----------------+
```

The exact wire encoding is provisional; the repository RTL uses a compact local packet structure suitable for simulation.

## 4. Routing policy

The initial router uses deterministic dimension-ordered routing. A packet first resolves Super-Cluster direction, then local-core direction. Adaptive routing is intentionally excluded from the first proof-of-concept so that latency and ordering are reproducible.

## 5. Flow control

The prototype uses ready/valid handshaking. A transmitter may only advance a packet when the downstream endpoint is ready. Future versions may add credit-based flow control and virtual channels if required by congestion analysis.

## 6. Physical topology

The architecture distinguishes the **logical routing topology** from the eventual **physical topology**. A logical power-of-two address space does not imply that the final die must literally implement a hypercube. The physical network will be selected after floorplanning, wire-delay, power, congestion, and thermal analysis.

## 7. Verification targets

The interconnect verification plan must measure:

- packet delivery correctness
- ordering guarantees
- backpressure behavior
- deadlock freedom under defined traffic classes
- latency distribution
- sustained injection rate
- error detection/recovery behavior

No claim of zero-latency or unlimited bandwidth is made by this prototype.
