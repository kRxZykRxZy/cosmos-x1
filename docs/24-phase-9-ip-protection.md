# Phase 9 — IP Protection, Provenance and Commercial Readiness

## Objective

Establish a defensible intellectual-property and disclosure-control framework around Cosmos X1 before sensitive technical material is shared externally.

This phase defines engineering process and documentation controls. It is not legal advice, and patentability or ownership should be confirmed with a qualified UK patent attorney/solicitor before filing or public disclosure.

## IP inventory

Create an authoritative inventory covering:

- architecture and system topology
- FP4 E2M1 numerical format and execution semantics
- deterministic dataflow scheduling
- systolic-array organization
- PIM architecture
- memory hierarchy
- interconnect/routing architecture
- control and programming model
- compiler/runtime concepts
- microfluidic cooling architecture
- physical-design techniques
- RTL source
- verification infrastructure
- benchmark methodology
- physical implementation files
- documentation, diagrams and presentation material

For every item record:

- description
- first creation date
- author/contributor
- repository path
- commit hash
- dependencies
- third-party material, if any
- disclosure status
- potential protection route

## Provenance and chain of custody

Git history should be treated as engineering provenance, not as a substitute for legal IP registration.

Recommended evidence package:

```text
ip/provenance/
├── ip-register.yaml
├── contribution-log.md
├── disclosure-log.md
├── artifact-manifest.yaml
└── SHA256SUMS
```

For important releases, archive the exact Git commit, generated reports, source archive and checksums together.

## Disclosure policy

Before public disclosure of potentially patentable technical details:

1. Freeze the relevant engineering revision.
2. Record what was created and when.
3. Identify potentially novel features.
4. Obtain professional IP advice.
5. Determine whether patent filing, trade-secret treatment, copyright or a combination is appropriate.
6. Only then make the intended disclosure.

Do not assume that putting code in a private Git repository automatically establishes patent rights or ownership.

## Protection layers

### Patents

Potential patent candidates should be evaluated individually for novelty, inventive step/non-obviousness, usefulness and jurisdiction-specific requirements.

Possible claim areas include architectural mechanisms, dataflow mechanisms, memory/interconnect mechanisms and physical implementation techniques. These are candidate topics, not claims that are necessarily patentable.

### Copyright

Copyright can protect original source code, documentation and diagrams where applicable. It does not by itself protect an underlying hardware idea or functional concept.

### Trade secrets

Confidential implementation details can be protected through access controls and confidentiality agreements where legally appropriate. Trade-secret protection depends on maintaining secrecy.

### Contracts

External disclosure should use appropriate confidentiality and evaluation agreements. Any collaboration should define background IP, newly created IP, ownership, licensing rights and publication rights.

## Repository security

Recommended controls:

- private repository while sensitive work is being developed
- least-privilege access
- hardware/PDK files excluded from public releases
- secrets excluded from Git
- signed/tagged milestone releases where practical
- release checksums
- separate public and confidential documentation
- audit log for external disclosures

Never commit passwords, API keys, private certificates, foundry credentials or confidential PDK content.

## Secure data-room structure

A commercial technical data room can be organized as:

```text
01_Executive/
02_Architecture/
03_RTL/
04_Verification/
05_FPGA/
06_Benchmarking/
07_ASIC_PPA/
08_Physical_Design/
09_Tapeout/
10_IP_Legal/
11_Commercial/
12_Third_Party/
```

Access should be staged. A prospective partner does not need the same access as a foundry or a technical due-diligence team.

## External disclosure tiers

### Tier 0 — Public

High-level architecture, non-sensitive project description and already-disclosed material.

### Tier 1 — NDA technical overview

Detailed architecture, selected benchmark methodology and controlled diagrams.

### Tier 2 — Technical due diligence

RTL, verification results, synthesis/PPA data and detailed implementation information after appropriate agreements.

### Tier 3 — Fabrication/tapeout

PDK-dependent physical databases, GDSII/OASIS, signoff databases and foundry-sensitive material under the required agreements and procedures.

## Commercial licensing framework

A future license term sheet should define, at minimum:

- licensed IP scope
- field of use
- territory
- exclusivity/non-exclusivity
- upfront fee
- milestone payments
- royalties
- minimum commitments if applicable
- sublicensing
- improvements
- derivative works
- support obligations
- warranties/disclaimers
- indemnity
- confidentiality
- audit rights
- termination
- rights after termination

Do not treat speculative valuation figures as established market value.

## Due-diligence package

A serious buyer/licensee should be able to independently inspect:

- architecture specification
- RTL revision
- testbenches
- simulation logs
- formal results
- FPGA measurements
- ASIC synthesis reports
- physical-design reports
- benchmark results
- known limitations
- third-party dependencies
- IP ownership/provenance records

The package should make failures and unverified assumptions visible rather than hiding them.

## Phase 9 evidence policy

**Verified:** repository history, generated checksums and engineering artifacts that can actually be inspected.

**Process-defined:** disclosure controls, data-room structure and proposed licensing workflow.

**Legal status:** must be confirmed by qualified legal/IP professionals.

## Exit criteria

- [ ] IP inventory created
- [ ] provenance records established
- [ ] contribution/ownership records reviewed
- [ ] disclosure log established
- [ ] public vs confidential material separated
- [ ] repository secrets audit completed
- [ ] release/checksum procedure established
- [ ] data-room structure established
- [ ] NDA/disclosure workflow defined
- [ ] patent/trade-secret review completed with qualified counsel
- [ ] commercial licensing checklist established
