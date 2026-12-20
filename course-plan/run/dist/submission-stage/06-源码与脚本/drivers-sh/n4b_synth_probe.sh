#!/bin/bash
set -u
F=/home/h18/orfs/flow
D=$F/designs/sky130hd/p3_actcache_cur
mkdir -p "$D"
cp -f /mnt/c/1/course-plan/run/wp5-cpu/p3_actcache_cur_config.mk "$D/config.mk"
cp -f /mnt/c/1/course-plan/run/wp5-cpu/p3_actcache_cur_constraint.sdc "$D/constraint.sdc"
cd "$F" || exit 1
export OPENROAD_EXE=/opt/ord/bin/openroad
export YOSYS_EXE=/usr/bin/yosys
export OPENSTA_EXE=/opt/or/bin/sta
export SKIP_REPORT_METRICS=1
timeout 900 make DESIGN_CONFIG=./designs/sky130hd/p3_actcache_cur/config.mk synth > /mnt/c/1/course-plan/run/logs/n4b_synth.log 2>&1
rc=$?
echo "SYNTH_RC=$rc"
tail -12 /mnt/c/1/course-plan/run/logs/n4b_synth.log | cut -c1-110
ls -l results/sky130hd/p3_actcache_cur/base/1_synth.odb 2>/dev/null
