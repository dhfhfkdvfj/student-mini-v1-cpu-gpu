#!/usr/bin/env bash
set -u
L=/home/h18/orfs/flow/logs/sky130hd/student_mini_cpu_rom_bank_04/opt2/5_2_route.tmp.log
wc -l "$L"
grep -nE "Iteration|iteration|ANT-|DRT-0185|finish|repair|Repair|clock" "$L" | tail -40
echo === flowlogs
ls -la /home/h18/rom-bank-opt/flowlogs | tail -5
cat /home/h18/rom-bank-opt/bank_04.done.json 2>/dev/null || echo no-done
ps -o pid,etime,pcpu,args -C openroad | head -3
