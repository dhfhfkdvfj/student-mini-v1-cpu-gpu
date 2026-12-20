#!/bin/bash
cd /home/h18/orfs/flow || exit 1
cat > /tmp/finalm.tcl <<'EOF'
read_liberty /home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
read_db ./results/sky130hd/p3_actcache/base/6_final.odb
read_sdc ./results/sky130hd/p3_actcache/base/6_final.sdc
source /home/h18/orfs/flow/platforms/sky130hd/setRC.tcl
estimate_parasitics -placement
puts "=== worst ==="
report_checks -path_delay max -group_count 1
puts "=== tns ==="
report_tns
puts "=== area ==="
report_design_area
puts "=== power ==="
report_power
EOF
/opt/or/bin/openroad -no_init -exit /tmp/finalm.tcl > /tmp/finalm.log 2>&1
sed -n '/=== worst ===/,/=== tns ===/p' /tmp/finalm.log | tail -6
sed -n '/=== tns ===/,/=== area ===/p' /tmp/finalm.log | tail -3
sed -n '/=== area ===/,/=== power ===/p' /tmp/finalm.log | tail -3
grep -E 'Total|Internal|Switching|Leakage|Design area' /tmp/finalm.log | head -8
