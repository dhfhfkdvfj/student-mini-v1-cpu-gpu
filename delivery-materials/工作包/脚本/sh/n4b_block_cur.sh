#!/bin/bash
# N4b: block-level sign-off for the *current* P3 accelerator RTL (the variant that is
# inside the integrated SoC), 25 ns, 1000x1000 um.  Reuses the proven block flow:
# synth -> floorplan -> place -> CTS -> GRT -> bounded DRT -> fill -> 6_report -> cdl -> gds -> DRC -> LVS.
set -u
F=/home/h18/orfs/flow
D=$F/designs/sky130hd/p3_actcache_cur
L=/mnt/c/1/course-plan/run/logs
mkdir -p "$D"
cp -f /mnt/c/1/course-plan/run/wp5-cpu/p3_actcache_cur_config.mk "$D/config.mk"
cp -f /mnt/c/1/course-plan/run/wp5-cpu/p3_actcache_cur_constraint.sdc "$D/constraint.sdc"
cd "$F" || exit 1
CFG=./designs/sky130hd/p3_actcache_cur/config.mk
LOG=$L/n4b_block_cur.log
echo "=== N4b current-variant block signoff start $(date +%H:%M:%S) ===" > $LOG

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
export LEC_CHECK=0
export SEC_CHECK=0
export PWR_NETS_VOLTAGES=
export GND_NETS_VOLTAGES=

run() { echo "--- $* $(date +%H:%M:%S)" >> $LOG; make DESIGN_CONFIG=$CFG "$@" >> $LOG 2>&1 || { echo "FAILED: $*" >> $LOG; echo "N4B_FAILED $*"; exit 1; }; }

run synth
run do-2_1_floorplan do-2_2_floorplan_macro do-2_3_floorplan_tapcell do-2_4_floorplan_pdn do-2_floorplan
run do-3_1_place_gp_skip_io do-3_2_place_iop do-3_3_place_gp do-3_4_place_resized do-3_5_place_dp do-3_place
run do-4_1_cts do-4_cts
run do-5_1_grt
run do-5_2_route
run do-5_3_fillcell do-5_route
run do-6_1_fill
run do-6_report
run force-cdl
run force-concat
run do-klayout_tech do-klayout
run force-gds
run force-drc
run force-lvs

echo "=== N4b done $(date +%H:%M:%S) ===" >> $LOG
echo "N4B_DONE"
