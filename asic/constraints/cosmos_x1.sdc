# Cosmos X1 Phase 6 timing constraints
# Portable SDC skeleton. Bind the clock port to the selected ASIC top.

create_clock -name cosmos_clk -period 0.500 [get_ports clk]

# 0.5 ns = 2.0 GHz architectural target.
# Input/output delays must be replaced with package/interface-specific values
# after the top-level ASIC interface is frozen.
set_input_delay 0.100 -clock cosmos_clk [all_inputs]
set_output_delay 0.100 -clock cosmos_clk [all_outputs]

# Conservative default clock uncertainty; replace after clock-tree methodology
# and PVT characterization are available.
set_clock_uncertainty 0.050 [get_clocks cosmos_clk]
