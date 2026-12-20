#!/bin/bash
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/00372bfe366e21855ecf50acfbc3c218676b46b648cacd20e217c95710252351
echo "runs: $(ls $W/runs 2>/dev/null | wc -l)"
tail -4 /mnt/c/1/course-plan/run/logs/fault_run_opt.log
ps aux | grep -c "run_gpu_platform_rtl.py run"
date -u
