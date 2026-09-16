# Cosmos X1 Release and Evidence Policy

## Evidence classes

### Verified

A claim supported by executable RTL simulation, formal verification, synthesis/implementation output, or measured silicon data. The evidence must be reproducible and tied to a commit/tool version where practical.

### Calculated

A deterministic mathematical result derived from documented architectural parameters. Calculated results are not measurements.

### Projected

An engineering target, estimate, or implementation assumption that requires future evidence.

## Evidence record minimum

Each important evidence record should state:

- claim;
- classification;
- test name;
- source commit;
- tool/version;
- host/environment where relevant;
- command or reproducibility procedure;
- result;
- limitations;
- date.

## Commercial release rule

A commercial package must never silently promote a projected or calculated claim to verified status. If an implementation changes, invalidate affected evidence until rerun.

## Buyer diligence

A prospective buyer should be able to reproduce material claims from a clean checkout or receive a documented reason why a claim cannot yet be reproduced.
