#!/usr/bin/env bash
# 断点续跑：只做还缺产物的后段步骤（route 已在 chain3 里完成时用它接续）。
# 额外导出 LEC_CHECK/SEC_CHECK=0，避免 final_outputs.tcl 在 $::env(LEC_CHECK) 未定义时报错。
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

say "finish start pid=$$"
export SKIP_REPORT_METRICS=1
[ -e "$B/5_3_fillcell.odb" ] || run_step fillcell do-5_3_fillcell "$B/5_3_fillcell.odb" || { say "finish: FILLCELL FAILED"; exit 1; }
[ -e "$B/5_route.odb" ]     || run_step copy5 do-5_route "$B/5_route.odb"           || { say "finish: COPY5 FAILED"; exit 1; }
[ -e "$B/6_1_fill.odb" ]    || run_step fill1 do-6_1_fill "$B/6_1_fill.odb"         || { say "finish: FILL FAILED"; exit 1; }

unset SKIP_REPORT_METRICS
[ -e "$B/6_final.odb" ] || run_step report do-6_report "$B/6_final.odb" || { say "finish: REPORT FAILED"; exit 1; }
[ -e "$B/6_final.cdl" ] || run_step cdl "$B/6_final.cdl" "$B/6_final.cdl" || { say "finish: CDL FAILED"; exit 1; }
[ -e "$B/6_final.gds" ] || run_step gds gds "$B/6_final.gds" || { say "finish: GDS FAILED"; exit 1; }
[ -e "$R/6_drc.lyrdb" ] || run_step drc drc "$R/6_drc.lyrdb" || { say "finish: DRC FAILED"; exit 1; }
[ -e "$B/6_lvs.lvsdb" ] || run_step lvs lvs "$B/6_lvs.lvsdb" || { say "finish: LVS FAILED"; exit 1; }
say "finish: ALL DONE"
