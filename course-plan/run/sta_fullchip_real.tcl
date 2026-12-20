set report_default_significant_digits 4
set D /home/h18/sta-tmp/fullchip
read_liberty /home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
read_liberty $D/libs/vortex_sp_32x1024_w4_tt.lib
read_liberty $D/libs/vortex_sp_32x256_w1_tt.lib
read_liberty $D/libs/vortex_sp_64x128_w8_tt.lib
read_liberty $D/libs/vortex_dp_80x64_w4_tt.lib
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
set rpt $D/fullchip_real.rpt
if {[catch {report_checks -path_delay max -group_count 5 -format full_clock -digits 3 > $rpt} err]} {
  puts "FMT_ERR $err"
  report_checks -path_delay max -group_count 5 -digits 3 > $rpt
}
if {[catch {report_checks -path_delay min -group_count 5 -format full_clock -digits 3 >> $rpt} err]} {
  puts "FMT_ERR2 $err"
  report_checks -path_delay min -group_count 5 -digits 3 >> $rpt
}
if {[catch {report_check_types -max_slew -max_capacitance -max_fanout -violators >> $rpt} err]} {
  puts "CHK_ERR $err"
}
puts "STUDENT_MINI_FULLCHIP_SETUP"
report_worst_slack -max -digits 3
report_tns -max -digits 3
puts "STUDENT_MINI_FULLCHIP_HOLD"
report_worst_slack -min -digits 3
report_tns -min -digits 3
puts "STUDENT_MINI_FULLCHIP_COMPLETE"
