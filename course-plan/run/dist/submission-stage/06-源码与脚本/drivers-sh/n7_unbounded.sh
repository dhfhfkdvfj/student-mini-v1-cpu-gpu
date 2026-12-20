#!/bin/bash
# N7: unbounded DRT on the padding=3 geometry (reuse N6's 5_1_grt.odb).
# Question: does TritonRoute actually converge if we remove the -droute_end_iter 1 cap
# and let it iterate (plus antenna repair), or is it a hard wall at this scale?
set -u
F=/home/h18/orfs/flow
B=$F/results/sky130hd/sim/base
L=/mnt/c/1/course-plan/run/logs
CFG=./designs/sky130hd/cpu_accel/config.mk
LOG=$L/n7_unbounded.log
cd "$F" || exit 1

echo "=== N7 wait for lock $(date +%H:%M:%S) ===" > $LOG
for i in $(seq 1 480); do
  if ! fuser /tmp/dsh-heavy.lock >/dev/null 2>&1; then break; fi
  sleep 60
done
echo "=== N7 unbounded DRT start $(date +%H:%M:%S) ===" >> $LOG
ls -l $B/5_1_grt.odb >> $LOG 2>&1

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
export LEC_CHECK=0
export SEC_CHECK=0
# 4 iterations (0..4) instead of the default 64: enough to see whether the violation
# trajectory is heading to 0, bounded enough to finish inside a working day.
export DETAILED_ROUTE_END_ITERATION=4
# deliberately NOT setting SKIP_ANTENNA_REPAIR_POST_DRT off: antenna repair is skipped to
# keep the runtime predictable; antenna violations are reported by the router itself.

cp -f $B/5_1_grt.odb $B/5_1_grt_n6pad3.odb
cp -f $B/5_1_grt.sdc $B/5_1_grt_n6pad3.sdc 2>/dev/null

nice -n 5 make DESIGN_CONFIG=$CFG do-5_2_route >> $LOG 2>&1
rc=$?
echo "=== N7 route rc=$rc $(date +%H:%M:%S) ===" >> $LOG
if [ $rc -eq 0 ]; then
  python3 /mnt/c/1/course-plan/run/py/drt_totals.py >> $LOG 2>&1 || true
fi
echo "=== N7 done $(date +%H:%M:%S) ===" >> $LOG
