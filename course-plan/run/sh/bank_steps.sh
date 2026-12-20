#!/usr/bin/env bash
set -u
for i in 00 01 02 03 04 05 06 07; do
  d=/home/h18/orfs/flow/logs/sky130hd/student_mini_cpu_rom_bank_$i/opt2
  [ -d "$d" ] || { echo "bank_$i none"; continue; }
  echo "bank_$i: $(cd "$d" && ls | tr '\n' ' ')"
done
echo '--- 5_2_route head markers bank00'
grep -nE 'Start [0-9]+.. optimization|Found [0-9]+ violations|ANT|number of violations|Total wire length|DRC' /home/h18/orfs/flow/logs/sky130hd/student_mini_cpu_rom_bank_00/opt2/5_2_route.tmp.log 2>/dev/null | tail -8
echo '--- job stats'
ps -eo pid,etime,pcpu,args | grep -c 'run_step.tcl'
