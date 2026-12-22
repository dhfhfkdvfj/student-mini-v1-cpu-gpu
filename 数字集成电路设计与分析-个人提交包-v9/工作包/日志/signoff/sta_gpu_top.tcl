set report_default_significant_digits 4
set num_threads 4
read_liberty /home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
read_liberty /mnt/c/1/course-plan/run/wp6/libs/vortex_physical_top_q0_typ.lib
read_liberty /mnt/c/1/course-plan/run/wp6/libs/vortex_physical_top_q1_typ.lib
read_liberty /mnt/c/1/course-plan/run/wp6/libs/vortex_physical_top_q2_typ.lib
read_liberty /mnt/c/1/course-plan/run/wp6/libs/vortex_physical_top_q3_typ.lib
read_verilog /home/h18/sta-tmp/6_final.v_9162
link_design vortex_physical_top
read_sdc /home/h18/course/student-mini-v1-cpu-gpu/physical/gpu/top/6_final.sdc
read_spef /home/h18/sta-tmp/6_final.spef_2669
set_propagated_clock [all_clocks]
puts "MEASURE wns_setup [sta::worst_slack -max]"
puts "MEASURE tns_setup [sta::total_negative_slack -max]"
puts "MEASURE wns_hold [sta::worst_slack -min]"
puts "MEASURE tns_hold [sta::total_negative_slack -min]"
puts "MEASURE clocks [llength [all_clocks]]"
puts "MEASURE registers [llength [all_registers -data_pins]]"
puts "MEASURE instances [llength [get_cells *]]"
set_power_activity -global -activity 0.1 -duty 0.5
report_power
report_checks -path_delay max -slack_max 0 -group_count 5 -format summary
report_checks -path_delay min -slack_max 0 -group_count 5 -format summary
