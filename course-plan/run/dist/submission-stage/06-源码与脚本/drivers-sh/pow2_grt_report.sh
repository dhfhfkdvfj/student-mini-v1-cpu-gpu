#!/bin/bash
# Re-run GRT with report_metrics (no SKIP_REPORT_METRICS) so OpenROAD writes the
# post-GRT timing report for the pow2 netlist.
set -u
cd /home/h18/orfs/flow || exit 1
R=./results/sky130hd/sim/base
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
export LEC_CHECK=0
export SEC_CHECK=0
export GLOBAL_CONNECT_TCL=/mnt/c/1/course-plan/run/wp3-p3/global_connect_shim.tcl
unset P3_FANOUT_LIMIT 2>/dev/null
DC=./designs/sky130hd/cpu_accel/config.mk

rm -f "$R"/5_1_grt.odb "$R"/5_1_grt.sdc
echo "[$(date +%H:%M:%S)] copy 4_cts from 4_1_cts"
make DESIGN_CONFIG=$DC do-4_cts
echo "[$(date +%H:%M:%S)] grt with report_metrics"
nice -n 5 make DESIGN_CONFIG=$DC do-5_1_grt
rc=$?
echo "[$(date +%H:%M:%S)] grt rc=$rc"
ls -l "$R"/5_1_grt.odb 2>/dev/null | cut -c1-60
echo "=== timing ==="
grep -E 'wns max|tns max|worst slack|Design area|utilization' reports/sky130hd/sim/base/5_global_route.rpt 2>/dev/null | head -8
grep -E 'wns max|tns max' logs/sky130hd/sim/base/5_1_grt.log 2>/dev/null | tail -6
echo "POW2_GRT_DONE"
