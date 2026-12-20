#!/bin/bash
# N1: enlarge the core (5200x4600 -> 6600x5850, utilization 36% -> 22%) and re-run
# floorplan -> place -> CTS -> GRT -> bounded DRT.
# Hypothesis: the 20k met1 DRC violations (spread over 11k nets) are local pin-access
# crowding, so physical room should help more than placement-density knobs did.
set -u
cd /home/h18/orfs/flow || exit 1
R=./results/sky130hd/sim/base
C=./designs/sky130hd/cpu_accel/config.mk
LOG=/mnt/c/1/course-plan/run/logs/core6600.log
echo "=== CORE6600 start $(date +%H:%M:%S) ===" > $LOG

# --- backups of the density-0.22 signoff set (only once) ---
for f in 5_2_route.odb 6_final.odb 6_final.gds 6_final.cdl 6_final.spef; do
  [ -f $R/$f ] && [ ! -f $R/${f%.*}_d022.${f##*.} ] && cp -f $R/$f $R/${f%.*}_d022.${f##*.} && echo "backup $f" >> $LOG
done
[ -f $C.d022 ] || cp $C $C.d022

# --- geometry + density ---
sed -i 's/^export DIE_AREA = .*/export DIE_AREA = 0 0 6600 5850/' $C
sed -i 's/^export CORE_AREA = .*/export CORE_AREA = 20 20 6580 5830/' $C
sed -i 's/^export PLACE_DENSITY = .*/export PLACE_DENSITY = 0.25/' $C
grep -nE 'DIE_AREA|CORE_AREA|PLACE_DENSITY' $C >> $LOG

# --- drop the old floorplan and everything downstream ---
rm -f $R/2_1_floorplan.odb $R/2_2_floorplan_macro.odb $R/2_3_floorplan_tapcell.odb \
      $R/2_4_floorplan_pdn.odb $R/2_floorplan.odb \
      $R/3_1_place_gp_skip_io.odb $R/3_2_place_iop.odb $R/3_3_place_gp.odb \
      $R/3_4_place_resized.odb $R/3_5_place_dp.odb $R/3_place.odb \
      $R/4_1_cts.odb $R/4_cts.odb $R/5_1_grt.odb $R/5_1_grt.sdc $R/5_2_route.odb $R/route.guide

export OPENROAD_EXE=/opt/ord/bin/openroad
export YOSYS_EXE=/usr/bin/yosys
export OPENSTA_EXE=/opt/or/bin/sta
export SKIP_FLOORPLAN_REPAIR_TIMING=1
export SKIP_CTS_REPAIR_TIMING=1
export SKIP_REPORT_METRICS=1
export SKIP_INCREMENTAL_REPAIR=1
export SKIP_ANTENNA_REPAIR=1
export SKIP_ANTENNA_REPAIR_POST_DRT=1
export RECOVER_POWER=0
export DETAILED_ROUTE_END_ITERATION=1
export PWR_NETS_VOLTAGES=
export GND_NETS_VOLTAGES=
export GLOBAL_CONNECT_TCL=/mnt/c/1/course-plan/run/wp3-p3/global_connect_shim.tcl
export PRE_GLOBAL_ROUTE_TCL=/mnt/c/1/course-plan/run/wp3-p3/pre_grt_repair.tcl
export GLOBAL_ROUTE_ARGS="-congestion_iterations 50 -verbose"

run() { echo "--- $* $(date +%H:%M:%S)" >> $LOG; make DESIGN_CONFIG=./designs/sky130hd/cpu_accel/config.mk "$@" >> $LOG 2>&1 || { echo "FAILED: $*" >> $LOG; echo "CORE6600_FAILED $*"; exit 1; }; }

run do-2_1_floorplan
run do-2_2_floorplan_macro
run do-2_3_floorplan_tapcell
run do-2_4_floorplan_pdn
run do-2_floorplan
run do-3_1_place_gp_skip_io
run do-3_2_place_iop
run do-3_3_place_gp
run do-3_4_place_resized
run do-3_5_place_dp
run do-3_place
run do-4_1_cts
run do-4_cts
run do-5_1_grt
run do-5_2_route

echo "=== CORE6600 done $(date +%H:%M:%S) rc=0 ===" >> $LOG
python3 /mnt/c/1/course-plan/run/py/congestion_parse.py >> $LOG 2>&1 || true
python3 /mnt/c/1/course-plan/run/py/drc_parse.py >> $LOG 2>&1 || true
python3 /mnt/c/1/course-plan/run/py/iter_finals.py >> $LOG 2>&1 || true
echo "CORE6600_DONE"
