set +e
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini
echo "== gate-src in w1nt Makefile"
grep -n "gate-src" $B/gate-rtl-w1nt/source/sim/rtlsim/Makefile | head -5
echo "== gate-src in diag Makefile"
grep -n "gate-src" $B/gate-rtl-diag/source/sim/rtlsim/Makefile | head -5
echo "== ls gate-src dirs"
for d in gate-rtl-w1 gate-rtl-w1nt gate-rtl-diag; do echo "-- $d"; ls -l $B/$d/gate-src 2>/dev/null | head -12; done
echo "== md5 gpu_top.v variants"
md5sum $B/gate-rtl-w1/gate-src/gpu_top.v $B/gate-rtl-w1nt/gate-src/gpu_top.v $B/gate-rtl-diag/gate-src/gpu_top.v 2>/dev/null
echo "== md5 gpu_q2.v variants"
md5sum $B/gate-rtl-w1/gate-src/gpu_q2.v $B/gate-rtl-w1nt/gate-src/gpu_q2.v $B/gate-rtl-diag/gate-src/gpu_q2.v 2>/dev/null
echo "== config mk VORTEX_HOME in diag"
grep -n "VORTEX_HOME" $B/gate-rtl-diag/vortex-build/config.mk 2>/dev/null | head -3
grep -n "VORTEX_HOME" $B/gate-rtl-diag/vortex-build/sw/runtime/rtlsim/Makefile 2>/dev/null | head -3
