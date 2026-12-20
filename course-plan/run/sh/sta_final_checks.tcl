read_liberty ./objects/binary_libs/sky130hd/sky130_fd_sc_hd__tt_025C_1v80@12800135-1796646947-af22f544.blib
read_db ./results/sky130hd/p3_actcache/base/6_final.odb
read_spef ./results/sky130hd/p3_actcache/base/6_final.spef
read_sdc ./results/sky130hd/p3_actcache/base/6_final.sdc
source platforms/sky130hd/setRC.tcl
puts "=== check_types violations (fanout) ==="
report_check_types -max_fanout -violators
puts "=== check_types violations (cap) ==="
report_check_types -max_capacitance -violators
puts "=== setup ==="
report_wns
report_tns
report_worst_slack -max
puts "=== hold ==="
report_worst_slack -min
puts "=== power ==="
report_power
exit
