#!/usr/bin/env bash
set -u
cd /mnt/c/1/course-plan/run
echo "=== prep_cpunsim_opt.py"
sed -n 1,120p py/prep_cpunsim_opt.py
echo "=== cpu_optnet_build.sh"
cat sh/cpu_optnet_build.sh
echo "=== cpu_optnet_run.sh"
cat sh/cpu_optnet_run.sh
echo "=== gpu_base_launch2"
cat sh/gpu_base_launch2.sh
