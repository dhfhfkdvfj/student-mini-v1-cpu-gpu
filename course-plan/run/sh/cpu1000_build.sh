#!/bin/bash
# Build the CPU-platform 1000-record SoC (no accelerator HW, no accel BIOS path).
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
LOG=/mnt/c/1/course-plan/run/logs/cpu1000_build.log
export PATH=$S/.venv/bin:/mnt/d/open-soc-ai-vllm/vortex-tools/riscv32-gnu-toolchain/bin:/usr/local/sbin:/usr/local/bin:/usr/sbin:/usr/bin:/sbin:/bin
unset COURSE_STUDENT_MINI_ACCELERATOR
cd "$S" || exit 1
echo "[$(date +%H:%M:%S)] build start"
timeout 2400 .venv/bin/python /mnt/c/1/course-plan/run/py/build_soc_cpu1000.py > "$LOG" 2>&1
rc=$?
echo "[$(date +%H:%M:%S)] build rc=$rc"
tail -15 "$LOG"
