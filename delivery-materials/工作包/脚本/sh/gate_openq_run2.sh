#!/usr/bin/env bash
set -u
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu-rtl/gate-openq
IMG=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-image/22d75cbfe70c0611fc73d43e06464313b399bdbe7151647d45863c3a8331ec4e/image.bin
LOCK=/mnt/e/open-soc-ai-labs-temp/persistent-ppa/matrix.lock
G=/home/h18/sta-tmp/gate-env
LOG=$G/gate-openq-run2.log
rm -rf "$HOME/.cache/chipStar" "$HOME/.cache/pocl"
cd "$W" || exit 1
date -u +%H:%M:%S > "$G/gate-openq-run2.start"
echo "no rebuild"
nohup flock "$LOCK" make run-rtlsim CONFIGS="-DVX_CFG_FPU_TYPE=STD -DVX_CFG_NUM_CORES=1 -DVX_CFG_NUM_WARPS=2 -DVX_CFG_NUM_THREADS=4" OPTS="$IMG" > "$LOG" 2>&1 &
echo "pid=$! start=$(cat "$G/gate-openq-run2.start")"
