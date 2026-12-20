#!/bin/bash
# Finish the density-0.22 experiment: fill -> final RCX/STA report (skip IR-drop,
# which is meaningless here because the router left VDD/clk shorts).
set -u
cd /home/h18/orfs/flow || exit 1
LOG=/mnt/c/1/course-plan/run/logs/dens022_tail.log
echo "=== DENS022-TAIL start $(date +%H:%M:%S) ===" > $LOG

export OPENROAD_EXE=/opt/ord/bin/openroad
export YOSYS_EXE=/usr/bin/yosys
export OPENSTA_EXE=/opt/or/bin/sta
export SKIP_FLOORPLAN_REPAIR_TIMING=1
export SKIP_CTS_REPAIR_TIMING=1
export SKIP_INCREMENTAL_REPAIR=1
export SKIP_ANTENNA_REPAIR=1
export SKIP_ANTENNA_REPAIR_POST_DRT=1
export RECOVER_POWER=0
export DETAILED_ROUTE_END_ITERATION=1
export PWR_NETS_VOLTAGES=
export GND_NETS_VOLTAGES=
export GLOBAL_CONNECT_TCL=/mnt/c/1/course-plan/run/wp3-p3/global_connect_shim.tcl
unset SKIP_REPORT_METRICS

run() { echo "--- $* $(date +%H:%M:%S)" >> $LOG; make DESIGN_CONFIG=./designs/sky130hd/cpu_accel/config.mk "$@" >> $LOG 2>&1 || { echo "FAILED: $*" >> $LOG; echo "DENS022_TAIL_FAILED $*"; exit 1; }; }

run do-5_3_fillcell
run do-5_route
run do-6_1_fill
run do-6_report

echo "=== DENS022-TAIL done $(date +%H:%M:%S) rc=0 ===" >> $LOG
grep -aE 'wns max|tns max|worst slack|Total' reports/sky130hd/sim/base/6_finish.rpt 2>/dev/null | head -8 >> $LOG
echo "DENS022_TAIL_DONE"
