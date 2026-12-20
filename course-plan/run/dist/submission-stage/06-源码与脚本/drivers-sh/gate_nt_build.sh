#!/usr/bin/env bash
set -u
NEW=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1nt
G=/home/h18/sta-tmp/gate-env
LOG=$G/build-gate-nt.log
CFG="-DVX_CFG_FPU_TYPE=STD -DVX_CFG_NUM_CORES=1 -DVX_CFG_NUM_WARPS=2 -DVX_CFG_NUM_THREADS=4"
mkdir -p "$G"
cd "$NEW/vortex-build"
echo "START $(date -u)" > "$LOG"
echo "CFG=$CFG" >> "$LOG"
env CONFIGS="$CFG" PERF=1 make -C "$NEW/vortex-build/sw/runtime/rtlsim" \
  DESTDIR="$NEW/vortex-build/sw/runtime" THREADS=2 PERF=1 CONFIGS="$CFG" \
  >> "$LOG" 2>&1
rc=$?
echo "MAKE_RC=$rc END $(date -u)" >> "$LOG"
ls -l "$NEW/vortex-build/sw/runtime/" >> "$LOG" 2>&1
free -m >> "$LOG" 2>&1
exit ${rc:-1}
