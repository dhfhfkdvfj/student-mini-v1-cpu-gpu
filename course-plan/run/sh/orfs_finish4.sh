#!/usr/bin/env bash
# cdl + gds + drc + lvs：不经 make 的全链依赖（ORFS 的 .INTERMEDIATE 中间件被清理后，
# 按文件目标 make 会从 1_synth 重跑整条链——已实测踩坑），改为先把已有产物 mtime 按依赖
# 顺序铺成单调递增，再只触发后段目标。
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

say "finish4: 铺 mtime（依赖顺序单调）"
i=0
for f in 1_synth.odb 2_2_floorplan_macro.odb 2_floorplan.odb 3_3_place_gp.odb 3_place.odb \
         4_1_cts.odb 4_cts.odb 5_1_grt.odb 5_2_route.odb 5_3_fillcell.odb 5_route.odb \
         6_1_fill.odb 6_final.odb 6_final.def 6_final.v 6_final.sdc 6_final.spef; do
  [ -e "$B/$f" ] || continue
  i=$((i+1))
  touch -d "2026-12-10 16:20:$(printf '%02d' $i)" "$B/$f" 2>/dev/null || touch "$B/$f"
done
for f in 4_1_cts.sdc 4_cts.sdc 5_1_grt.sdc 5_2_route.sdc 5_3_fillcell.sdc 5_route.sdc 6_1_fill.sdc; do
  [ -e "$B/$f" ] && touch -d "2026-12-10 16:20:30" "$B/$f"
done
ls -l --time-style=+%H:%M:%S "$B"/{4_cts.odb,5_1_grt.odb,5_2_route.odb,6_1_fill.odb,6_final.odb,6_final.v} 2>/dev/null | awk '{print $6, $7}' | tee -a "$LOG"

run_step() {
  local name=$1 target=$2; shift 2
  say "BEGIN $name :: make $target"
  ( cd "$F" && nice -n 5 make DESIGN_CONFIG="$DESIGN_CONFIG" "$target" ) >> "$LOG" 2>&1
  local rc=$? missing=0
  for art in "$@"; do [ -e "$art" ] || { say "MISSING $art"; missing=1; }; done
  say "END $name rc=$rc missing=$missing"
  [ $rc -eq 0 ] && [ $missing -eq 0 ]
}

run_step cdl ./results/sky130hd/sim/base/6_final.cdl "$B/6_final.cdl" || { say "finish4: CDL FAILED"; exit 1; }
run_step gds gds "$B/6_final.gds" || { say "finish4: GDS FAILED"; exit 1; }
run_step drc drc "$R/6_drc.lyrdb" || { say "finish4: DRC FAILED"; exit 1; }
run_step lvs lvs "$B/6_lvs.lvsdb" || { say "finish4: LVS FAILED"; exit 1; }
say "finish4: ALL DONE"
