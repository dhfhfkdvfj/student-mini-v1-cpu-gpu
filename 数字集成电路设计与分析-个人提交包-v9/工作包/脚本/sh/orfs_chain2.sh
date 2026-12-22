#!/usr/bin/env bash
# ORFS CPU-accel SoC: sequential route→fill→report→CDL→GDS→DRC→LVS.
# Fail-fast: stops at the first failure (no silent burning of later steps).
# Intermediate stages skip report_metrics (the GRT report alone costs ~40 min);
# the full metric set is produced once, at 6_report.
set -u
F=/home/h18/orfs/flow
B=$F/results/sky130hd/sim/base
R=$F/reports/sky130hd/sim/base
LOG=/mnt/c/1/course-plan/run/logs/chain2.log
mkdir -p /mnt/c/1/course-plan/run/logs

export OPENROAD_EXE=/opt/ord/bin/openroad
export YOSYS_EXE=/usr/bin/yosys
export OPENSTA_EXE=/opt/or/bin/sta
export SKIP_FLOORPLAN_REPAIR_TIMING=1
export SKIP_CTS_REPAIR_TIMING=1
export SKIP_ANTENNA_REPAIR=1
export RECOVER_POWER=0
export DESIGN_CONFIG=$F/designs/sky130hd/cpu_accel/config.mk
export GLOBAL_CONNECT_TCL=/mnt/c/1/course-plan/run/wp3-p3/global_connect_shim.tcl

say() { echo "[$(date +%H:%M:%S)] $*" | tee -a "$LOG"; }

run_step() {
  local name=$1 target=$2; shift 2
  say "BEGIN $name :: make $target"
  ( cd "$F" && nice -n 5 make DESIGN_CONFIG="$DESIGN_CONFIG" "$target" ) >> "$LOG" 2>&1
  local rc=$?
  local missing=0
  for art in "$@"; do
    [ -e "$art" ] || { say "MISSING $art"; missing=1; }
  done
  say "END $name rc=$rc missing=$missing"
  [ $rc -eq 0 ] && [ $missing -eq 0 ]
}

say "chain2 start pid=$$"
export SKIP_REPORT_METRICS=1

run_step route do-5_2_route "$B/5_2_route.odb" || { say "ROUTE FAILED - stop"; exit 1; }
run_step fillcell do-5_3_fillcell "$B/5_3_fillcell.odb" || { say "FILLCELL FAILED - stop"; exit 1; }
run_step copy5 do-5_route "$B/5_route.odb" || { say "COPY5 FAILED - stop"; exit 1; }
run_step fill1 do-6_1_fill "$B/6_1_fill.odb" || { say "FILL FAILED - stop"; exit 1; }

unset SKIP_REPORT_METRICS
run_step report do-6_report "$B/6_final.odb" || { say "REPORT FAILED - stop"; exit 1; }
run_step cdl "$B/6_final.cdl" "$B/6_final.cdl" || { say "CDL FAILED - stop"; exit 1; }
run_step gds gds "$B/6_final.gds" || { say "GDS FAILED - stop"; exit 1; }
run_step drc drc "$R/6_drc.lyrdb" || { say "DRC FAILED - stop"; exit 1; }
run_step lvs lvs "$B/6_lvs.lvsdb" || { say "LVS FAILED - stop"; exit 1; }

say "CHAIN COMPLETE"
