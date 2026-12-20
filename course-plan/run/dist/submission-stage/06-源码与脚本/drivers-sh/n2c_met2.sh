#!/bin/bash
# N2c: MIN_ROUTING_LAYER only takes effect in floorplan.tcl (fastroute.tcl is not
# sourced anywhere), so the layer range is baked into 2_floorplan.odb.  Re-run
# floorplan -> place -> CTS -> GRT with MIN_ROUTING_LAYER=met2, assert the GRT log
# really says "Min routing layer: met2", and only then spend 2.5 h on DRT.
set -u
cd /home/h18/orfs/flow || exit 1
R=./results/sky130hd/sim/base
L=./logs/sky130hd/sim/base
LOG=/mnt/c/1/course-plan/run/logs/n2c_met2.log
echo "=== N2c met2 (floorplan re-run) start $(date +%H:%M:%S) ===" > $LOG

rm -f $R/2_1_floorplan.odb $R/2_2_floorplan_macro.odb $R/2_3_floorplan_tapcell.odb \
      $R/2_4_floorplan_pdn.odb $R/2_floorplan.odb \
      $R/3_1_place_gp_skip_io.odb $R/3_2_place_iop.odb $R/3_3_place_gp.odb \
      $R/3_4_place_resized.odb $R/3_5_place_dp.odb $R/3_place.odb \
      $R/4_1_cts.odb $R/4_cts.odb $R/5_1_grt.odb $R/5_1_grt.sdc $R/route.guide

export OPENROAD_EXE=/opt/ord/bin/openroad
export YOSYS_EXE=/usr/bin/yosys
export OPENSTA_EXE=/opt/or/bin/sta
export MIN_ROUTING_LAYER=met2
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

run() { echo "--- $* $(date +%H:%M:%S)" >> $LOG; make DESIGN_CONFIG=./designs/sky130hd/cpu_accel/config.mk "$@" >> $LOG 2>&1 || { echo "FAILED: $*" >> $LOG; echo "N2C_FAILED $*"; exit 1; }; }

run do-2_1_floorplan do-2_2_floorplan_macro do-2_3_floorplan_tapcell do-2_4_floorplan_pdn do-2_floorplan
run do-3_1_place_gp_skip_io do-3_2_place_iop do-3_3_place_gp do-3_4_place_resized do-3_5_place_dp do-3_place
run do-4_1_cts do-4_cts
run do-5_1_grt

if ! grep -aq 'Min routing layer: met2' $L/5_1_grt.log; then
  echo "ABORT: GRT still routed from met1 -> MIN_ROUTING_LAYER did not reach openroad" >> $LOG
  grep -a 'Min routing layer\|Total congestion' $L/5_1_grt.log >> $LOG
  echo "N2C_NOEFFECT"
  exit 2
fi
echo "layer check OK: $(grep -a 'Min routing layer' $L/5_1_grt.log | tail -1)" >> $LOG

run do-5_2_route
echo "=== N2c done $(date +%H:%M:%S) ===" >> $LOG
python3 /mnt/c/1/course-plan/run/py/drt_totals.py >> $LOG 2>&1 || true
echo "N2C_DONE"
