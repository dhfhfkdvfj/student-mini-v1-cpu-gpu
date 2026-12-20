#!/bin/bash
# N4e: same block, *unbounded* DRT (default iteration cap, antenna repair on).
# Decisive test: can the toolchain converge at block scale, and to how many violations?
set -u
F=/home/h18/orfs/flow
D=$F/designs/sky130hd/p3_actcache_cur_unb
L=/mnt/c/1/course-plan/run/logs
mkdir -p "$D"
cp -f /mnt/c/1/course-plan/run/wp5-cpu/p3_actcache_cur_unb_config.mk "$D/config.mk"
cp -f /mnt/c/1/course-plan/run/wp5-cpu/p3_actcache_cur_constraint.sdc "$D/constraint.sdc"
cd "$F" || exit 1
CFG=./designs/sky130hd/p3_actcache_cur_unb/config.mk
LOG=$L/n4e_block_unb.log
echo "=== N4e block unbounded start $(date +%H:%M:%S) ===" > $LOG
export OPENROAD_EXE=/opt/ord/bin/openroad
export YOSYS_EXE=/usr/bin/yosys
export OPENSTA_EXE=/opt/or/bin/sta
export SKIP_FLOORPLAN_REPAIR_TIMING=1
export SKIP_CTS_REPAIR_TIMING=1
export SKIP_REPORT_METRICS=1
export SKIP_INCREMENTAL_REPAIR=1
export SKIP_ANTENNA_REPAIR=1
export RECOVER_POWER=0
export LEC_CHECK=0
export SEC_CHECK=0
export PWR_NETS_VOLTAGES=
export GND_NETS_VOLTAGES=
# deliberately not setting DETAILED_ROUTE_END_ITERATION / SKIP_ANTENNA_REPAIR_POST_DRT
run() { echo "--- $* $(date +%H:%M:%S)" >> $LOG; nice -n 12 make DESIGN_CONFIG=$CFG "$@" >> $LOG 2>&1 || { echo "FAILED: $*" >> $LOG; echo "N4E_FAILED $*"; exit 1; }; }
run synth
run do-2_1_floorplan do-2_2_floorplan_macro do-2_3_floorplan_tapcell do-2_4_floorplan_pdn do-2_floorplan
run do-3_1_place_gp_skip_io do-3_2_place_iop do-3_3_place_gp do-3_4_place_resized do-3_5_place_dp do-3_place
run do-4_1_cts do-4_cts
run do-5_1_grt
run do-5_2_route
grep -oE 'violations *= *[0-9]+' logs/sky130hd/p3_actcache_cur_unb/base/5_2_route.log 2>/dev/null | tail -3 >> $LOG || true
run do-5_3_fillcell do-5_route
run do-6_1_fill do-6_report
run force-cdl
run force-concat
run do-klayout_tech do-klayout
run force-gds
run force-drc
echo "=== N4e done $(date +%H:%M:%S) ===" >> $LOG
python3 /mnt/c/1/course-plan/run/py/summarize_lyrdb.py reports/sky130hd/p3_actcache_cur_unb/base/6_drc.lyrdb >> $LOG 2>&1 || true
echo "N4E_DONE"
