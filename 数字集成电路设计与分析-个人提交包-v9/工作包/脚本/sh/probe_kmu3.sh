set +e
G=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1/gate-src
echo "== around 417405-417420"
sed -n '417405,417425p' $G/gpu_q2.v
echo "== around 417326-417340"
sed -n '417326,417340p' $G/gpu_q2.v
echo "== wire decl dcr_PC[2]"
grep -n 'wire .*dcr_PC\[2\]' $G/gpu_q2.v
echo "== all kmu.dcr_PC instance name lines count"
grep -c 'kmu\.dcr_PC\[' $G/gpu_q2.v
echo "== dcr_PC[31] usage"
grep -n 'dcr_PC\[31\]' $G/gpu_q2.v | head -5
