# Technology-independent synthesis-flow template.
# Replace library/PDK setup with the selected technology's official flow.

# Example command structure for a commercial or open-source synthesis tool:
# read_verilog -sv <RTL sources>
# current_design cosmos_core
# link
# source asic/constraints/cosmos_x1.sdc
# compile / synthesize
# report_area
# report_timing
# report_power
# write_verilog asic/reports/cosmos_core_gate.v

# No fabricated foundry library is referenced here.
