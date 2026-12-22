#!/bin/bash
set -e
S=/mnt/c/1/course-plan/run/logs/signoff
mkdir -p $S
cd /mnt/c/1/course-plan/run
echo "=== CPU top vectorless power (clean libs) $(date -u +%H:%M:%S)"
/opt/or/bin/sta -no_splash sta_cpu_top_power.tcl > $S/sta_cpu_top_power.log 2>&1 || true
grep -E "MEASURE|POWER_BEGIN|POWER_END|Total" $S/sta_cpu_top_power.log | tail -40
echo "=== GPU fullchip vectorless power (clean libs) $(date -u +%H:%M:%S)"
/opt/or/bin/sta -no_splash sta_fullchip_power.tcl > $S/sta_fullchip_power.log 2>&1 || true
grep -E "MEASURE|POWER_BEGIN|POWER_END|Total" $S/sta_fullchip_power.log | tail -40
echo "STA_POWER_RECHECK_DONE"
