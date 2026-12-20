#!/bin/bash
# Step 2 of the pow2 swap: re-run ORFS synth -> GRT on the new netlist and
# report the post-GRT timing with a short STA pass (report_metrics skipped).
set -u
cd /home/h18/orfs/flow || exit 1
R=./results/sky130hd/sim/base
L=./logs/sky130hd/sim/base
OUT=/mnt/c/1/course-plan/run/logs
export OPENROAD_EXE=/opt/ord/bin/openroad
export YOSYS_EXE=/usr/bin/yosys
export OPENSTA_EXE=/opt/or/bin/sta
export NUM_CORES=2
export SKIP_FLOORPLAN_REPAIR_TIMING=1
export SKIP_CTS_REPAIR_TIMING=1
export SKIP_ANTENNA_REPAIR=1
export SKIP_INCREMENTAL_REPAIR=1
export RECOVER_POWER=0
export SKIP_REPORT_METRICS=1
export LEC_CHECK=0
export SEC_CHECK=0
export GLOBAL_CONNECT_TCL=/mnt/c/1/course-plan/run/wp3-p3/global_connect_shim.tcl
unset P3_FANOUT_LIMIT 2>/dev/null
DC=./designs/sky130hd/cpu_accel/config.mk

echo "[$(date +%H:%M:%S)] BEGIN pow2 synth/place/cts/grt"
rm -f "$R"/5_1_grt.odb "$R"/5_1_grt.sdc "$R"/5_1_grt-failed.odb 2>/dev/null
nice -n 5 make DESIGN_CONFIG=$DC synth floorplan place cts 5_1_grt
rc=$?
echo "[$(date +%H:%M:%S)] ORFS rc=$rc"
if [ $rc -ne 0 ] || [ ! -f "$R/5_1_grt.odb" ]; then
  echo "POW2_STEP2_FAIL"
  tail -20 "$L/5_1_grt.tmp.log" 2>/dev/null
  exit 1
fi
ls -l "$R"/5_1_grt.odb "$R"/4_1_cts.odb "$R"/3_place.odb 2>/dev/null

cat > /tmp/pow2_sta.tcl <<'TCL'
read_db ./results/sky130hd/sim/base/5_1_grt.odb
if {[file exists ./results/sky130hd/sim/base/5_1_grt.sdc]} {
  read_sdc ./results/sky130hd/sim/base/5_1_grt.sdc
} elseif {[file exists ./results/sky130hd/sim/base/4_cts.sdc]} {
  read_sdc ./results/sky130hd/sim/base/4_cts.sdc
} else {
  read_sdc ./designs/sky130hd/cpu_accel/constraint.sdc
}
set clk [get_clocks *]
puts "POW2_CLOCKS: $clk"
report_worst_slack -max > /tmp/pow2_worst.txt
report_tns      -max >> /tmp/pow2_worst.txt
report_checks -path_delay max -format summary -group_count 5 >> /tmp/pow2_worst.txt
exit
TCL
echo "[$(date +%H:%M:%S)] BEGIN sta on 5_1_grt.odb"
$OPENROAD_EXE -exit -no_init -threads 2 -no_splash /tmp/pow2_sta.tcl > "$OUT/pow2_sta.log" 2>&1
echo "[$(date +%H:%M:%S)] sta rc=$?"
grep -E 'worst slack|tns|POW2_CLOCKS' "$OUT/pow2_sta.log" /tmp/pow2_worst.txt 2>/dev/null | head -12
echo "POW2_STEP2_DONE"
