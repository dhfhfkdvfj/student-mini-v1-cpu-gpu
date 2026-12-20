#!/bin/bash
# Guide 5.A step 8: fresh DRT on the congestion-reduced GRT (2.55 vs 4.52).
# Bounded: end_iter=1 (rounds 0 and 1), no antenna post-repair loop.
set -u
cd /home/h18/orfs/flow || exit 1
R=./results/sky130hd/sim/base
LOG=/mnt/c/1/course-plan/run/logs/drt_clean.log
echo "=== DRT_CLEAN start $(date +%H:%M:%S) ===" > $LOG
rm -f $R/5_2_route.odb

export OPENROAD_EXE=/opt/ord/bin/openroad
export YOSYS_EXE=/usr/bin/yosys
export OPENSTA_EXE=/opt/or/bin/sta
export SKIP_FLOORPLAN_REPAIR_TIMING=1
export SKIP_CTS_REPAIR_TIMING=1
export SKIP_REPORT_METRICS=1
export SKIP_INCREMENTAL_REPAIR=1
export SKIP_ANTENNA_REPAIR=1
export SKIP_ANTENNA_REPAIR_POST_DRT=1
export DETAILED_ROUTE_END_ITERATION=1
export RECOVER_POWER=0
export GLOBAL_CONNECT_TCL=/mnt/c/1/course-plan/run/wp3-p3/global_connect_shim.tcl

echo "=== begin make do-5_2_route $(date +%H:%M:%S) ===" >> $LOG
make DESIGN_CONFIG=./designs/sky130hd/cpu_accel/config.mk do-5_2_route >> $LOG 2>&1
rc=$?
echo "=== end make rc=$rc $(date +%H:%M:%S) ===" >> $LOG
if [ -f $R/5_2_route.odb ]; then echo "5_2_route.odb $(stat -c %s $R/5_2_route.odb) bytes" >> $LOG; fi
python3 /mnt/c/1/course-plan/run/py/drc_parse.py >> $LOG 2>&1 || true
echo "DRT_CLEAN_DONE rc=$rc"
