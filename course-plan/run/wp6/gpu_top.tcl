read_liberty /opt/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib

read_liberty /mnt/c/1/course-plan/run/wp6/libs/vortex_physical_top_q0_typ.lib
read_liberty /mnt/c/1/course-plan/run/wp6/libs/vortex_physical_top_q1_typ.lib
read_liberty /mnt/c/1/course-plan/run/wp6/libs/vortex_physical_top_q2_typ.lib
read_liberty /mnt/c/1/course-plan/run/wp6/libs/vortex_physical_top_q3_typ.lib
read_verilog /mnt/c/1/course-plan/run/wp6/work/gpu_final.v
link_design vortex_physical_top
read_spef /mnt/c/1/course-plan/run/wp6/work/gpu_final.spef
create_clock -name core -period 10.0 [get_ports clk_i]
set_propagated_clock [get_clocks core]
set_input_delay 0.5 -clock core [all_inputs]
set_output_delay 0.5 -clock core [all_outputs]
puts "CLOCKS=[get_clocks *]"
puts "REGS=[llength [all_registers]]"
puts "WNS_SETUP=[sta::worst_slack -max]"
puts "WNS_HOLD=[sta::worst_slack -min]"
report_checks -path_delay max -digits 4 -group_count 5
report_checks -path_delay min -digits 4 -group_count 3
