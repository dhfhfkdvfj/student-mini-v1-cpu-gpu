#!/bin/bash
set -u
L=/mnt/c/1/course-plan/run/logs/final_spef.log
/opt/or/bin/openroad -exit -no_init -log $L /mnt/c/1/course-plan/run/wp3-p3/final_spef.tcl >/dev/null 2>&1
echo "rc=$?"
grep -E 'ERROR|SPEF WRITTEN|finish report_tns|tns |wns |worst slack' $L | head -10
grep -A6 'report_power' $L | tail -8
ls -la /home/h18/orfs/flow/results/sky130hd/p3_actcache/base/6_final.spef 2>/dev/null
if command -v klayout >/dev/null; then echo "klayout=$(command -v klayout)"; else echo "klayout=none"; fi
python3 -c 'import klayout.db; print("klayout-py ok")' 2>&1 | tail -1
