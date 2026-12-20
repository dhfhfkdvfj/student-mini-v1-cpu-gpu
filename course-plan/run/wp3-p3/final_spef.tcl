read_liberty /home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
read_db /home/h18/orfs/flow/results/sky130hd/p3_actcache/base/6_1_fill.odb
read_sdc /home/h18/orfs/flow/results/sky130hd/p3_actcache/base/6_1_fill.sdc
source /home/h18/orfs/flow/platforms/sky130hd/setRC.tcl
define_process_corner -ext_model_index 0 X
extract_parasitics -ext_model_file /home/h18/orfs/flow/platforms/sky130hd/rcx_patterns.rules
write_spef /home/h18/orfs/flow/results/sky130hd/p3_actcache/base/6_final.spef
puts "=== SPEF WRITTEN ==="
read_spef /home/h18/orfs/flow/results/sky130hd/p3_actcache/base/6_final.spef
puts "=== TIMING SPEF ==="
report_tns
report_wns
report_worst_slack -max
report_worst_slack -min
puts "=== POWER SPEF ==="
report_power
exit
