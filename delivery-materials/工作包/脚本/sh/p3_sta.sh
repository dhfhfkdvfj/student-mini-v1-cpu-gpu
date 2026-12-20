#!/usr/bin/env bash
# OpenSTA on the yosys-mapped P3 operator netlist (sky130hd tt 25C 1.8V, 10 ns).
set -e
LIB=/opt/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
L=/mnt/c/1/course-plan/run/wp3-p3
TOP=$1
NET=$L/synth_${TOP}_mapped.v
[ -f "$NET" ] || { echo "missing $NET"; exit 1; }
/opt/or/bin/sta -no_init -exit <<EOF > $L/sta_${TOP}.log 2>&1
read_liberty $LIB
read_verilog $NET
link_design $TOP
create_clock -name clk -period 10.0 [get_ports clk_i]
report_worst_slack -max
report_worst_slack -min
report_checks -path_delay max -format summary -digits 3
report_checks -path_delay min -format summary -digits 3
report_design_area
exit
EOF
grep -E "worst slack|slack \(" $L/sta_${TOP}.log | head -4
grep -E "Design area" $L/sta_${TOP}.log | head -2
