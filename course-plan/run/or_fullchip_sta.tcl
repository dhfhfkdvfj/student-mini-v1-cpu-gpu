set report_default_significant_digits 4
set D /home/h18/sta-tmp/fullchip
set M /home/h18/course/student-mini-v1-cpu-gpu/sources/grading/evidence/vortex-physical/macros
puts "ORF_BEGIN"
read_lef /home/h18/orfs/flow/platforms/sky130hd/lef/sky130_fd_sc_hd_merged.lef
foreach m {vortex_dp_80x64_w4 vortex_sp_32x1024_w4 vortex_sp_32x256_w1 vortex_sp_64x128_w8} {
  read_lef $M/$m.lef
}
read_liberty /home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
read_liberty $D/stubs/vortex_sram_stub.lib
foreach q {q0 q1 q2 q3} { read_verilog $D/$q.v }
read_verilog $D/top/top.v
link_design vortex_physical_top
read_sdc $D/top/top.sdc
set_propagated_clock [all_clocks]
read_spef $D/top/top.spef
foreach q {q0 q1 q2 q3} {
  if {[catch {read_spef -path vortex_physical_top_${q}_inst $D/$q.spef} e]} {
    puts "SPEF_ERR $q $e"
  }
}
if {[catch {
puts "MEASURE wns_setup [sta::worst_slack -max]"
puts "MEASURE tns_setup [sta::total_negative_slack -max]"
puts "MEASURE wns_hold [sta::worst_slack -min]"
puts "MEASURE tns_hold [sta::total_negative_slack -min]"
puts "MEASURE clocks [llength [all_clocks]]"
puts "MEASURE registers [llength [all_registers -data_pins]]"
} e]} { puts "MEASURE_ERR $e" }
set rpt $D/or_fullchip.rpt
if {[catch {report_checks -path_delay max -group_path_count 5 -format full_clock_expanded -digits 3 > $rpt} e]} {
  puts "RPT_ERR1 $e"
  if {[catch {report_checks -path_delay max -group_count 5 -format full_clock -digits 3 > $rpt} e2]} { puts "RPT_ERR2 $e2" }
}
puts "STUDENT_MINI_FULLCHIP_SETUP"
if {[catch {report_worst_slack -max -digits 3} e]} { puts "WS_ERR $e" }
if {[catch {report_tns -max -digits 3} e]} { puts "TNS_ERR $e" }
puts "STUDENT_MINI_FULLCHIP_HOLD"
if {[catch {report_worst_slack -min -digits 3} e]} { puts "WH_ERR $e" }
if {[catch {report_tns -min -digits 3} e]} { puts "TH_ERR $e" }
puts "STUDENT_MINI_FULLCHIP_COMPLETE"
puts "ORF_END"
exit
