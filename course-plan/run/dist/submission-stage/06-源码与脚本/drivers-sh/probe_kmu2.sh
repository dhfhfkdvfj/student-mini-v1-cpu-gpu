set +e
G=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1/gate-src
echo "== dcr_PC[2] lines in q2"
grep -n 'dcr_PC\[2\]' $G/gpu_q2.v
echo "== dcr_PC[10] lines in q2"
grep -n 'dcr_PC\[10\]' $G/gpu_q2.v
echo "== any dcr_PC in q0/q1/q3"
for q in q0 q1 q3; do echo -n "$q: "; grep -c 'dcr_PC' $G/gpu_$q.v; done
echo "== q2 module ports with part_ count"
awk '/^module /{p=1} p{print} /\);/{if(p) exit}' $G/gpu_q2.v | grep -c 'part_'
echo "== q2 sample part_ ports around clk/dcr"
awk '/^module /{p=1} p{print} /\);/{if(p) exit}' $G/gpu_q2.v | grep -n 'part_' | head -5
echo "== check kmu dcr_PC[2] declaration context"
grep -n 'dcr_PC\[2\]' $G/gpu_q2.v | head -3
sed -n '404000,404030p' $G/gpu_q2.v | head -5
