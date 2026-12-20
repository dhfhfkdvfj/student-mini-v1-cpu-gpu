read_liberty /home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
read_liberty /home/h18/sta-macros/vortex_physical_top_q0_typ.lib
read_liberty /home/h18/sta-macros/vortex_physical_top_q1_typ.lib
read_liberty /home/h18/sta-macros/vortex_physical_top_q2_typ.lib
read_liberty /home/h18/sta-macros/vortex_physical_top_q3_typ.lib
read_verilog /home/h18/course/student-mini-v1-cpu-gpu/physical/gpu/top/6_final.v.gz
link_design vortex_physical_top
read_sdc /home/h18/course/student-mini-v1-cpu-gpu/physical/gpu/top/6_final.sdc
read_spef /home/h18/course/student-mini-v1-cpu-gpu/physical/gpu/top/6_final.spef.gz
set_propagated_clock [all_clocks]
report_checks -path_delay max -group_count 3 -digits 4 > /mnt/c/1/course-plan/run/logs/sta_signoff/gpu_max.rpt
report_checks -path_delay min -group_count 3 -digits 4 > /mnt/c/1/course-plan/run/logs/sta_signoff/gpu_min.rpt
report_worst_slack -max -digits 4
report_worst_slack -min -digits 4
report_tns -digits 4
report_clock_min_period
report_clock_skew
puts "REG [llength [all_registers -data_pins]]"
puts "INST [llength [get_cells *]]"
puts "CLOCKS [llength [all_clocks]]"

exit
