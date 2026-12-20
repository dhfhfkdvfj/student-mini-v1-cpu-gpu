set +e
G=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1/gate-src
grep -n 'core.kmu.dcr_PC' $G/gpu_q2.v | head -20
echo ---
grep -n 'dcr_PC' $G/gpu_q2.v | head -30
echo ---
grep -n 'dcr_PC' $G/gpu_top.v | head
echo ---
grep -c 'core.kmu' $G/gpu_q2.v
echo "== declare lines around first hit"
LN=$(grep -n 'core.kmu.dcr_PC' $G/gpu_q2.v | head -1 | cut -d: -f1)
[ -n "$LN" ] && sed -n "$((LN-2)),$((LN+6))p" $G/gpu_q2.v
