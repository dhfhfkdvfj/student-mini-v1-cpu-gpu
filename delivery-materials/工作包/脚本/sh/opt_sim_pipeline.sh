#!/usr/bin/env bash
set -u
cd /mnt/c/1/course-plan
echo "=== opt_sim $(date -u +%H:%M:%S)" >> run/logs/opt_pipe.out
python3 run/py/prep_cpunsim_opt.py >> run/logs/opt_pipe.out 2>&1 || { echo PREP_FAIL >> run/logs/opt_pipe.out; exit 1; }
bash run/sh/cpu_optnet_build.sh >> run/logs/opt_pipe.out 2>&1 || { echo BUILD_FAIL >> run/logs/opt_pipe.out; exit 1; }
echo OPT_BUILD_OK >> run/logs/opt_pipe.out
bash run/sh/cpu_optnet_run.sh >> run/logs/opt_pipe.out 2>&1
echo OPT_SIM_DONE >> run/logs/opt_pipe.out
