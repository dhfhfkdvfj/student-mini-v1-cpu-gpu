#!/bin/bash
set -u
F=/home/h18/orfs/flow
L=/mnt/c/1/course-plan/run/logs/sta_indep3.log
cd $F || exit 1
cat > /tmp/sta_indep3.tcl <<'EOF'
read_liberty /home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
read_verilog /home/h18/orfs/flow/results/sky130hd/sim/base/6_final.v
link_design sim
read_sdc /home/h18/orfs/flow/results/sky130hd/sim/base/6_final.sdc
read_spef /home/h18/orfs/flow/results/sky130hd/sim/base/6_final.spef
puts "== WORST SETUP =="
report_worst_slack -max
puts "== WORST HOLD =="
report_worst_slack -min
puts "== HOLD PATHS =="
report_checks -path_delay min -group_count 2 -format summary -digits 3
puts "== SETUP PATHS =="
report_checks -path_delay max -group_count 1 -format summary -digits 3
puts "== HOLDS VIOLATING COUNT =="
report_checks -path_delay min -slack_max 0 -group_count 5 -format endpoint
puts "INDEP_STA_DONE"
exit
EOF
/opt/or/bin/sta -no_init -threads 2 -no_splash /tmp/sta_indep3.tcl > $L 2>&1
echo "rc=$?" >> $L
date +%H:%M:%S >> $L
echo "STA3_END"
