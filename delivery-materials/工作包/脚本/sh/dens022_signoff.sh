#!/bin/bash
# Make the whole 6_final set come from the SAME (density 0.22) route.
# Until now 6_final.cdl/gds were still the 0.30-route versions while odb/def/v/sdc/spef
# were regenerated at 20:26 -> inconsistent release package.
set -u
cd /home/h18/orfs/flow || exit 1
LOG=/mnt/c/1/course-plan/run/logs/dens022_signoff.log
echo "=== SIGN022 start $(date +%H:%M:%S) ===" > $LOG

export OPENROAD_EXE=/opt/ord/bin/openroad
export YOSYS_EXE=/usr/bin/yosys
export OPENSTA_EXE=/opt/or/bin/sta
export RECOVER_POWER=0

run() { echo "--- $* $(date +%H:%M:%S)" >> $LOG; make DESIGN_CONFIG=./designs/sky130hd/cpu_accel/config.mk "$@" >> $LOG 2>&1 || { echo "FAILED: $*" >> $LOG; echo "SIGN022_FAILED $*"; exit 1; }; }

run force-cdl
run force-concat
run force-gds

echo "=== SIGN022 done $(date +%H:%M:%S) rc=0 ===" >> $LOG
R=./results/sky130hd/sim/base
grep -ac 'VIA_L1M1_PR_MR' $R/6_final.gds >> $LOG 2>/dev/null || true
grep -ac 'Invalid via' logs/sky130hd/sim/base/6_gds.log >> $LOG 2>/dev/null || true
ls -la $R/6_final.cdl $R/6_final.gds objects/sky130hd/sim/base/6_final_concat.cdl >> $LOG 2>&1
echo "SIGN022_DONE"
