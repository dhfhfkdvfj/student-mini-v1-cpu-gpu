#!/usr/bin/env bash
# 干净续跑 cdl → gds → drc → lvs。
# 依赖顺序要点（ORFS Makefile）：
#   6_report.log 依赖 6_1_fill.odb；6_final.{odb,sdc,def,spef,v} 都依赖 6_report.log。
# 所以 mtime 必须满足：… < 6_1_fill.odb < 6_report.log < 6_final.*，否则 make 会把
# 6_report（含 RCX 提取）整段重跑。铺好 mtime 后只触发 cdl 一个动作。
set -u
F=/home/h18/orfs/flow
B=$F/results/sky130hd/sim/base
L=$F/logs/sky130hd/sim/base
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

say "finish5: 铺 mtime（1_synth < … < 6_1_fill < 6_report.log < 6_final.*）"
i=0
for f in 1_synth.odb 2_2_floorplan_macro.odb 2_floorplan.odb 3_3_place_gp.odb 3_place.odb \
         4_1_cts.odb 4_cts.odb 5_1_grt.odb 5_2_route.odb 5_3_fillcell.odb 5_route.odb 6_1_fill.odb; do
  [ -e "$B/$f" ] || continue
  i=$((i+1)); touch -d "2026-12-10 16:40:$(printf '%02d' $i)" "$B/$f"
done
touch -d "2026-12-10 16:45:00" "$L/6_report.log"
i=0
for f in 6_final.odb 6_final.sdc 6_final.def 6_final.v 6_final.spef; do
  [ -e "$B/$f" ] || continue
  i=$((i+1)); touch -d "2026-12-10 16:50:$(printf '%02d' $i)" "$B/$f"
done
ls -l --time-style=+%H:%M:%S "$B"/{6_1_fill.odb,6_final.odb,6_final.def,6_final.v} "$L/6_report.log" 2>/dev/null | awk '{print $6, $7}'

run_step() {
  local name=$1 target=$2; shift 2
  say "BEGIN $name :: make $target"
  ( cd "$F" && nice -n 5 make DESIGN_CONFIG="$DESIGN_CONFIG" "$target" ) >> "$LOG" 2>&1
  local rc=$? missing=0
  for art in "$@"; do [ -e "$art" ] || { say "MISSING $art"; missing=1; }; done
  say "END $name rc=$rc missing=$missing"
  [ $rc -eq 0 ] && [ $missing -eq 0 ]
}

run_step cdl ./results/sky130hd/sim/base/6_final.cdl "$B/6_final.cdl" || { say "finish5: CDL FAILED"; exit 1; }
run_step gds gds "$B/6_final.gds" || { say "finish5: GDS FAILED"; exit 1; }
run_step drc drc "$R/6_drc.lyrdb" || { say "finish5: DRC FAILED"; exit 1; }
run_step lvs lvs "$B/6_lvs.lvsdb" || { say "finish5: LVS FAILED"; exit 1; }
say "finish5: ALL DONE"
