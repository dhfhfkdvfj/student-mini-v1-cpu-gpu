date
echo "== cpu-netsim"
grep -c 'STUDENT_CPU ordinal' /home/h18/sta-tmp/cpu-netlist-sim/run.log
tail -1 /home/h18/sta-tmp/cpu-netlist-sim/run.log
tail -1 /home/h18/sta-tmp/cpu-netlist-sim/run.err
echo "== banks done"
ls /home/h18/orfs/flow/logs/sky130hd/student_mini_cpu_rom_bank_*/opt2/6_report.json 2>/dev/null | wc -l
ls /home/h18/orfs/flow/results/sky130hd/student_mini_cpu_rom_bank_*/opt2/6_final.v 2>/dev/null | wc -l
for i in 00 01 02 03 04 05 06 07; do t=/home/h18/orfs/flow/logs/sky130hd/student_mini_cpu_rom_bank_$i/opt2/5_2_route.tmp.log; [ -f "$t" ] && echo "$i $(tail -1 $t | cut -c1-70)"; done
echo "== gpu base results"
ls /home/h18/sta-tmp/gate-gpu-base-1000/results 2>/dev/null | wc -l
echo "== procs"
ps -eo pcpu,args | grep -E 'openroad|obj_dir/cpu_sim|gpu_gate_run_base' | grep -v grep | awk '{print $1}' | sort -n | uniq -c
free -g | head -2
