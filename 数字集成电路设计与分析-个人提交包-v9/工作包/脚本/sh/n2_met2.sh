#!/bin/bash
# N2: keep the winning floorplan/placement/CTS, but forbid signal routing on met1
# (setup.tcl/fastroute.tcl read MIN_ROUTING_LAYER).  met1 is then only used for
# standard-cell pin access, which is exactly where the 20k violations live.
# Re-runs GRT + bounded DRT only (~3.5 h).
set -u
cd /home/h18/orfs/flow || exit 1
R=./results/sky130hd/sim/base
LOG=/mnt/c/1/course-plan/run/logs/n2_met2.log
echo "=== N2 met2 start $(date +%H:%M:%S) ===" > $LOG

[ -f $R/5_1_grt.odb ] && cp -f $R/5_1_grt.odb $R/5_1_grt_prev.odb
[ -f $R/5_2_route.odb ] && cp -f $R/5_2_route.odb $R/5_2_route_prev.odb
rm -f $R/5_1_grt.odb $R/5_1_grt.sdc $R/5_2_route.odb $R/route.guide

export OPENROAD_EXE=/opt/ord/bin/openroad
export YOSYS_EXE=/usr/bin/yosys
export OPENSTA_EXE=/opt/or/bin/sta
export SKIP_FLOORPLAN_REPAIR_TIMING=1
export SKIP_CTS_REPAIR_TIMING=1
export SKIP_REPORT_METRICS=1
export SKIP_INCREMENTAL_REPAIR=1
export SKIP_ANTENNA_REPAIR=1
export SKIP_ANTENNA_REPAIR_POST_DRT=1
export RECOVER_POWER=0
export DETAILED_ROUTE_END_ITERATION=1
export MIN_ROUTING_LAYER=met2
export GLOBAL_CONNECT_TCL=/mnt/c/1/course-plan/run/wp3-p3/global_connect_shim.tcl
export PRE_GLOBAL_ROUTE_TCL=/mnt/c/1/course-plan/run/wp3-p3/pre_grt_repair.tcl
export GLOBAL_ROUTE_ARGS="-congestion_iterations 50 -verbose"

run() { echo "--- $* $(date +%H:%M:%S)" >> $LOG; make DESIGN_CONFIG=./designs/sky130hd/cpu_accel/config.mk "$@" >> $LOG 2>&1 || { echo "FAILED: $*" >> $LOG; echo "N2_FAILED $*"; exit 1; }; }

run do-5_1_grt
run do-5_2_route

echo "=== N2 done $(date +%H:%M:%S) rc=0 ===" >> $LOG
python3 /mnt/c/1/course-plan/run/py/congestion_parse.py >> $LOG 2>&1 || true
python3 /mnt/c/1/course-plan/run/py/drc_parse.py >> $LOG 2>&1 || true
python3 /mnt/c/1/course-plan/run/py/iter_finals.py >> $LOG 2>&1 || true
echo "N2_DONE"
