#!/bin/bash
cd /mnt/c/1/course-plan/run
echo "== build_report power loader =="
grep -n "activity_sweep\|power.json\|QMPOWER\|11.4" py/build_report.py | head -20
echo "== files with activity_sweep =="
grep -rln "activity_sweep" --include=*.json . 2>/dev/null | head -10
echo "== p3_actcache synth cells =="
grep -rn "19729\|19,729" wp3-p3 synth* 2>/dev/null | head -5
ls /home/h18/orfs/flow/reports/sky130hd/p3_actcache/base/ 2>/dev/null
head -c 1500 /home/h18/orfs/flow/reports/sky130hd/p3_actcache/base/1_synth.rtlil 2>/dev/null
grep -i "cells\|area" /home/h18/orfs/flow/reports/sky130hd/p3_actcache/base/1_synth*.rpt 2>/dev/null | head -10
echo "== q22_pow2 6_report =="
grep -o '\"finish__design__instance__count\": [0-9]*' /home/h18/orfs/flow/logs/sky130hd/q22_pow2/base/6_report.json 2>/dev/null
grep -o '\"finish__timing__fmax\": [0-9.e+]*' /home/h18/orfs/flow/logs/sky130hd/q22_pow2/base/6_report.json 2>/dev/null
echo "== p3 synth summary =="
head -30 wp3-p3/synth-summary.txt 2>/dev/null
