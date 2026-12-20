set +e
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini
D=$B/gate-rtl-w1nt/vortex-build/sw/runtime
DIAG=$B/gate-rtl-diag/vortex-build/sw/runtime
G=/home/h18/sta-tmp/gate-env
echo "== strings in librtlsim.so"
strings $DIAG/librtlsim.so | grep -c 'DBGQ'
strings $DIAG/librtlsim.so | grep -c 'DBG2'
echo "== build log confirms verilate"
grep -c 'verilator' $G/build-gate-diag-mon.log
grep -n 'DBG2\|DBGQ' $G/build-gate-diag-mon.log | head -5
echo "== stamp"
cat $DIAG/rtlsim_config.stamp 2>/dev/null | head -3
echo "== smoke log has DBG?"
grep -c 'DBG' $G/gate-diag1-mon.log
grep -c 'DBG' $G/gate-diag1-smoke.log
echo "== gate-diag1 work links"
ls -l $B/native-gpu-rtl/gate-diag1/vortex-build
echo "== gate-src modified times"
ls -l $B/gate-rtl-w1/gate-src/gpu_q0.v $B/gate-rtl-w1/gate-src/gpu_q2.v $B/gate-rtl-w1/gate-src/gpu_top.v
