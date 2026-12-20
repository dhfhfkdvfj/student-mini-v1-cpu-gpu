set -e
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini
GS=$W/gate-rtl-w1nt/gate-src
O=$W/gate-rtl-w1nt/vortex-build/sw/runtime/librtlsim.so
echo "== instance lines in gpu_top around host cmd"
sed -n '7120,7160p' $GS/gpu_top.v
echo "== modules referenced in gpu_top"
grep -oE "^  [a-zA-Z_][a-zA-Z0-9_]+ " $GS/gpu_top.v | sort | uniq -c | sort -rn | head -20
echo "== modules defined"
grep -c "^module " $GS/gpu_q0.v $GS/gpu_q1.v $GS/gpu_q2.v $GS/gpu_q3.v $GS/gpu_top.v
echo "== build mk VL_FLAGS"
ls $O
grep -n "VL_FLAGS\|gpu_q\|gate-src" $O/Vrtlsim_shim.mk | head -20
echo "== verilator build log warnings"
grep -n "Warning\|Top modules\|Picking" $W/gate-rtl-w1nt/gate-build.log 2>/dev/null | head -20 || true
find /home/h18/sta-tmp/gate-env -maxdepth 1 -name "*.log" -printf "%s %f\n"
