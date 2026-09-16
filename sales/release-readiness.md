# Cosmos X1 — Sale Readiness Gate

## Purpose

This file defines what must be true before a technical package is presented as a diligence-ready release.

## Gate A — Engineering integrity

- [x] FP4 reference/model exists.
- [x] Dedicated systolic verification exists.
- [x] SRAM read/write verification evidence exists.
- [x] CI regression exists.
- [x] Arithmetic widths are explicit in the critical FP4 path.
- [x] Parameterized SRAM address widths are hardened in the memory hierarchy.
- [ ] Independent external RTL review.
- [ ] FPGA or synthesized PPA evidence.
- [ ] Silicon measurement.

## Gate B — Documentation

- [x] Executive/technical material.
- [x] Buyer-safe teaser.
- [x] Verification status summary.
- [x] Disclosure matrix.
- [x] Evidence/release policy.
- [x] Engineering quality standard.
- [ ] Final independently reviewed IP provenance package.

## Gate C — Commercial

- [x] First-contact sales workflow.
- [x] Diligence index.
- [x] NDA process guidance.
- [ ] Counsel-reviewed transaction documents.
- [ ] Final licence/assignment terms.
- [ ] Buyer-specific diligence package.

## Current positioning

Cosmos X1 is ready for **initial strategic outreach and technical-interest discussions**. It should not yet be represented as production-ready silicon IP or as measured 1-EFLOPS hardware.

## Release discipline

Every diligence release must record the exact Git commit SHA and the verification status at that SHA. If a material RTL change lands, affected evidence must be rerun before the package is called current.
