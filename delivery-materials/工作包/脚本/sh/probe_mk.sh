set +e
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini
M=$B/gate-rtl-diag/vortex-build/sw/runtime/rtlsim/Makefile
echo "== lines with gpu_top"
grep -n "gpu_top.v\|gate-src" $M | head -5
echo "== dependency rules around CONFIG"
grep -n "CONFIG_FILE\|stamp" $M | head -20
echo "== head"
sed -n '1,60p' $M
echo "== ls vortex-build dirs"
ls -ld $B/gate-rtl-w1nt/vortex-build $B/gate-rtl-diag/vortex-build $B/gate-rtl-w1/vortex-build 2>&1
