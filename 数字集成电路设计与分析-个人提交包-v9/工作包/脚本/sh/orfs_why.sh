#!/usr/bin/env bash
# Dump chain log step markers and results mtimes to understand what make re-ran.
set -u
echo "=== chain log step markers"
grep -E '^\[[0-9:]{8}\]' /mnt/c/1/course-plan/run/logs/orfs_chain.log | tail -20
echo
echo "=== results mtimes"
ls -la --time-style=+%m-%d_%H:%M /home/h18/orfs/flow/results/sky130hd/sim/base/ | grep -E '1_1_yosys|1_2_yosys|1_synth|2_floorplan|3_place|3_[0-9]|4_1_cts|4_cts|5_1_grt' | awk '{print $6, $7, $8}'
echo
echo "=== sim.v mtime"
ls -la --time-style=+%m-%d_%H:%M /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu-accel-soc/gateware/sim.v
echo
echo "=== running procs"
ps -eo pid,etimes,pcpu,rss,args | grep -E 'yosys|openroad|run_step' | grep -v grep | head -5
