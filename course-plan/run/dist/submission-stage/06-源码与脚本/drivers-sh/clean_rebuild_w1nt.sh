set -u
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini
W=$B/gate-rtl-w1nt
G=/home/h18/sta-tmp/gate-env
CFG="-DVX_CFG_FPU_TYPE=STD -DVX_CFG_NUM_CORES=1 -DVX_CFG_NUM_WARPS=2 -DVX_CFG_NUM_THREADS=4"

# 1) restore q0/q2 netlists without the debug monitors (keep the port-order fix in gpu_top.v)
cp -p $W/gate-src/gpu_q0.v.bak_sync $W/gate-src/gpu_q0.v
cp -p $W/gate-src/gpu_q2.v.bak_sync $W/gate-src/gpu_q2.v
echo "q0 DBGQ count: $(grep -c DBGQ $W/gate-src/gpu_q0.v)  q2 DBG2 count: $(grep -c DBG2 $W/gate-src/gpu_q2.v)"
grep -n 'mem_req_valid_o' $W/gate-src/gpu_top.v | head -2

# 2) clean processor.cpp (non-timing eval, no diag prints)
python3 /mnt/c/1/course-plan/run/py/make_clean_proc.py

# 3) rebuild the Verilator model (THREADS=6 forces re-verilation)
LOG=$G/build-gate-w1nt-clean.log
echo "START $(date -u)" > "$LOG"
cd $W/vortex-build
env CONFIGS="$CFG" PERF=1 make -C $W/vortex-build/sw/runtime/rtlsim \
  DESTDIR=$W/vortex-build/sw/runtime THREADS=6 PERF=1 CONFIGS="$CFG" >> "$LOG" 2>&1
rc=$?
echo "MAKE_RC=$rc END $(date -u)" >> "$LOG"
ls -l $W/vortex-build/sw/runtime/librtlsim.so >> "$LOG" 2>&1
echo "REBUILD_CLEAN_RC=$rc"
tail -3 "$LOG"
strings $W/vortex-build/sw/runtime/librtlsim.so | grep -c 'DBGQ'
strings $W/vortex-build/sw/runtime/librtlsim.so | grep -c 'GATETICK'
