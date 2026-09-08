# Cosmos Core — v0.2

## Purpose

The Cosmos Core is the repeatable compute tile inside each Super-Cluster. v0.2 defines the numerical contract that later PIM, routing, compiler and scheduling layers must target.

## Compute datapath

Each core contains one 32×32 FP4 E2M1 MAC array, giving 1,024 MACs/core.
At 2.0 GHz and two operations per MAC per cycle:

- 1,024 MACs/cycle
- 2,048 arithmetic operations/cycle
- 4.096 TOPS/core peak
- 262,144 cores → 268,435,456 MACs
- theoretical system peak → 1.073741824 EFLOPS

The 1 EFLOPS figure is therefore a target with approximately 7.37% arithmetic headroom.

## FP4 numerical contract

Cosmos FP4 E2M1 v0.2 uses a 4-bit sign/exponent/mantissa representation with the finite magnitude set:

`0, 0.5, 1, 1.5, 2, 3, 4, 6`

The sign is bit 3 and the lower three bits select the magnitude. NaN, infinity and subnormal handling are not part of this revision.

## Accumulation

The prototype accumulator uses signed Q29.2 fixed point. An integer accumulator value `A` represents `A/4` in real units. Because every FP4 operand is an integer number of half-units, every FP4 product is exactly representable in quarter-units.

This is an implementation contract for the prototype, not a final silicon datapath width decision.

## Pipeline contract

The initial MAC is one registered stage around the multiply/accumulate operation. The v0.3 array propagates operands horizontally/vertically and performs output-stationary accumulation in each PE.

## Evidence status

- FP4 value table: **Defined**
- Reference model: **Implemented**
- FP4 MAC RTL: **Implemented prototype**
- 32×32 array: **Implemented prototype**
- 2 GHz timing closure: **Projected**
- Physical area/power: **Projected**
