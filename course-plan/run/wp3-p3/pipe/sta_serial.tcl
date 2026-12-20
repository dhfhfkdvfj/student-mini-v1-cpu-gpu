read_liberty /home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
read_verilog /mnt/c/1/course-plan/run/wp3-p3/pipe/fp32_positive_mul_rne_serial_netlist.v
link_design fp32_positive_mul_rne_serial
create_clock -name clk -period 10.0 [get_ports clk]
set_input_delay -clock clk 1.0 [get_ports {start_i rst_n a_i[*] b_i[*]}]
set_output_delay -clock clk 1.0 [get_ports {product_o[*] invalid_o done_o}]
report_checks -path_delay max -digits 3 -fields {slew cap input net fanout} -format full_clock_expanded
report_wns
report_tns
report_clock_min_period
report_check_types -max_slew -max_cap -max_fanout -violators
exit
