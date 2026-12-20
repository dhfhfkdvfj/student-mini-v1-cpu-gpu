#!/bin/bash
# Guide 5.A step 4+5: repair_design (fanout/slew) then a clean GRT with 50 congestion iterations.
# Deliberately bounded: no repair_timing loop (that is what hung for hours before).
set -u
cd /home/h18/orfs/flow || exit 1
R=./results/sky130hd/sim/base
LOG=/mnt/c/1/course-plan/run/logs/grt_clean.log
echo "=== GRT_CLEAN start $(date +%H:%M:%S) ===" > $LOG

# fresh GRT from the CTS stage: drop the old GRT artifacts so make must redo it
rm -f $R/5_1_grt.odb $R/5_1_grt.sdc $R/route.guide
if [ ! -f $R/4_cts.odb ]; then make DESIGN_CONFIG=./designs/sky130hd/cpu_accel/config.mk do-4_cts >> $LOG 2>&1; fi

export OPENROAD_EXE=/opt/ord/bin/openroad
export YOSYS_EXE=/usr/bin/yosys
export OPENSTA_EXE=/opt/or/bin/sta
export SKIP_FLOORPLAN_REPAIR_TIMING=1
export SKIP_CTS_REPAIR_TIMING=1
export SKIP_REPORT_METRICS=1
export SKIP_INCREMENTAL_REPAIR=1
export SKIP_ANTENNA_REPAIR=1
export RECOVER_POWER=0
export GLOBAL_CONNECT_TCL=/mnt/c/1/course-plan/run/wp3-p3/global_connect_shim.tcl
export PRE_GLOBAL_ROUTE_TCL=/mnt/c/1/course-plan/run/wp3-p3/pre_grt_repair.tcl
export GLOBAL_ROUTE_ARGS="-congestion_iterations 50 -verbose"

echo "=== begin make do-5_1_grt $(date +%H:%M:%S) ===" >> $LOG
make DESIGN_CONFIG=./designs/sky130hd/cpu_accel/config.mk do-5_1_grt >> $LOG 2>&1
rc=$?
echo "=== end make rc=$rc $(date +%H:%M:%S) ===" >> $LOG
if [ -f $R/5_1_grt.odb ]; then
  echo "5_1_grt.odb $(stat -c %s $R/5_1_grt.odb) bytes" >> $LOG
  python3 /mnt/c/1/course-plan/run/py/congestion_parse.py >> $LOG 2>&1 || true
fi
echo "GRT_CLEAN_DONE rc=$rc"
