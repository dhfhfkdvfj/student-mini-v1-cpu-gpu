#!/bin/bash
set -u
cd /mnt/c/1/course-plan/run/orwork
echo "== cfgs =="
ls -1
for f in cfg_*.py; do echo "--- $f"; cat "$f"; done
echo "== openram config examples =="
ls /home/h18/openram/macros/sram_configs | grep -i sky130 | head -30
echo "== vortex use of dp_80x64 =="
grep -rn 'vortex_dp_80x64' /home/h18/course/student-mini-v1-cpu-gpu/sources --include=*.py --include=*.sv --include=*.v --include=*.json --include=*.md 2>/dev/null | head -20
echo "== gpu quadrant macro LEFs in package? =="
find /home/h18/course/student-mini-v1-cpu-gpu/sources -iname '*vortex_dp_80x64*' | head
