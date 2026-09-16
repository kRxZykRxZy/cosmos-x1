# Cosmos X1 Engineering Quality Standard

## Objective

Keep RTL, verification, documentation, and release material at a level suitable for serious technical diligence.

## RTL rules

- Use explicit widths for arithmetic and interfaces.
- Do not rely on implicit signedness or expression sizing.
- Use `logic` and strongly typed parameters consistently.
- Avoid magic numbers; use named localparams or package constants.
- Guard parameterized widths against zero-width vectors.
- Keep combinational and sequential responsibilities clear.
- Reset state deterministically where required by the interface contract.
- Document latency and handshake semantics at module boundaries.
- Do not silently truncate arithmetic results.
- Avoid latches unless explicitly intentional and documented.

## Verification rules

- Prefer independent reference models.
- Test boundary values, not only nominal values.
- Test reset, backpressure, completion, idle, and repeated transactions.
- Include negative/error-path tests where interfaces expose errors.
- Keep regression tests deterministic.
- Pin tool versions for reproducibility.
- Record exact commit SHAs for evidence.
- Never weaken an assertion merely to obtain a passing build; fix the underlying contract or explicitly change the specification.

## Performance claims

Every number must be labelled **Verified**, **Calculated**, or **Projected**. Measured silicon data must never be mixed with architectural projections.

## Documentation rules

Architecture documentation must agree with RTL names, widths, interfaces, and current parameters. Deprecated interfaces should be removed or explicitly marked as historical.

## Release rules

A release candidate must contain:

1. reproducible build instructions;
2. regression status;
3. known issues;
4. commit SHA;
5. dependency/licence inventory;
6. evidence index;
7. disclosure classification.
