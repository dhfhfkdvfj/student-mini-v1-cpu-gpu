set +e
G=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1/gate-src
echo "== top clkpin occurrences"
grep -n 'clkpin' $G/gpu_top.v | head -20
echo "== top module header end / inst start"
sed -n '7153,7175p' $G/gpu_top.v
echo "== top cell master counts"
grep -oE '^\s*sky130_fd_sc_hd__[a-z0-9_]+' $G/gpu_top.v | awk '{print $1}' | sort | uniq -c
echo "== q2 clk_i input driver in q2"
grep -n 'clknet_leaf_3772_clk_i_regs' $G/gpu_q2.v | head -5
echo "== dcr_PC[10] clock driver chain"
grep -n 'clknet_leaf_3772_clk_i_regs' $G/gpu_q2.v | tail -5
