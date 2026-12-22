#!/usr/bin/env bash
set -u
echo "=== cpu netsim lines: $(grep -c STUDENT_CPU /home/h18/sta-tmp/cpu-netlist-sim/run.log)"
tail -1 /home/h18/sta-tmp/cpu-netlist-sim/run.log
grep -E 'STUDENT_NATIVE|STUDENT_CPU_COMPLETE|PERF:' /home/h18/sta-tmp/cpu-netlist-sim/run.log | tail -5
echo "=== gpu base: $(grep -c 'complete=' /mnt/c/1/course-plan/run/logs/gpu_gate_base.out)"
tail -2 /mnt/c/1/course-plan/run/logs/gpu_gate_base.out
echo "=== banks"
for i in 00 01 02 03 04 05 06 07; do
  d=/home/h18/orfs/flow/logs/sky130hd/student_mini_cpu_rom_bank_$i/opt2
  if [ -d "$d" ]; then echo "bank_$i $(ls -t $d | head -1)"; else echo "bank_$i -"; fi
done
ls /home/h18/orfs/flow/results/sky130hd/student_mini_cpu_rom_bank_*/opt2/6_final.v 2>/dev/null | wc -l
echo "=== jobs"
ps -eo etime,pcpu,args --sort=-pcpu | grep -E 'run_step|openroad|cpu_sim|Verilator|student_mini' | grep -v grep | head -12
free -g | head -2