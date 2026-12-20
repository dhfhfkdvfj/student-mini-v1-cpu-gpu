set +e
G=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1/gate-src
echo "== q2 header"
awk '/^module /{p=1} p{print} /\);/{if(p) exit}' $G/gpu_q2.v | head -60
echo "== kmu_req decl in q2"
grep -n "kmu_req" $G/gpu_q2.v | head -20
echo "== q2 kmu_req in port list"
awk '/^module /{p=1} p{print} /\);/{if(p) exit}' $G/gpu_q2.v | grep -c "kmu_req"
echo "== find kmu_req[314] wire decl context"
grep -n "kmu_req\[314\]" $G/gpu_q2.v | head -10
