read_liberty /opt/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
read_verilog /mnt/c/1/course-plan/run/wp6/work/gpu_final.v
link_design vortex_physical_top
read_spef /mnt/c/1/course-plan/run/wp6/work/gpu_final.spef
create_clock -name core_clock -period 10.0 [get_ports clk_i]
set_propagated_clock [get_clocks core_clock]
set_input_delay 0.5 -clock core_clock [all_inputs]
set_output_delay 0.5 -clock core_clock [all_outputs]
puts "clocks=[get_clocks *]"
puts "regs=[llength [all_registers]]"
report_worst_slack -max
report_worst_slack -min
report_tns
report_checks -path_delay max -digits 4 -group_count 5
report_checks -path_delay min -digits 4 -group_count 3
