#!/usr/bin/env bash
# ORFS CPU-integrated SoC: detailed route + fill + final report (resume from 5_1_grt).
set -u
cd /home/h18/orfs/flow || exit 1
export OPENROAD_EXE=/opt/ord/bin/openroad
export YOSYS_EXE=/usr/bin/yosys
export OPENSTA_EXE=/opt/or/bin/sta
export SKIP_FLOORPLAN_REPAIR_TIMING=1
export SKIP_CTS_REPAIR_TIMING=1
export SKIP_ANTENNA_REPAIR=1
export RECOVER_POWER=0
export GLOBAL_CONNECT_TCL=/mnt/c/1/course-plan/run/wp3-p3/global_connect_shim.tcl
export P3_FANOUT_LIMIT=12
echo "== $(date +%H:%M:%S) route start"
make DESIGN_CONFIG=./designs/sky130hd/cpu_accel/config.mk do-5_2_route do-5_route do-6_report
rc=$?
echo "ROUTE_EXIT=$rc $(date +%H:%M:%S)"
ls -la results/sky130hd/sim/base/5_2_route.odb results/sky130hd/sim/base/5_route.odb \
      results/sky130hd/sim/base/6_final.odb results/sky130hd/sim/base/6_final.def 2>&1 | tail -6
tail -40 logs/sky130hd/sim/base/6_report.log 2>/dev/null
