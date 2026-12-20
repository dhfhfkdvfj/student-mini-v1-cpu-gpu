set report_default_significant_digits 4
set num_threads 4
read_liberty /home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
read_verilog /home/h18/sta-tmp/6_final.v_4068
read_verilog /home/h18/sta-tmp/6_final.v_952
read_verilog /home/h18/sta-tmp/6_final.v_7421
read_verilog /home/h18/sta-tmp/6_final.v_1193
read_verilog /home/h18/sta-tmp/6_final.v_2669
link_design vortex_physical_top
read_sdc /home/h18/course/student-mini-v1-cpu-gpu/physical/gpu/top/6_final.sdc
read_spef /home/h18/sta-tmp/6_final.spef_632
read_spef /home/h18/sta-tmp/6_final.spef_4404
read_spef /home/h18/sta-tmp/6_final.spef_1727
read_spef /home/h18/sta-tmp/6_final.spef_8424
read_spef /home/h18/sta-tmp/6_final.spef_4686
set_propagated_clock [all_clocks]
puts "MEASURE wns_setup [sta::worst_slack -max]"
puts "MEASURE tns_setup [sta::total_negative_slack -max]"
puts "MEASURE wns_hold [sta::worst_slack -min]"
puts "MEASURE tns_hold [sta::total_negative_slack -min]"
puts "MEASURE clocks [llength [all_clocks]]"
puts "MEASURE registers [llength [all_registers -data_pins]]"
puts "MEASURE instances [llength [get_cells *]]"
set_power_activity -input -activity 0.1 -duty 0.5
report_power
report_checks -path_delay max -slack_max 0 -group_count 5 -format summary
report_checks -path_delay min -slack_max 0 -group_count 5 -format summary
