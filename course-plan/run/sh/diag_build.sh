#!/usr/bin/env bash
set -u
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini
DIAG=$B/gate-rtl-diag
G=/home/h18/sta-tmp/gate-env
if [ ! -d "$DIAG" ]; then
  echo "COPY $(date -u)"
  cp -a "$B/gate-rtl-w1nt" "$DIAG" || { echo COPY_FAIL; exit 1; }
fi
python3 /mnt/c/1/course-plan/run/py/diag_patch.py || exit 1
touch "$DIAG/source/sim/rtlsim/processor.cpp"
CFG="-DVX_CFG_FPU_TYPE=STD -DVX_CFG_NUM_CORES=1 -DVX_CFG_NUM_WARPS=2 -DVX_CFG_NUM_THREADS=4"
LOG=$G/build-gate-diag.log
echo "START $(date -u)" > "$LOG"
cd "$DIAG/vortex-build"
env CONFIGS="$CFG" PERF=1 make -C "$DIAG/vortex-build/sw/runtime/rtlsim" \
  DESTDIR="$DIAG/vortex-build/sw/runtime" THREADS=2 PERF=1 CONFIGS="$CFG" >> "$LOG" 2>&1
rc=$?
echo "MAKE_RC=$rc END $(date -u)" >> "$LOG"
ls -l "$DIAG/vortex-build/sw/runtime/librtlsim.so" >> "$LOG" 2>&1
echo "DIAG_BUILD_RC=$rc"
tail -5 "$LOG"
