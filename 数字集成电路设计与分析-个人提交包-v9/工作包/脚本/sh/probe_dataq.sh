set +e
G=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1/gate-src
sed -n '439930,439945p' $G/gpu_q0.v
echo "== q2 input287/288 X nets"
sed -n '419645,419655p' $G/gpu_q2.v
echo "== q2 dcr write logic: find kmu.dcr_PC[2] D net drivers"
grep -n 'net1627 ' $G/gpu_q2.v | head -10
