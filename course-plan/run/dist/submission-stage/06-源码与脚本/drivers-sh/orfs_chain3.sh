#!/usr/bin/env bash
# ORFS CPU-accel SoC: 有界布线的完整后段 (route→fill→report→CDL→GDS→DRC→LVS)。
# 与 chain2 的区别：详细布线限制迭代数（否则 TritonRoute 会在 ~10 万 DRC 违例处长期打磨，
# 本设计 36% 利用率下已判定不可收敛），先拿到 6_report/DRC/LVS 的实测数字。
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
export SKIP_ANTENNA_REPAIR_POST_DRT=1
export SKIP_INCREMENTAL_REPAIR=1
export DETAILED_ROUTE_END_ITERATION=1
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

say "chain3 start pid=$$ (bounded route: end_iter=1, skip incremental repair)"
export SKIP_REPORT_METRICS=1

run_step route do-5_2_route "$B/5_2_route.odb" || { say "chain3: ROUTE FAILED - stop"; exit 1; }
run_step fillcell do-5_3_fillcell "$B/5_3_fillcell.odb" || { say "chain3: FILLCELL FAILED - stop"; exit 1; }
run_step copy5 do-5_route "$B/5_route.odb" || { say "chain3: COPY5 FAILED - stop"; exit 1; }
run_step fill1 do-6_1_fill "$B/6_1_fill.odb" || { say "chain3: FILL FAILED - stop"; exit 1; }

unset SKIP_REPORT_METRICS
run_step report do-6_report "$B/6_final.odb" || { say "chain3: REPORT FAILED - stop"; exit 1; }
run_step cdl "$B/6_final.cdl" "$B/6_final.cdl" || { say "chain3: CDL FAILED - stop"; exit 1; }
run_step gds gds "$B/6_final.gds" || { say "chain3: GDS FAILED - stop"; exit 1; }
run_step drc drc "$R/6_drc.lyrdb" || { say "chain3: DRC FAILED - stop"; exit 1; }
run_step lvs lvs "$B/6_lvs.lvsdb" || { say "chain3: LVS FAILED - stop"; exit 1; }

say "chain3: ALL DONE"
