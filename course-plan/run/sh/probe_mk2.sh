set +e
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini
grep -rln "gate-src" $B/gate-rtl-w1nt $B/gate-rtl-diag $B/gate-rtl-w1 2>/dev/null | head -20
echo "== which contains w1nt/gate-src"
grep -rl "w1nt/gate-src" $B/gate-rtl-w1nt $B/gate-rtl-diag $B/gate-rtl-w1 2>/dev/null | head -10
echo "== Makefile path used by make (ROOT_DIR)"
grep -n "ROOT_DIR" $B/gate-rtl-diag/vortex-build/config.mk | head
grep -n "ROOT_DIR" $B/gate-rtl-w1nt/source/sim/common/Makefile* 2>/dev/null | head
ls $B/gate-rtl-w1nt/source/sim/rtlsim/Makefile $B/gate-rtl-diag/vortex-build/sw/runtime/rtlsim/Makefile 2>&1
