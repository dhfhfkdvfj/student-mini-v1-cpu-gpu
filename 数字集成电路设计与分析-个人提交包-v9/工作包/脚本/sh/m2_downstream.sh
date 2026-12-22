#!/bin/bash
# M2: rebuild downstream from the 0-violation N7b route DB.
set -u
F=/home/h18/orfs/flow
B=$F/results/sky130hd/sim/base
L=/mnt/c/1/course-plan/run/logs
CFG=./designs/sky130hd/cpu_accel/config.mk
LOG=$L/m2_downstream.log
cd "$F" || exit 1
echo "=== M2 start $(date +%H:%M:%S) ===" > $LOG

cat > /tmp/write_route_sdc.tcl <<'EOF'
read_liberty ./objects/binary_libs/sky130hd/sky130_fd_sc_hd__tt_025C_1v80@12800135-1796646947-af22f544.blib
read_db ./results/sky130hd/sim/base/5_2_route.odb
write_sdc ./results/sky130hd/sim/base/5_2_route.sdc
exit
EOF
/opt/ord/bin/openroad -exit -no_init -threads 2 -no_splash /tmp/write_route_sdc.tcl >> $LOG 2>&1
echo "=== sdc rc=$? $(date +%H:%M:%S) ===" >> $LOG
ls -l $B/5_2_route.sdc >> $LOG 2>&1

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
export SKIP_REPORT_METRICS=1

step() {
  name=$1; art=$2; shift 2
  echo "=== BEGIN $name $(date +%H:%M:%S) ===" >> $LOG
  nice -n 5 make DESIGN_CONFIG=$CFG "$@" >> $LOG 2>&1
  rc=$?
  echo "=== END $name rc=$rc $(date +%H:%M:%S) ===" >> $LOG
  [ $rc -ne 0 ] && { echo "=== M2 FAILED at $name ===" >> $LOG; exit 1; }
  if [ -n "$art" ] && [ ! -f "$B/$art" ]; then echo "=== M2 FAILED: no $art ===" >> $LOG; exit 1; fi
}

step fillcell "5_3_fillcell.odb" do-5_3_fillcell
step copy5    "5_route.odb" do-5_route
step fill1    "6_1_fill.odb" do-6_1_fill
unset SKIP_REPORT_METRICS
export PWR_NETS_VOLTAGES=
export GND_NETS_VOLTAGES=
echo "=== BEGIN report $(date +%H:%M:%S) ===" >> $LOG
nice -n 5 make DESIGN_CONFIG=$CFG do-6_report >> $LOG 2>&1
echo "=== END report rc=$? $(date +%H:%M:%S) ===" >> $LOG
for f in 6_final.odb 6_final.v 6_final.sdc 6_final.spef 6_final.def; do
  ls -l $B/$f >> $LOG 2>&1
done
echo "=== M2 DONE $(date +%H:%M:%S) ===" >> $LOG
