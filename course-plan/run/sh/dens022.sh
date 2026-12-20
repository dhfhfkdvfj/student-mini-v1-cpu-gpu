#!/bin/bash
# Follow-up experiment (NOT auto-started): lower placement density 0.30 -> 0.22 and re-place.
# Rationale: DRT violations are local met1/met2 shorts at 36% utilization, so spacing matters
# more than GRT capacity (congestion already went 4.52 -> 2.55 with no DRT gain).
set -u
cd /home/h18/orfs/flow || exit 1
R=./results/sky130hd/sim/base
LOG=/mnt/c/1/course-plan/run/logs/dens022.log
echo "=== DENS022 start $(date +%H:%M:%S) ===" > $LOG

# keep the previous 5_2_route result if any, it is evidence
[ -f $R/5_2_route.odb ] && cp -f $R/5_2_route.odb $R/5_2_route_gr2p55.odb
[ -f $R/5_1_grt.odb ] && cp -f $R/5_1_grt.odb $R/5_1_grt_gr2p55.odb

# redo placement and everything downstream (keep the *_gr2p55 backups intact)
rm -f $R/3_1_place_gp_skip_io.odb $R/3_2_place_iop.odb $R/3_3_place_gp.odb $R/3_4_place_resized.odb $R/3_5_place_dp.odb $R/3_place.odb
rm -f $R/4_1_cts.odb $R/4_cts.odb $R/5_1_grt.odb $R/5_1_grt.sdc $R/5_2_route.odb $R/route.guide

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

run() { echo "--- $* $(date +%H:%M:%S)" >> $LOG; make DESIGN_CONFIG=./designs/sky130hd/cpu_accel/config.mk "$@" PLACE_DENSITY=0.22 >> $LOG 2>&1 || { echo "FAILED: $*" >> $LOG; echo "DENS022_FAILED $*"; exit 1; }; }

run do-3_1_place_gp_skip_io
run do-3_2_place_iop
run do-3_3_place_gp
run do-3_4_place_resized
run do-3_5_place_dp
run do-3_place
run do-4_cts
run do-5_1_grt
run do-5_2_route

echo "=== DENS022 done $(date +%H:%M:%S) rc=0 ===" >> $LOG
python3 /mnt/c/1/course-plan/run/py/congestion_parse.py >> $LOG 2>&1 || true
python3 /mnt/c/1/course-plan/run/py/drc_parse.py >> $LOG 2>&1 || true
echo "DENS022_DONE"
