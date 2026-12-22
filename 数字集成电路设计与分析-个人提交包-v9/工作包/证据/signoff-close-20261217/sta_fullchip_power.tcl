set report_default_significant_digits 4
set D /home/h18/sta-tmp/fullchip
read_liberty /home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
read_liberty /home/h18/sta-tmp/cleanlibs/vortex_sp_32x1024_w4_TT_1p8V_25C.lib
read_liberty /home/h18/sta-tmp/cleanlibs/vortex_sp_32x256_w1_TT_1p8V_25C.lib
read_liberty /home/h18/sta-tmp/cleanlibs/vortex_sp_64x128_w8_TT_1p8V_25C.lib
read_liberty /home/h18/sta-tmp/cleanlibs/vortex_dp_80x64_w4_TT_1p8V_25C.lib
foreach q {q0 q1 q2 q3} {
  read_verilog $D/$q.v
}
read_verilog $D/top/top.v
link_design vortex_physical_top
read_sdc $D/top/top.sdc
set_propagated_clock [all_clocks]
read_spef $D/top/top.spef
foreach q {q0 q1 q2 q3} {
  read_spef -path vortex_physical_top_${q}_inst $D/$q.spef
}
puts "MEASURE wns_setup [sta::worst_slack -max]"
puts "MEASURE tns_setup [sta::total_negative_slack -max]"
puts "MEASURE wns_hold [sta::worst_slack -min]"
puts "MEASURE tns_hold [sta::total_negative_slack -min]"
puts "MEASURE clocks [llength [all_clocks]]"
puts "MEASURE registers [llength [all_registers -data_pins]]"
puts "MEASURE instances [llength [get_cells *]]"
set_power_activity -global -activity 0.1 -duty 0.5
puts "POWER_BEGIN"
report_power
puts "POWER_END"
