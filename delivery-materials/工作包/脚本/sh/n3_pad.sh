#!/bin/bash
# N3: keep met1 routing, but re-legalise placement with one extra site of padding
# on each side (CELL_PAD_IN_SITES_DETAIL_PLACEMENT=1, read by detail_place.tcl,
# cts.tcl, global_route.tcl, pdn.tcl).  Targets the met1 pin-access shorts
# directly instead of banning met1 (which blew GRT congestion up to 226.74).
set -u
cd /home/h18/orfs/flow || exit 1
R=./results/sky130hd/sim/base
L=./logs/sky130hd/sim/base
CFG=./designs/sky130hd/cpu_accel/config.mk
LOG=/mnt/c/1/course-plan/run/logs/n3_pad.log
echo "=== N3 padding start $(date +%H:%M:%S) ===" > $LOG

cp -f $CFG $CFG.n1core
sed -i '/CELL_PAD_IN_SITES/d' $CFG
echo 'export CELL_PAD_IN_SITES_DETAIL_PLACEMENT = 1' >> $CFG
grep -n 'CELL_PAD\|PLACE_DENSITY\|DIE_AREA\|CORE_AREA' $CFG >> $LOG

rm -f $R/2_1_floorplan.odb $R/2_2_floorplan_macro.odb $R/2_3_floorplan_tapcell.odb \
      $R/2_4_floorplan_pdn.odb $R/2_floorplan.odb \
      $R/3_1_place_gp_skip_io.odb $R/3_2_place_iop.odb $R/3_3_place_gp.odb \
      $R/3_4_place_resized.odb $R/3_5_place_dp.odb $R/3_place.odb \
      $R/4_1_cts.odb $R/4_cts.odb $R/5_1_grt.odb $R/5_1_grt.sdc $R/route.guide

export OPENROAD_EXE=/opt/ord/bin/openroad
export YOSYS_EXE=/usr/bin/yosys
export OPENSTA_EXE=/opt/or/bin/sta
unset MIN_ROUTING_LAYER || true
export SKIP_FLOORPLAN_REPAIR_TIMING=1
export SKIP_CTS_REPAIR_TIMING=1
export SKIP_REPORT_METRICS=1
export SKIP_INCREMENTAL_REPAIR=1
export SKIP_ANTENNA_REPAIR=1
export SKIP_ANTENNA_REPAIR_POST_DRT=1
export RECOVER_POWER=0
export DETAILED_ROUTE_END_ITERATION=1
export GLOBAL_CONNECT_TCL=/mnt/c/1/course-plan/run/wp3-p3/global_connect_shim.tcl
export PRE_GLOBAL_ROUTE_TCL=/mnt/c/1/course-plan/run/wp3-p3/pre_grt_repair.tcl
export GLOBAL_ROUTE_ARGS="-congestion_iterations 50 -verbose"

run() { echo "--- $* $(date +%H:%M:%S)" >> $LOG; make DESIGN_CONFIG=$CFG "$@" >> $LOG 2>&1 || { echo "FAILED: $*" >> $LOG; echo "N3_FAILED $*"; exit 1; }; }

run do-2_1_floorplan do-2_2_floorplan_macro do-2_3_floorplan_tapcell do-2_4_floorplan_pdn do-2_floorplan
run do-3_1_place_gp_skip_io do-3_2_place_iop do-3_3_place_gp do-3_4_place_resized do-3_5_place_dp do-3_place
run do-4_1_cts do-4_cts
run do-5_1_grt

grep -a 'Min routing layer' $L/5_1_grt.log | tail -1 >> $LOG
grep -a 'Total congestion' $L/5_1_grt.log | tail -1 >> $LOG

run do-5_2_route
echo "=== N3 done $(date +%H:%M:%S) ===" >> $LOG
python3 /mnt/c/1/course-plan/run/py/drt_totals.py >> $LOG 2>&1 || true
echo "N3_DONE"
