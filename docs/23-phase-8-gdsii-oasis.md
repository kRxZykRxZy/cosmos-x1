# Phase 8 — GDSII / OASIS and Tapeout Handoff

## Objective

Define the controlled final-layout export and tapeout handoff process for Cosmos X1.

Phase 8 is the boundary between physical implementation and delivery of a foundry-ready layout database. A GDSII or OASIS file must only be called **tapeout-ready** after the selected foundry/MPW program, PDK, physical-design database and required signoff checks have been completed.

## Layout data flow

```text
RTL
  |
  v
Synthesis
  |
  v
Floorplan
  |
  v
Placement / CTS / Routing
  |
  v
Extraction + Signoff
  |
  v
Final physical database
  |
  +----> GDSII
  |
  +----> OASIS
  |
  +----> Signoff reports
  |
  +----> Checksums / manifest
  |
  v
Foundry / MPW handoff
```

## GDSII and OASIS

GDSII and OASIS are physical-layout interchange formats. They are not generated directly from the current RTL repository by simply converting SystemVerilog.

The layout database must come from an actual physical-design flow using a real PDK and the appropriate technology layer definitions.

OASIS may be preferred for very large designs because it can represent layout more compactly, but the required format is determined by the foundry or fabrication program.

## Tapeout package

The release package should contain, as required by the selected foundry:

```text
release/
├── layout/
│   ├── cosmos_x1.gds
│   └── cosmos_x1.oas
├── netlist/
│   └── final_gate.v
├── timing/
│   ├── setup.rpt
│   └── hold.rpt
├── power/
│   └── postroute_power.rpt
├── physical_signoff/
│   ├── drc.rpt
│   ├── lvs.rpt
│   ├── erc.rpt
│   ├── antenna.rpt
│   ├── density.rpt
│   └── ir_em.rpt
├── constraints/
│   └── final.sdc
├── manifest/
│   ├── release.yaml
│   └── SHA256SUMS
└── README.md
```

The exact files must follow the foundry's tapeout checklist; this repository intentionally does not invent a universal foundry submission package.

## Final signoff gates

Before layout export is considered a candidate for tapeout:

- [ ] correct PDK/version recorded
- [ ] correct process/design rules loaded
- [ ] final netlist frozen
- [ ] final floorplan frozen
- [ ] power grid verified
- [ ] placement complete
- [ ] CTS complete
- [ ] routing complete
- [ ] extraction complete
- [ ] setup timing closed
- [ ] hold timing closed
- [ ] signal integrity requirements met
- [ ] IR-drop limits met
- [ ] electromigration limits met
- [ ] DRC clean
- [ ] LVS clean
- [ ] ERC clean
- [ ] antenna clean
- [ ] density/fill requirements met
- [ ] metal fill inserted and rechecked where required
- [ ] final layout database generated
- [ ] final database reopened/validated
- [ ] checksums generated
- [ ] release manifest generated
- [ ] foundry submission checklist reviewed

## Layout integrity

The final GDSII/OASIS database must be checked after export. Export success alone does not prove correctness.

At minimum, the release process should verify:

1. The exported database can be opened by the signoff/layout tool.
2. Cell hierarchy is intact.
3. Expected top-cell name is present.
4. Required layer numbers/purposes exist.
5. Boundary and manufacturing layers are present as required.
6. Database units and scale are correct.
7. Final DRC/LVS results correspond to the same frozen layout revision.
8. The checksum matches the released file.

## Reproducibility manifest

Every final-layout artifact should record:

- Cosmos X1 Git commit
- RTL/netlist revision
- PDK name and version
- standard-cell library version
- SRAM macro version
- physical-design tool versions
- extraction tool/version
- signoff tool/version
- process corner
- voltage
- temperature
- clock constraint
- top-cell name
- GDSII/OASIS file size
- SHA-256 checksum
- signoff report identifiers

## IP and security

Tapeout databases contain extremely valuable implementation IP. Release handling should use controlled access, encryption where appropriate, authenticated transfer and an auditable chain of custody.

Foundry-specific confidential PDK files should not be committed to the public repository.

## Evidence policy

**Verified:** a real physical-design/signoff flow generated the layout and the corresponding checks passed.

**Calculated:** checksums, file sizes and other deterministic metadata derived from actual artifacts.

**Projected:** any claim about manufacturability, yield, silicon performance or production readiness that has not been demonstrated in silicon.

## Current Cosmos X1 status

The repository currently defines the tapeout process but does **not** contain a claimed tapeout-ready GDSII/OASIS database. Such files can only be produced after Phase 7 physical implementation is executed against a selected real PDK.

## Phase 8 exit criteria

Phase 8 is complete when a real final physical database has passed the required signoff gates, been exported to the foundry-required format(s), independently revalidated, checksummed, manifested and packaged according to the selected fabrication program's submission requirements.
