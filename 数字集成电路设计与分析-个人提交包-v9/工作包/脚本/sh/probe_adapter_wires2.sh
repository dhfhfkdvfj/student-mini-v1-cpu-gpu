set +e
G=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1/gate-src
echo "== adapter valid/rw/start wire decls"
grep -n 'wire .*command_adapter.dcr_req_valid_o\|wire .*command_adapter.dcr_req_rw_o\|wire .*command_adapter.start_o' $G/gpu_q0.v | head
echo "== adapter data wire decl count"
grep -c 'wire .*command_adapter.dcr_req_data_o' $G/gpu_q0.v
echo "== adapter addr wire decl count"
grep -c 'wire .*command_adapter.dcr_req_addr_o' $G/gpu_q0.v
echo "== q0 endmodule line"
grep -n '^endmodule' $G/gpu_q0.v | head -2
echo "== q2 kmu_req[306] decl"
grep -n 'kmu_req\[306\]' $G/gpu_q2.v | head -3
echo "== q2 net33222/23 decl"
grep -n 'wire net33222\|wire net33223' $G/gpu_q2.v | head
echo "== q0 clk_i port line number"
awk '/^module /{p=1} NR<20{print NR": "$0}' $G/gpu_q0.v | tail -3
