set report_default_significant_digits 6
set num_threads 4
read_liberty /home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
foreach i {00 01 02 03 04 05 06 07 08 09 10 11 12 13 14 15 16 17 18 19 20 21 22 23 24} {
  read_liberty /home/h18/rom-bank-opt/abstracts/student_mini_cpu_rom_bank_${i}.lib
}
read_liberty /home/h18/sta-tmp/cleanlibs/vortex_sp_32x1024_w4_TT_1p8V_25C.lib
read_verilog /home/h18/sta-tmp/6_final.v_34
link_design cpu_student_mini_physical_top_asic
read_sdc /home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/top/6_final.sdc
read_spef /home/h18/sta-tmp/6_final.spef_9400
set_propagated_clock [all_clocks]
puts "MEASURE wns_setup [sta::worst_slack -max]"
puts "MEASURE tns_setup [sta::total_negative_slack -max]"
puts "MEASURE wns_hold [sta::worst_slack -min]"
puts "MEASURE tns_hold [sta::total_negative_slack -min]"
puts "MEASURE clocks [llength [all_clocks]]"
puts "MEASURE registers [llength [all_registers -data_pins]]"
puts "MEASURE instances [llength [get_cells *]]"
report_checks -path_delay max -slack_max 0 -group_count 5 -format summary
report_checks -path_delay min -slack_max 0 -group_count 5 -format summary
