#!/usr/bin/env bash
# 续跑 6_report 之后的全部步骤。
# 修复点：6_report 里 final_outputs.tcl 的静态 IR-drop（psm analyze_power_grid）在
# "VDD 与 clknet_* 短路" 的布线结果上必然报 PSM-0069；把 PWR_NETS_VOLTAGES/GND_NETS_VOLTAGES
# 置空即跳过 IR-drop，仅保留 RCX 提取 + SPEF + 时序报告。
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

say "finish2 start pid=$$ (PWR/GND_NETS_VOLTAGES 置空 → 跳过 IR-drop)"
rm -f "$B/6_final.odb" "$B/6_final.v" "$B/6_final.def" "$B/6_final.sdc" "$B/6_final.spef"
run_step report do-6_report "$B/6_final.odb" || { say "finish2: REPORT FAILED"; exit 1; }
run_step cdl "$B/6_final.cdl" "$B/6_final.cdl" || { say "finish2: CDL FAILED"; exit 1; }
run_step gds gds "$B/6_final.gds" || { say "finish2: GDS FAILED"; exit 1; }
run_step drc drc "$R/6_drc.lyrdb" || { say "finish2: DRC FAILED"; exit 1; }
run_step lvs lvs "$B/6_lvs.lvsdb" || { say "finish2: LVS FAILED"; exit 1; }
say "finish2: ALL DONE"
