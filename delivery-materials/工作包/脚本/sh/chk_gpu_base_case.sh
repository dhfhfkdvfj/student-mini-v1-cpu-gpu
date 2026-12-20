cd /home/h18/sta-tmp/gate-gpu-base-1000
ls results | head -3; ls results | wc -l; ls runs | head -3
f=$(ls results/*.json 2>/dev/null | head -1)
echo "FILE=$f"
python3 - "$f" <<'EOF'
import json,sys
j=json.load(open(sys.argv[1]))
print(json.dumps(j,ensure_ascii=False)[:700])
EOF
echo ===CUR
tail -3 /home/h18/sta-tmp/cpu-netlist-sim/run.log
tail -2 /home/h18/sta-tmp/cpu-netlist-sim/run.err
date
echo ===BANK
ls /home/h18/orfs/flow/logs/sky130hd/student_mini_cpu_rom_bank_*/opt2/6_report.json 2>/dev/null | wc -l
for i in 00 01 02 03 04 05 06; do tail -1 /home/h18/orfs/flow/logs/sky130hd/student_mini_cpu_rom_bank_$i/opt2/5_2_route.tmp.log 2>/dev/null | cut -c1-120; done
