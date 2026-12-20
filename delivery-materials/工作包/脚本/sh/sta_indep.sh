#!/bin/bash
# Independent STA (2nd engine) on the CPU SoC final netlist — G8 audit
set -u
F=/home/h18/orfs/flow
R=$F/results/sky130hd/sim/base
L=/mnt/c/1/course-plan/run/logs/sta_indep.log
cd $F || exit 1
ls platforms/sky130hd/lib/*.lib | head -5
cat > /tmp/sta_indep.tcl <<'EOF'
read_liberty /home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
read_verilog /home/h18/orfs/flow/results/sky130hd/sim/base/6_final.v
link_design sim
read_sdc /home/h18/orfs/flow/results/sky130hd/sim/base/6_final.sdc
read_spef /home/h18/orfs/flow/results/sky130hd/sim/base/6_final.spef
report_worst_slack -max
report_worst_slack -min
report_tns -max
report_tns -min
report_wns -max
report_wns -min
puts "INDEP_STA_DONE"
exit
EOF
/opt/or/bin/sta -no_init -threads 2 -no_splash /tmp/sta_indep.tcl > $L 2>&1
echo "rc=$?" >> $L
date +%H:%M:%S >> $L
echo "STA_RUN_END"
