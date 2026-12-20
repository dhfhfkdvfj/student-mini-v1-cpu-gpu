read_liberty /home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
read_verilog /mnt/c/1/course-plan/run/wp3-p3/synth_p3_dma_operator_actcache_pow2_mapped.v
link_design p3_dma_operator_actcache_pow2
create_clock -name clk -period 10.0 [get_ports clk_i]
report_checks -path_delay max -format full_clock_expanded -digits 4 -fields {slew cap fanout} > /mnt/c/1/course-plan/run/wp3-p3/sta_path_pow2_fresh.log
exit
