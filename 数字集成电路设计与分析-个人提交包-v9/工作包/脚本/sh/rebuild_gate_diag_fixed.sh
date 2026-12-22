set -u
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini
DIAG=$B/gate-rtl-diag
G=/home/h18/sta-tmp/gate-env
CFG="-DVX_CFG_FPU_TYPE=STD -DVX_CFG_NUM_CORES=1 -DVX_CFG_NUM_WARPS=2 -DVX_CFG_NUM_THREADS=4"
LOG=$G/build-gate-diag-fixed.log
echo "== stamp before: $(ls -l $DIAG/vortex-build/sw/runtime/rtlsim_config.stamp 2>&1)"
echo "== so before: $(ls -l $DIAG/vortex-build/sw/runtime/librtlsim.so 2>&1)"
echo "START $(date -u)" > "$LOG"
cd "$DIAG/vortex-build"
# THREADS changed 2 -> 3 changes VL_FLAGS -> stamp content changes -> obj_dir rebuilt
env CONFIGS="$CFG" PERF=1 make -C "$DIAG/vortex-build/sw/runtime/rtlsim" \
  DESTDIR="$DIAG/vortex-build/sw/runtime" THREADS=3 PERF=1 CONFIGS="$CFG" >> "$LOG" 2>&1
rc=$?
echo "MAKE_RC=$rc END $(date -u)" >> "$LOG"
ls -l "$DIAG/vortex-build/sw/runtime/librtlsim.so" >> "$LOG" 2>&1
echo "REBUILD_RC=$rc"
tail -4 "$LOG"
