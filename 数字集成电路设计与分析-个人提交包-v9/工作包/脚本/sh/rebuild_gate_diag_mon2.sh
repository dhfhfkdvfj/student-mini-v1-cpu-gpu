set -u
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini
DIAG=$B/gate-rtl-diag
G=/home/h18/sta-tmp/gate-env
CFG="-DVX_CFG_FPU_TYPE=STD -DVX_CFG_NUM_CORES=1 -DVX_CFG_NUM_WARPS=2 -DVX_CFG_NUM_THREADS=4"
LOG=$G/build-gate-diag-mon2.log
echo "START $(date -u)" > "$LOG"
cd "$DIAG/vortex-build"
env CONFIGS="$CFG" PERF=1 make -C "$DIAG/vortex-build/sw/runtime/rtlsim" \
  DESTDIR="$DIAG/vortex-build/sw/runtime" THREADS=5 PERF=1 CONFIGS="$CFG" >> "$LOG" 2>&1
rc=$?
echo "MAKE_RC=$rc END $(date -u)" >> "$LOG"
ls -l "$DIAG/vortex-build/sw/runtime/librtlsim.so" >> "$LOG" 2>&1
echo "REBUILD_MON2_RC=$rc"
tail -6 "$LOG"
echo "== strings check"
strings "$DIAG/vortex-build/sw/runtime/librtlsim.so" | grep -c 'DBGQ'
strings "$DIAG/vortex-build/sw/runtime/librtlsim.so" | grep -c 'DBG2'
