#!/usr/bin/env bash
set -e
R=/home/h18/orfs/flow/results/sky130hd/p3_actcache/base
LIB=/home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
/opt/or/bin/sta -no_init -exit <<EOF > /mnt/c/1/course-plan/run/wp3-p3/orfs_synth_sta.log 2>&1
read_liberty $LIB
read_verilog $R/1_synth.v
link_design p3_dma_operator_actcache
read_sdc $R/1_synth.sdc
report_worst_slack -max
report_checks -path_delay max -format summary -digits 3
report_design_area
exit
EOF
grep -E "worst slack|slack \(" /mnt/c/1/course-plan/run/wp3-p3/orfs_synth_sta.log | head -4
