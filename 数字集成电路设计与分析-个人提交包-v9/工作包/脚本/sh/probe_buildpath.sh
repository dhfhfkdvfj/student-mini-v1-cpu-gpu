set +e
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini
G=/home/h18/sta-tmp/gate-env
echo "== gpu_top paths in mon build log"
grep -o '[^ ]*gpu_top.v' $G/build-gate-diag-mon.log | sort | uniq -c | head
echo "== gpu_q2 paths in mon build log"
grep -o '[^ ]*gpu_q2.v' $G/build-gate-diag-mon.log | sort | uniq -c | head
echo "== Makefile in vortex-build sw/runtime/rtlsim line 232"
grep -n "gate-src" $B/gate-rtl-diag/vortex-build/sw/runtime/rtlsim/Makefile | head -3
echo "== stamp path"
ls -l $B/gate-rtl-diag/vortex-build/sw/runtime/rtlsim_config.stamp
echo "== strings DBG in other built so (w1nt)"
strings $B/gate-rtl-w1nt/vortex-build/sw/runtime/librtlsim.so | grep -c DBG2
