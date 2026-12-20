#!/usr/bin/env bash
set -e
LIB=/opt/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
L=/mnt/c/1/course-plan/run/wp3-p3
TOP=$1
/opt/or/bin/sta -no_init -exit <<EOF > $L/sta_path_${TOP}.log 2>&1
read_liberty $LIB
read_verilog $L/synth_${TOP}_mapped.v
link_design $TOP
create_clock -name clk -period 10.0 [get_ports clk_i]
report_checks -path_delay max -digits 2 -fields {slew capacitance} -format full
exit
EOF
grep -cE "silu_q11|u_core" $L/sta_path_${TOP}.log
grep -E "^ +[0-9.]+ +\(" $L/sta_path_${TOP}.log | tail -5
