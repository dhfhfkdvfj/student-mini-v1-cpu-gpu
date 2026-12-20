read_liberty /home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
read_verilog net_int32_times_fp32_to_bf16.v
link_design int32_times_fp32_to_bf16
create_clock -name vclk -period 10.0
set_input_delay -clock vclk 0 [all_inputs]
set_output_delay -clock vclk 0 [all_outputs]
report_checks -path_delay max -digits 2 -format summary
report_wns
exit
