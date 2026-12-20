#!/bin/bash
# N8: from the DRC-clean detailed route (N7b, 0 violations) finish the physical flow:
#   fillcell -> 5_route -> 6_1_fill -> 6_report(STA/power) -> cdl -> gds
set -u
L=/mnt/c/1/course-plan/run/logs
LOG=$L/n8_finish.log
R=/home/h18/orfs/flow/results/sky130hd/sim/base
cd /home/h18/orfs/flow || exit 1
export DESIGN_CONFIG=./designs/sky130hd/cpu_accel/config.mk
export OPENROAD_EXE=/opt/ord/bin/openroad YOSYS_EXE=/usr/bin/yosys OPENSTA_EXE=/opt/or/bin/sta
export SKIP_INCREMENTAL_REPAIR=1 SKIP_INCREMENTAL_REPAIR_POST_GRT=1
export SKIP_ANTENNA_REPAIR=1 SKIP_ANTENNA_REPAIR_POST_DRT=1
export DETAILED_ROUTE_END_ITERATION=1
export SKIP_REPORT_METRICS=1
export PWR_NETS_VOLTAGES= GND_NETS_VOLTAGES=
export LEC_CHECK=0 SEC_CHECK=0
export GLOBAL_CONNECT_TCL=/mnt/c/1/course-plan/run/wp3-p3/global_connect_shim.tcl

echo "=== N8 finish $(date +%H:%M:%S) ===" > $LOG

# wait for the N7b openroad (resume_drt.tcl) to write and exit
for i in $(seq 1 120); do
  if ! pgrep -f 'openroad.*resume_drt' >/dev/null 2>&1; then break; fi
  sleep 20
done
if [ ! -s "$R/5_2_route_n7b.odb" ]; then
  echo "N8: ABORT - 5_2_route_n7b.odb missing" >> $LOG; exit 1
fi
cp -f "$R/5_2_route.odb" "$R/5_2_route_n7iter4.odb" 2>/dev/null || true
cp -f "$R/5_2_route_n7b.odb" "$R/5_2_route.odb"
touch "$R/5_2_route.odb"
echo "N8: 5_2_route.odb <- 5_2_route_n7b.odb ($(stat -c%s "$R/5_2_route.odb") B)" >> $LOG

run () { # name, targets..., --, check-file(s)
  local name=$1; shift
  echo "[$(date +%H:%M:%S)] BEGIN $name :: $*" >> $LOG
  nice -n 5 make $* >> $LOG 2>&1
  local rc=$?
  echo "[$(date +%H:%M:%S)] END $name rc=$rc" >> $LOG
  return $rc
}

run fillcell  do-5_3_fillcell || { echo "N8: fillcell FAILED" >> $LOG; exit 1; }
run copy5     do-5_route      || { echo "N8: copy5 FAILED" >> $LOG;    exit 1; }
run fill1     do-6_1_fill     || { echo "N8: fill1 FAILED" >> $LOG;    exit 1; }
unset SKIP_REPORT_METRICS
run report    do-6_report     || { echo "N8: report FAILED" >> $LOG;   exit 1; }
run cdl       force-cdl       || { echo "N8: cdl FAILED" >> $LOG;      exit 1; }
run gds       force-gds       || { echo "N8: gds FAILED" >> $LOG;      exit 1; }

echo "N8: DONE $(date +%H:%M:%S)" >> $LOG
ls -l "$R"/6_final.odb "$R"/6_final.cdl "$R"/6_final.gds /home/h18/orfs/flow/reports/sky130hd/sim/base/6_finish.rpt 2>/dev/null >> $LOG
