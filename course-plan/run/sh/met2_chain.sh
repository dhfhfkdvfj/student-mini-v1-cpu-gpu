#!/bin/bash
# M1: full chain with routing starting at met2 (+clock met3-met5, padding=3).
set -u
F=/home/h18/orfs/flow
B=$F/results/sky130hd/sim/base
L=/mnt/c/1/course-plan/run/logs
CFG=./designs/sky130hd/cpu_accel/config.mk
LOG=$L/met2_chain.log
cd "$F" || exit 1

echo "=== M1 start $(date +%H:%M:%S) (lock already held by serial.sh wrapper) ===" > $LOG

export OPENROAD_EXE=/opt/ord/bin/openroad
export YOSYS_EXE=/usr/bin/yosys
export OPENSTA_EXE=/opt/or/bin/sta
export SKIP_FLOORPLAN_REPAIR_TIMING=1
export SKIP_CTS_REPAIR_TIMING=1
export SKIP_INCREMENTAL_REPAIR=1
export SKIP_ANTENNA_REPAIR=1
export SKIP_ANTENNA_REPAIR_POST_DRT=1
export RECOVER_POWER=0
export LEC_CHECK=0
export SEC_CHECK=0
export DETAILED_ROUTE_END_ITERATION=4
export SKIP_REPORT_METRICS=1

run_step() {
  name=$1; shift
  art=$1; shift
  echo "=== BEGIN $name $(date +%H:%M:%S) :: make $* ===" >> $LOG
  nice -n 5 make DESIGN_CONFIG=$CFG "$@" >> $LOG 2>&1
  rc=$?
  echo "=== END $name rc=$rc $(date +%H:%M:%S) ===" >> $LOG
  if [ $rc -ne 0 ]; then echo "=== M1 FAILED at $name ===" >> $LOG; exit 1; fi
  if [ -n "$art" ] && [ ! -f "$B/$art" ]; then
    echo "=== M1 FAILED: $name produced no $art ===" >> $LOG; exit 1
  fi
}

run_step synth-canon "" do-yosys-canonicalize
run_step synth       "1_synth.odb" synth
run_step floorplan   "2_floorplan.odb" do-floorplan
run_step place       "3_place.odb" do-place
run_step cts         "4_1_cts.odb" do-cts
run_step cts-copy    "4_cts.odb" do-4_cts
unset SKIP_REPORT_METRICS
run_step grt         "5_1_grt.odb" do-5_1_grt
echo "=== GRT congestion ===" >> $LOG
grep -E "Total congestion|Final congestion|minimum resource" $F/logs/sky130hd/sim/base/5_1_grt.log 2>/dev/null | tail -5 >> $LOG
grep -c "GRT-0020" $F/logs/sky130hd/sim/base/5_1_grt.log 2>/dev/null >> $LOG
run_step route       "5_2_route.odb" do-5_2_route
python3 /mnt/c/1/course-plan/run/py/drt_totals.py >> $LOG 2>&1 || true
echo "=== M1 ALL DONE $(date +%H:%M:%S) ===" >> $LOG
