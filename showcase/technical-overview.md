# Cosmos X1 — Non-Confidential Technical Overview

## 1. Purpose

Cosmos X1 explores a highly parallel AI accelerator architecture optimized around low-precision FP4 computation and deterministic movement of data between compute and local memory.

## 2. Compute architecture

The architecture scales a 32×32 systolic compute tile into a larger core/cluster hierarchy. Each architectural core is planned around 1,024 MAC-capable compute elements. The system-level core count is 262,144 in the current v0.1 architecture model.

The peak figure of approximately 1.074 EFLOPS is a **calculated theoretical peak**, derived from the architectural count, 2.0 GHz target clock, and two operations per MAC. It is not a measured silicon result.

## 3. Numerical format

The primary low-precision format is FP4 E2M1. The RTL and reference model define the current project interpretation of the four-bit format. Accumulation uses a wider integer representation to avoid intermediate overflow.

## 4. Memory and data movement

The design uses local SRAM, cluster-level memory, hierarchical bandwidth planning, and deterministic interconnect concepts. The 32 PB/s figure is an aggregate architectural target, not a measured memory-system throughput result.

## 5. Verification philosophy

Cosmos X1 uses executable simulation, independent reference models, CI regression, and evidence records. Every public technical claim is classified as verified, calculated, or projected.

## 6. Implementation target

The current physical concept targets a 2 nm-class GAA process at 2.0 GHz. Process-dependent timing, voltage, leakage, density, yield, packaging, thermal performance, and power remain implementation questions.

## 7. Diligence path

Initial discussion → confidentiality agreement → controlled technical review → RTL/verification review → synthesis/PPA review where available → commercial/IP review → licence, acquisition, or collaboration terms.

This document intentionally omits proprietary implementation details that are unnecessary for first-contact evaluation.
