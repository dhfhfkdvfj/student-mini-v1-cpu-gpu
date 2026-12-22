#!/bin/bash
set -u
W=/tmp/saif_demo
L=/home/h18/orfs/flow/platforms/sky130hd
cat > $W/t.v <<'EOF'
module t(input a, input b, output y);
  sky130_fd_sc_hd__and2_1 u1 (.A(a), .B(b), .X(y));
endmodule
EOF
cat > $W/t.saif <<'EOF'
(SAIFILE
(SAIFVERSION "2.0")
(DIRECTION "backward")
(PROGRAM_NAME "saif-demo")
(DIVIDER / )
(TIMESCALE 1ps)
(DURATION 1000000)
 (INSTANCE TOP
  (INSTANCE t
   (NET
    (a (T0 500000) (T1 500000) (TZ 0) (TX 0) (TB 0) (TC 200))
    (b (T0 750000) (T1 250000) (TZ 0) (TX 0) (TB 0) (TC 100))
    (y (T0 500000) (T1 500000) (TZ 0) (TX 0) (TB 0) (TC 200))
   )
  )
 )
)
EOF
cat > $W/p.tcl <<EOF
read_lef $L/lef/sky130_fd_sc_hd.tlef
read_lef $L/lef/sky130_fd_sc_hd_merged.lef
read_liberty $L/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
read_verilog $W/t.v
link_design t
read_saif -scope TOP/t $W/t.saif
report_activity_annotation -report_unannotated > $W/annot.rpt
report_power -format json -digits 6 > $W/power.json
puts SAIF_DEMO_DONE
exit
EOF
/opt/ord/bin/openroad -exit -no_init -no_splash $W/p.tcl 2>&1 | tail -20
echo "== power.json =="
head -c 1500 $W/power.json 2>/dev/null
echo
echo "== annot.rpt =="
head -12 $W/annot.rpt 2>/dev/null
