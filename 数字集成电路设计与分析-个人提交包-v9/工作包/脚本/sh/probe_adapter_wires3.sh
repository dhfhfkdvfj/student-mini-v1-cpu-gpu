set +e
G=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1/gate-src
echo "== valid flop context"
sed -n '440030,440045p' $G/gpu_q0.v
echo "== start flop context"
sed -n '440132,440147p' $G/gpu_q0.v
echo "== addr[0] flop context"
sed -n '439895,439905p' $G/gpu_q0.v
echo "== data_o[0] occurrences"
grep -n 'dcr_req_data_o\[0\]' $G/gpu_q0.v | head -6
echo "== data_o[31] occurrences q0"
grep -n 'dcr_req_data_o\[31\]' $G/gpu_q0.v | head -6
echo "== part_command_adapter ports in q0"
awk '/^module /{p=1} p{print} /\);/{if(p) exit}' $G/gpu_q0.v | grep 'part_command_adapter'
echo "== q0 port decl type of part_command_adapter"
grep -n 'part_command_adapter' $G/gpu_q0.v | head -20
