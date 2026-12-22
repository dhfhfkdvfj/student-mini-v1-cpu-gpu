#!/usr/bin/env bash
set -u
for i in $(seq -w 0 24); do
  d=/home/h18/orfs/flow/logs/sky130hd/student_mini_cpu_rom_bank_$i/opt2
  if [ -d "$d" ]; then
    last=$(ls -t "$d"/*.log 2>/dev/null | head -1)
    echo "bank_$i: $(basename "$last") | $(tail -1 "$last" 2>/dev/null | cut -c1-90)"
  else
    echo "bank_$i: (no logdir)"
  fi
done
ls /home/h18/orfs/flow/logs/sky130hd | grep rom | head
