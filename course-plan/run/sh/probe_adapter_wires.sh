set +e
G=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1/gate-src
echo "== q0 adapter wire decls"
grep -n "command_adapter\.dcr_req" $G/gpu_q0.v | head -12
echo "== q0 adapter dcr_req_addr_o[0] usages"
grep -n "command_adapter\.dcr_req_addr_o\[0\]" $G/gpu_q0.v | head -5
echo "== q2 top-of-file ports clk_i"
grep -n "clk_i" $G/gpu_q2.v | head -3
echo "== q0 module header ending"
grep -n '^);' $G/gpu_q0.v | head -2
echo "== endmodule lines q2"
grep -n '^endmodule' $G/gpu_q2.v | head -2
echo "== q2 dcr_PC[2] usage count"
grep -c 'dcr_PC\[2\]' $G/gpu_q2.v
