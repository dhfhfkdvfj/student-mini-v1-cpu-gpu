#!/bin/bash
# N4c: does padding fix the block's 1,518 DRC violations?  Same block, CELL_PAD=2, DRC only.
set -u
F=/home/h18/orfs/flow
D=$F/designs/sky130hd/p3_actcache_cur_pad2
L=/mnt/c/1/course-plan/run/logs
mkdir -p "$D"
cp -f /mnt/c/1/course-plan/run/wp5-cpu/p3_actcache_cur_pad2_config.mk "$D/config.mk"
cp -f /mnt/c/1/course-plan/run/wp5-cpu/p3_actcache_cur_constraint.sdc "$D/constraint.sdc"
cd "$F" || exit 1
CFG=./designs/sky130hd/p3_actcache_cur_pad2/config.mk
LOG=$L/n4c_block_pad2.log
echo "=== N4c block pad2 start $(date +%H:%M:%S) ===" > $LOG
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
run() { echo "--- $* $(date +%H:%M:%S)" >> $LOG; nice -n 10 make DESIGN_CONFIG=$CFG "$@" >> $LOG 2>&1 || { echo "FAILED: $*" >> $LOG; echo "N4C_FAILED $*"; exit 1; }; }
run synth
run do-2_1_floorplan do-2_2_floorplan_macro do-2_3_floorplan_tapcell do-2_4_floorplan_pdn do-2_floorplan
run do-3_1_place_gp_skip_io do-3_2_place_iop do-3_3_place_gp do-3_4_place_resized do-3_5_place_dp do-3_place
run do-4_1_cts do-4_cts
run do-5_1_grt
run do-5_2_route
run do-5_3_fillcell do-5_route
run do-6_1_fill do-6_report
run force-cdl
run force-concat
run do-klayout_tech do-klayout
run force-gds
run force-drc
echo "=== N4c done $(date +%H:%M:%S) ===" >> $LOG
python3 /mnt/c/1/course-plan/run/py/summarize_lyrdb.py reports/sky130hd/p3_actcache_cur_pad2/base/6_drc.lyrdb >> $LOG 2>&1 || true
echo "N4C_DONE"
