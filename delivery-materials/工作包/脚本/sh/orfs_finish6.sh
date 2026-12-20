#!/usr/bin/env bash
# 用 Makefile 里新增的无依赖强跑目标依次执行 cdl → concat → gds → drc → lvs。
set -u
F=/home/h18/orfs/flow
B=$F/results/sky130hd/sim/base
L=$F/logs/sky130hd/sim/base
R=$F/reports/sky130hd/sim/base
LOG=/mnt/c/1/course-plan/run/logs/chain2.log
DC=$F/designs/sky130hd/cpu_accel/config.mk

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
export LEC_CHECK=0
export SEC_CHECK=0
export PWR_NETS_VOLTAGES=
export GND_NETS_VOLTAGES=
export GLOBAL_CONNECT_TCL=/mnt/c/1/course-plan/run/wp3-p3/global_connect_shim.tcl

say() { echo "[$(date +%H:%M:%S)] $*" | tee -a "$LOG"; }

run_step() {
  local name=$1 target=$2; shift 2
  say "BEGIN $name :: make $target"
  ( cd "$F" && nice -n 5 make DESIGN_CONFIG="$DC" "$target" ) >> "$LOG" 2>&1
  local rc=$? missing=0
  for art in "$@"; do [ -e "$art" ] || { say "MISSING $art"; missing=1; }; done
  say "END $name rc=$rc missing=$missing"
  [ $rc -eq 0 ] && [ $missing -eq 0 ]
}

run_step cdl force-cdl "$B/6_final.cdl" || { say "finish6: CDL FAILED"; exit 1; }
run_step concat force-concat "$F/objects/sky130hd/sim/base/6_final_concat.cdl" || { say "finish6: CONCAT FAILED"; exit 1; }
run_step gds force-gds "$B/6_final.gds" || { say "finish6: GDS FAILED"; exit 1; }
run_step drc force-drc "$R/6_drc.lyrdb" || { say "finish6: DRC FAILED"; exit 1; }
run_step lvs force-lvs "$B/6_lvs.lvsdb" || { say "finish6: LVS FAILED"; exit 1; }
say "finish6: ALL DONE"
