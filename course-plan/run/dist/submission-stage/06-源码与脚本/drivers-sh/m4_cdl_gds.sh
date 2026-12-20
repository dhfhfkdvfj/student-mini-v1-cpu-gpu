#!/bin/bash
# M4: regenerate CDL / concat / GDS from the 0-DRC route's 6_final set.
set -u
F=/home/h18/orfs/flow
B=$F/results/sky130hd/sim/base
O=$F/objects/sky130hd/sim/base
L=/mnt/c/1/course-plan/run/logs
CFG=./designs/sky130hd/cpu_accel/config.mk
LOG=$L/m4_cdl_gds.log
cd "$F" || exit 1
echo "=== M4 start $(date +%H:%M:%S) ===" > $LOG
export OPENROAD_EXE=/opt/ord/bin/openroad
export YOSYS_EXE=/usr/bin/yosys
export OPENSTA_EXE=/opt/or/bin/sta
export LEC_CHECK=0 SEC_CHECK=0

for t in force-cdl force-concat force-gds; do
  echo "=== BEGIN $t $(date +%H:%M:%S) ===" >> $LOG
  nice -n 5 make DESIGN_CONFIG=$CFG $t >> $LOG 2>&1
  echo "=== END $t rc=$? $(date +%H:%M:%S) ===" >> $LOG
done
ls -l $B/6_final.cdl $O/6_final_concat.cdl $B/6_final.gds >> $LOG 2>&1
echo "-- via count in gds --" >> $LOG
grep -ac 'VIA_L1M1_PR_MR' $B/6_final.gds >> $LOG 2>&1
echo "=== M4 DONE $(date +%H:%M:%S) ===" >> $LOG
