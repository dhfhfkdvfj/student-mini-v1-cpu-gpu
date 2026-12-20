#!/bin/bash
set -eu
W=/home/h18/sta-tmp/cpu-trace-rtl
cd "$W"
bash build_sim.sh > /mnt/c/1/course-plan/run/logs/cpu_trace_sim_build.log 2>&1
echo "BUILD_RC=$?"
ls -l obj_dir/Vsim
