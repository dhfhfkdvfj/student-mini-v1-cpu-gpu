#!/bin/bash
R=/mnt/c/1/course-plan/run/wp6
cd $R/work
cat > $R/gpu_sta.tcl <<EOF
read_liberty /opt/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
read_verilog $R/work/gpu_final.v
link_design vortex_physical_top
read_sdc $R/work/gpu_final.sdc
read_spef $R/work/gpu_final.spef
puts "=== CLOCKS ==="
puts [get_clocks *]
puts "=== WNS SETUP ==="
report_worst_slack -max
puts "=== WNS HOLD ==="
report_worst_slack -min
puts "=== TNS SETUP ==="
report_tns -max
puts "=== WORST SETUP PATHS ==="
report_checks -path_delay max -digits 4 -group_count 4
puts "=== WORST HOLD PATHS ==="
report_checks -path_delay min -digits 4 -group_count 2
puts "=== UNCONSTRAINED ==="
report_checks -unconstrained -group_count 2
EOF
timeout 2400 /opt/or/bin/sta -no_init -exit $R/gpu_sta.tcl > $R/gpu_sta.log 2>&1
echo "exit=$?"
grep -n "=== \|slack\|Startpoint\|Endpoint\|Path Group\|No paths" $R/gpu_sta.log | tail -60
