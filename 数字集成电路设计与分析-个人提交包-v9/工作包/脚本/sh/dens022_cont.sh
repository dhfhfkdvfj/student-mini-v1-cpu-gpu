#!/bin/bash
# Continuation of dens022 after place finished (3_place.odb written 16:48).
# do-4_cts is a do-copy target: it only copies 4_1_cts.odb -> 4_cts.odb, so the
# real CTS step (do-4_1_cts) has to run first. Same for the later steps.
set -u
cd /home/h18/orfs/flow || exit 1
LOG=/mnt/c/1/course-plan/run/logs/dens022.log
echo "=== DENS022-CONT start $(date +%H:%M:%S) ===" >> $LOG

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
export GLOBAL_CONNECT_TCL=/mnt/c/1/course-plan/run/wp3-p3/global_connect_shim.tcl
export PRE_GLOBAL_ROUTE_TCL=/mnt/c/1/course-plan/run/wp3-p3/pre_grt_repair.tcl
export GLOBAL_ROUTE_ARGS="-congestion_iterations 50 -verbose"

run() { echo "--- $* $(date +%H:%M:%S)" >> $LOG; make DESIGN_CONFIG=./designs/sky130hd/cpu_accel/config.mk "$@" PLACE_DENSITY=0.22 >> $LOG 2>&1 || { echo "FAILED: $*" >> $LOG; echo "DENS022_FAILED $*"; exit 1; }; }

run do-4_1_cts
run do-4_cts
run do-5_1_grt
run do-5_2_route

echo "=== DENS022 done $(date +%H:%M:%S) rc=0 ===" >> $LOG
python3 /mnt/c/1/course-plan/run/py/congestion_parse.py >> $LOG 2>&1 || true
python3 /mnt/c/1/course-plan/run/py/drc_parse.py >> $LOG 2>&1 || true
echo "DENS022_DONE"
