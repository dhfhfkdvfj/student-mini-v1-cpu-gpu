set -e
mkdir -p /home/h18/sta-tmp/fullchip/stubs /home/h18/sta-tmp/fullchip/test
python3 /mnt/c/1/course-plan/run/py/gen_sram_stub_lib.py /home/h18/sta-tmp/fullchip/stubs/vortex_sram_stub.lib
cat > /home/h18/sta-tmp/fullchip/test/t.v <<'EOF'
module t(input a, output [31:0] y);
  vortex_sp_32x256_w1 u0(.clk0(a), .csb0(a), .addr0(8'h00), .din0(32'h0), .clk1(a), .csb1(a), .addr1(8'h00), .dout1(y));
endmodule
EOF
cat > /home/h18/sta-tmp/fullchip/test/t.tcl <<'EOF'
read_liberty /home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
read_liberty /home/h18/sta-tmp/fullchip/stubs/vortex_sram_stub.lib
read_verilog /home/h18/sta-tmp/fullchip/test/t.v
link_design t
puts "LINK_OK"
report_check_types -max_slew -max_capacitance -max_fanout
exit
EOF
/opt/or/bin/sta -exit -no_splash /home/h18/sta-tmp/fullchip/test/t.tcl > /home/h18/sta-tmp/fullchip/test/t.log 2>&1
echo "RC=$?"
tail -30 /home/h18/sta-tmp/fullchip/test/t.log
