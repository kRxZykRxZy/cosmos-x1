# Cosmos X1 — Diligence Index

## A. Executive

- `showcase/teaser.md`
- `showcase/technical-overview.md`
- `showcase/verification-summary.md`
- `showcase/commercial-overview.md`

## B. Architecture

- `docs/00-executive-brief.md`
- `docs/00-phase-1-architecture-spec.md`
- `docs/01-system-architecture.md`
- Core, memory, interconnect, PIM and cluster specifications under `docs/`

## C. RTL

- `rtl/`
- Release/commit identifier should always be recorded before delivery.

## D. Verification

- `verification/`
- `sim/`
- `evidence/`
- CI workflow and reproducibility instructions.

## E. ASIC / implementation

- `asic/`
- Constraints, synthesis flow, physical-flow notes, and tapeout/release manifests.

## F. Commercial / IP

- `commercial/`
- Ownership/provenance records should be maintained separately from public-facing material.

## G. Known limitations

The latest verification status and open issues must be included in every diligence release. No stale benchmark, projection, or generated build artifact should be presented as current evidence.

## Release discipline

Every buyer package should record:

- Git commit SHA.
- Date/time of package creation.
- Included paths.
- Verification status.
- Known open issues.
- Licence/dependency status.
- Disclosure classification.
