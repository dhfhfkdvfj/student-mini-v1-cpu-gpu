set +e
G=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1/gate-src
echo "== kmu_req 304/305 in q2"
grep -n 'kmu_req\[304\]' $G/gpu_q2.v | head -3
grep -n 'kmu_req\[305\]' $G/gpu_q2.v | head -3
echo "== dcr_req_data in top"
grep -c 'dcr_req_data' $G/gpu_top.v
echo "== dcr_req_data in q2"
grep -n 'dcr_req_data' $G/gpu_q2.v | head -10
echo "== dcr_req_data in q0 (non instance lines sample)"
grep -n 'dcr_req_data' $G/gpu_q0.v | grep -v 'dcr_req_data_o\[' | head -10
echo "== q2 port names matching dc"
awk '/^module /{p=1} p{print} /\);/{if(p) exit}' $G/gpu_q2.v | grep -o 'part_[a-z0-9_]*dcr[a-z0-9_]*' | sort -u
echo "== q2 inputs part__ dcr related (wire names in q2 near kmu?)"
grep -n 'dcr_rw\|dcr_req_rw' $G/gpu_q2.v | head -10
