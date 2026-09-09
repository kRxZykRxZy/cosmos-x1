# Phase 7 — ASIC Physical Design

## Objective

Convert the synthesized Cosmos X1 design into a physically implementable database through floorplanning, power planning, placement, clock-tree synthesis (CTS), routing, extraction and signoff analysis.

Phase 7 does **not** claim that Cosmos X1 has been physically implemented. A real PDK, standard-cell library, SRAM macros, package assumptions and physical-design toolchain are required for measured results.

## Physical-design flow

```text
Gate-level netlist
      |
      v
Floorplan / die + core definition
      |
      v
Power delivery network
      |
      v
Macro placement
      |
      v
Standard-cell placement
      |
      v
Clock-tree synthesis
      |
      v
Global + detailed routing
      |
      v
Parasitic extraction
      |
      v
Post-route STA / power
      |
      v
DRC/LVS/ERC/antenna/density checks
```

## Hierarchical implementation strategy

Cosmos X1 is far too large to treat as one monolithic experimental block at the beginning. The implementation flow should proceed hierarchically:

1. FP4 MAC
2. 32x32 systolic array
3. Cosmos Core
4. representative Super-Cluster partition
5. full-chip hierarchical assembly

The full architecture contains 32 Super-Clusters, 8,192 cores per Super-Cluster and 262,144 cores total. Physical replication, routing and power-delivery feasibility must be established rather than assumed from RTL counts.

## Floorplanning

The floorplan must define:

- die/core dimensions
- utilization target
- placement rows
- macro regions
- I/O regions
- clock regions
- power domains
- routing blockages
- keepouts
- hierarchical boundaries

A first prototype should deliberately use conservative utilization and routing margins. Congestion reports should drive later refinement.

## Power delivery network

The PDN must support:

- core supply rails
- power rings
- power straps/mesh
- standard-cell rail connection
- SRAM supply connections
- package bumps/pads
- multiple voltage domains if introduced later

IR-drop and electromigration analysis are mandatory before treating power results as credible.

## Placement

Placement objectives:

- timing closure
- wirelength reduction
- congestion control
- clock locality
- balanced power distribution
- preservation of deterministic dataflow paths

The systolic array should be placed physically regular where practical so neighboring processing elements have short local connections.

## Clock-tree synthesis

The target clock is 2.0 GHz (500 ps period), but this is a design target rather than a demonstrated physical result.

CTS must measure:

- insertion delay
- skew
- clock transition
- clock buffer count
- clock power
- setup/hold impact

Clock gating or other low-power techniques must not violate the deterministic execution model.

## Routing

Routing must be evaluated for:

- congestion
- DRC violations
- timing degradation
- crosstalk where applicable
- antenna violations
- power-grid connectivity
- long global interconnects

The proposed high-bandwidth interconnect is an architectural target. Physical implementation must prove that its actual topology, layer assignment and signaling scheme can meet bandwidth and timing requirements.

## Parasitic extraction

Post-route parasitics must feed timing and power analysis. Pre-route estimates must not be presented as final silicon predictions.

Required outputs include:

- extracted RC data
- post-route timing
- setup/hold reports
- transition/capacitance violations
- power reports

## Thermal architecture

Cosmos X1 currently proposes direct-to-chip microfluidic cooling. Thermal design remains a future engineering task until a package, heat-transfer model, coolant, flow rate and physical geometry are specified and simulated/tested.

The 1.2 MW system power target is not a proof that a package can remove that heat.

## Signoff gates

Before Phase 7 can be declared complete, the implementation must demonstrate:

- [ ] legal floorplan
- [ ] connected PDN
- [ ] placement completed
- [ ] CTS completed
- [ ] routing completed
- [ ] post-route extraction completed
- [ ] setup timing closure
- [ ] hold timing closure
- [ ] acceptable congestion
- [ ] IR-drop analysis
- [ ] EM analysis
- [ ] DRC clean
- [ ] LVS clean
- [ ] ERC clean
- [ ] antenna checks clean
- [ ] density/fill checks complete
- [ ] reproducible reports archived

## Evidence policy

**Verified:** only results produced by an actual physical-design run with the specified PDK/tool versions.

**Calculated:** arithmetic scaling from measured block data.

**Projected:** architecture-level estimates, including full-chip area, 2 GHz operation, 1.2 MW power and 1 EFLOPS performance until physically demonstrated.

## Phase 7 exit criteria

A Phase 7 implementation is complete only when a reproducible physical-design run produces a routed database plus post-route timing, power, congestion, IR/EM and signoff reports for the selected technology.
