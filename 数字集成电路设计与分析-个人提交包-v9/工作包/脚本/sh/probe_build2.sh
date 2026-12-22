set +e
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini
echo "== diag_patch.py"
cat /mnt/c/1/course-plan/run/py/diag_patch.py
echo "== diag Makefile line 232"
sed -n '228,236p' $B/gate-rtl-diag/source/sim/rtlsim/Makefile
echo "== w1nt Makefile line 232"
sed -n '228,236p' $B/gate-rtl-w1nt/source/sim/rtlsim/Makefile
echo "== gate-src top declarations"
grep -n -E "^\s*(input|output).*\[[01]:[01]\]" $B/gate-rtl-w1/gate-src/gpu_top.v
echo "== diag work processor grep"
ls -la $B/gate-rtl-diag/vortex-build/sw/runtime/ 2>/dev/null | grep -E "librtlsim|libvortex"
echo "== gate-diag1 work"
ls -la $B/native-gpu-rtl/gate-diag1/ 2>/dev/null | head -20
