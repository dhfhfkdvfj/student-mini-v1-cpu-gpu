#!/bin/bash
cd /home/h18/orfs/flow || exit 1
OUT=/mnt/c/1/course-plan/run/logs
cat > /tmp/pow2_sta2.tcl <<'TCL'
read_db ./results/sky130hd/sim/base/5_1_grt.odb
if {[file exists ./results/sky130hd/sim/base/5_1_grt.sdc]} {
  read_sdc ./results/sky130hd/sim/base/5_1_grt.sdc
} elseif {[file exists ./results/sky130hd/sim/base/4_1_cts.sdc]} {
  read_sdc ./results/sky130hd/sim/base/4_1_cts.sdc
} else {
  read_sdc ./designs/sky130hd/cpu_accel/constraint.sdc
}
puts "POW2_CLOCKS: [get_clocks *]"
puts "=== WORST_SLACK ==="
report_worst_slack -max
puts "=== TNS ==="
report_tns -max
puts "=== TOP5_PATHS ==="
report_checks -path_delay max -format summary -group_count 5
puts "=== WNS_VALUE ==="
puts "WNS=[sta::worst_slack -max] TNS=[sta::total_negative_slack -max]"
exit
TCL
echo "[$(date +%H:%M:%S)] BEGIN sta2"
/opt/ord/bin/openroad -exit -no_init -threads 2 -no_splash /tmp/pow2_sta2.tcl > "$OUT/pow2_sta2.log" 2>&1
echo "[$(date +%H:%M:%S)] sta2 rc=$?"
grep -E 'WNS=|worst slack|tns max|POW2_CLOCKS' "$OUT/pow2_sta2.log" | head -8
grep -A3 'TOP5_PATHS' "$OUT/pow2_sta2.log" | head -8
