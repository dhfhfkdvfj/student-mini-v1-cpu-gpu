#!/bin/bash
set -u
F=/home/h18/orfs/flow
R=$F/results/sky130hd/sim/base
L=/mnt/c/1/course-plan/run/logs/sta_indep2.log
cd $F || exit 1
cat > /tmp/sta_indep2.tcl <<'EOF'
read_liberty /home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
read_verilog /home/h18/orfs/flow/results/sky130hd/sim/base/6_final.v
link_design sim
read_sdc /home/h18/orfs/flow/results/sky130hd/sim/base/6_final.sdc
read_spef /home/h18/orfs/flow/results/sky130hd/sim/base/6_final.spef
puts "== WNS/TNS =="
report_wns -max
report_wns -min
report_tns
report_worst_slack -max
report_worst_slack -min
puts "== WORST SETUP PATH (summary) =="
report_checks -path_delay max -group_count 1 -format summary
puts "== WORST HOLD PATH (summary) =="
report_checks -path_delay min -group_count 1 -format summary
puts "== VIOLATING ENDPOINTS =="
report_checks -path_delay max -endpoint_count 3 -slack_max 0 -format endpoint
puts "INDEP_STA_DONE"
exit
EOF
/opt/or/bin/sta -no_init -threads 2 -no_splash /tmp/sta_indep2.tcl > $L 2>&1
echo "rc=$?" >> $L
date +%H:%M:%S >> $L
echo "STA2_END"
