#!/bin/bash
set -e
LIB=/opt/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
L=/mnt/c/1/course-plan/run/wp3-p3/pipe
cd $L
V=/mnt/d/open-soc-ai-labs-vortex-tools/verilator/bin/verilator
rm -rf obj_dir
$V --cc --exe --build -O2 -Wno-fatal --top-module fp32_pow2_mul fp32_pow2_mul.sv tb_fp32_pow2.cpp \
  -Mdir obj_dir -o tb_mul >/tmp/fp32p2_vlt.log 2>&1 || { tail -20 /tmp/fp32p2_vlt.log; exit 1; }
./obj_dir/tb_mul
cat > mul_top.sv <<'EOF'
module fp32_pow2_mul_top (
  input  logic        clk, rst_n,
  input  logic [31:0] a_i, b_i,
  output logic [31:0] product_o
);
  logic [31:0] a_q, b_q;
  logic [31:0] product;
  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin a_q <= '0; b_q <= '0; end
    else begin a_q <= a_i; b_q <= b_i; end
  end
  fp32_pow2_mul u_mul (.a_i(a_q), .b_i(b_q), .product_o(product));
  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) product_o <= '0; else product_o <= product;
  end
endmodule
EOF
yosys -q -p "
  read_verilog -sv fp32_pow2_mul.sv mul_top.sv;
  synth -top fp32_pow2_mul_top;
  dfflibmap -liberty $LIB;
  abc -liberty $LIB -D 10000;
  stat;
  write_verilog -noattr mul_top_mapped.v
" > synth_mul.log 2>&1
grep -E "Number of cells|Chip area" synth_mul.log | tail -2
/opt/or/bin/sta -no_init -exit <<EOF > sta_mul.log 2>&1
read_liberty $LIB
read_verilog mul_top_mapped.v
link_design fp32_pow2_mul_top
create_clock -name clk -period 10.0 [get_ports clk]
report_worst_slack -max
report_worst_slack -min
report_design_area
exit
EOF
grep -E "worst slack" sta_mul.log | head -2
grep -E "Design area" sta_mul.log | head -1
