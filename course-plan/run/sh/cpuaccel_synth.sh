#!/usr/bin/env bash
cd /home/h18/orfs/flow || exit 1
export OPENROAD_EXE=/opt/ord/bin/openroad
export YOSYS_EXE=/usr/bin/yosys
export SKIP_ANTENNA_REPAIR=1
export GLOBAL_CONNECT_TCL=/mnt/c/1/course-plan/run/wp3-p3/global_connect_shim.tcl
make DESIGN_CONFIG=./designs/sky130hd/cpu_accel/config.mk synth
echo "SYNTH_EXIT=$?"
