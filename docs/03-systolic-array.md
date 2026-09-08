# 32×32 Systolic Array — v0.3

## Architecture

Cosmos X1 uses a 32×32 output-stationary systolic array per core:

- 1,024 processing elements
- FP4 E2M1 multiply per valid cycle
- local accumulation in each PE
- A operands move left-to-right
- B operands move top-to-bottom
- partial sums remain stationary

## Wavefront execution

For matrix multiplication `C = A × B`, boundary streams must be skewed so that matching `A[i,k]` and `B[k,j]` reach PE `(i,j)` on the same cycle. The physical array therefore separates compute from tile scheduling: the array moves operands deterministically while the scheduler creates the temporal wavefront.

## Latency

The array has a Manhattan propagation distance of up to `2N-2` PE hops for an N×N tile. For N=32, the longest path is 62 hops. The first valid result therefore depends on the selected boundary skew and pipeline convention; the implementation must measure this in simulation rather than claiming a fixed latency prematurely.

## Interface

The RTL prototype exposes packed vectors containing N FP4 values on each A and B boundary, a clear signal for output-stationary accumulators, and a packed N×N result matrix of signed Q29.2 values.

## Scaling

The same structure is parameterized by `N` for small verification configurations. Recommended CI configurations are 2×2, 4×4 and 8×8 before full 32×32 simulation.

## Evidence status

- PE operand forwarding: **Implemented prototype**
- Output-stationary accumulation: **Implemented prototype**
- Full matrix scheduling/skew: **Next verification item**
- 32×32 2 GHz timing: **Projected**
