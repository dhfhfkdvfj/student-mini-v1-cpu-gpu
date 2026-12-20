set report_default_significant_digits 4
read_liberty /home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
read_verilog /tmp/sta_plain/6_final.v
link_design vortex_physical_top
read_sdc /home/h18/course/student-mini-v1-cpu-gpu/physical/gpu/top/6_final.sdc
read_spef /tmp/sta_plain/6_final.spef
set_propagated_clock [all_clocks]
puts "MEASURE wns_setup [sta::worst_slack -max]"
puts "MEASURE tns_setup [sta::total_negative_slack -max]"
puts "MEASURE wns_hold [sta::worst_slack -min]"
puts "MEASURE tns_hold [sta::total_negative_slack -min]"
puts "MEASURE clocks [llength [all_clocks]]"
puts "MEASURE endpoints [llength [all_registers -data_pins]]"
report_checks -path_delay max -slack_max 0 -group_count 10 -format summary
report_checks -path_delay min -slack_max 0 -group_count 10 -format summary
