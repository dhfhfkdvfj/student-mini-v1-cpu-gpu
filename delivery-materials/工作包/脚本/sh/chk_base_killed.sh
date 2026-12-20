sleep 2
ps -eo pid,etime,pcpu,args | grep -E 'gpu_gate_run_base|gpu-platform-rtl/206dede4' | grep -v grep | head -5
echo ===results
ls /home/h18/sta-tmp/gate-gpu-base-1000/results | wc -l
echo ===cpu
tail -1 /home/h18/sta-tmp/cpu-netlist-sim/run.log
grep -c 'STUDENT_CPU ordinal' /home/h18/sta-tmp/cpu-netlist-sim/run.log
echo ===bank
ls /home/h18/orfs/flow/logs/sky130hd/student_mini_cpu_rom_bank_*/opt2/6_report.json 2>/dev/null | wc -l
