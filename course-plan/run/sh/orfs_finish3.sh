#!/usr/bin/env bash
# 续跑 cdl → gds → drc → lvs。
# 注意：make 的目标名必须是相对 RESULTS_DIR 的写法（绝对路径匹配不到规则，
#       会报 "No rule to make target"），所以用 ./results/sky130hd/sim/base/6_final.cdl。
set -u
F=/home/h18/orfs/flow
B=$F/results/sky130hd/sim/base
R=$F/reports/sky130hd/sim/base
LOG=/mnt/c/1/course-plan/run/logs/chain2.log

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
export DESIGN_CONFIG=$F/designs/sky130hd/cpu_accel/config.mk
export GLOBAL_CONNECT_TCL=/mnt/c/1/course-plan/run/wp3-p3/global_connect_shim.tcl

say() { echo "[$(date +%H:%M:%S)] $*" | tee -a "$LOG"; }
run_step() {
  local name=$1 target=$2; shift 2
  say "BEGIN $name :: make $target"
  ( cd "$F" && nice -n 5 make DESIGN_CONFIG="$DESIGN_CONFIG" "$target" ) >> "$LOG" 2>&1
  local rc=$? missing=0
  for art in "$@"; do [ -e "$art" ] || { say "MISSING $art"; missing=1; }; done
  say "END $name rc=$rc missing=$missing"
  [ $rc -eq 0 ] && [ $missing -eq 0 ]
}

say "finish3 start pid=$$"
[ -e "$B/6_final.cdl" ] || run_step cdl ./results/sky130hd/sim/base/6_final.cdl "$B/6_final.cdl" || { say "finish3: CDL FAILED"; exit 1; }
[ -e "$B/6_final.gds" ] || run_step gds gds "$B/6_final.gds" || { say "finish3: GDS FAILED"; exit 1; }
[ -e "$R/6_drc.lyrdb" ] || run_step drc drc "$R/6_drc.lyrdb" || { say "finish3: DRC FAILED"; exit 1; }
[ -e "$B/6_lvs.lvsdb" ] || run_step lvs lvs "$B/6_lvs.lvsdb" || { say "finish3: LVS FAILED"; exit 1; }
say "finish3: ALL DONE"
