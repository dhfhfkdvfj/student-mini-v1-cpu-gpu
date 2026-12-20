read_liberty /home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
read_liberty /mnt/c/1/course-plan/run/wp6/libs/vortex_physical_top_q0_typ.lib
read_liberty /mnt/c/1/course-plan/run/wp6/libs/vortex_physical_top_q1_typ.lib
read_liberty /mnt/c/1/course-plan/run/wp6/libs/vortex_physical_top_q2_typ.lib
read_liberty /mnt/c/1/course-plan/run/wp6/libs/vortex_physical_top_q3_typ.lib
read_verilog /mnt/c/1/course-plan/run/signoff/gpu_final.v
link_design vortex_physical_top
read_sdc /mnt/c/1/course-plan/run/signoff/gpu_final.sdc
read_spef /mnt/c/1/course-plan/run/signoff/gpu_final.spef
puts "CLOCKS=[get_clocks *]"
puts "WNS_SETUP=[sta::worst_slack -max]"
puts "WNS_HOLD=[sta::worst_slack -min]"
report_checks -path_delay max -digits 4 -group_count 2
report_checks -path_delay min -digits 4 -group_count 1
