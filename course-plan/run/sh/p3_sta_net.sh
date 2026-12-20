#!/usr/bin/env bash
# OpenSTA on an arbitrary mapped netlist: p3_sta_net.sh <netlist.v> <top> <tag>
set -e
LIB=/opt/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
L=/mnt/c/1/course-plan/run/wp3-p3
NET=$1
TOP=$2
TAG=$3
/opt/or/bin/sta -no_init -exit <<EOF > $L/sta_${TAG}.log 2>&1
read_liberty $LIB
read_verilog $NET
link_design $TOP
create_clock -name clk -period 10.0 [get_ports clk_i]
report_worst_slack -max
report_worst_slack -min
report_checks -path_delay max -format summary -digits 3
exit
EOF
echo "== $TAG"
grep -E "worst slack" $L/sta_${TAG}.log | head -3
grep -E "slack \(" $L/sta_${TAG}.log | head -2
