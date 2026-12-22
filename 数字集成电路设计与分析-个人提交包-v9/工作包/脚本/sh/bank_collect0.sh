#!/bin/bash
set -e
name=student_mini_cpu_rom_bank_00
res=/home/h18/orfs/flow/results/sky130hd/$name/opt1
out=/home/h18/rom-bank-opt
mkdir -p "$out/banks_net" "$out/abstracts" "$out/metrics" "$out/flowlogs"
ls -la "$res/6_final.v" "$res/$name.lef" "$res/${name}_typ.lib"
cp "$res/6_final.v" "$out/banks_net/$name.v"
cp "$res/$name.lef" "$out/abstracts/$name.lef"
cp "$res/${name}_typ.lib" "$out/abstracts/$name.lib"
cp /home/h18/orfs/flow/logs/sky130hd/$name/opt1/5_2_route.json "$out/metrics/${name}_5_2_route.json"
cp /home/h18/orfs/flow/logs/sky130hd/$name/opt1/6_report.json "$out/metrics/${name}_6_report.json"
cp /home/h18/rom-bank-opt/bank00.log "$out/flowlogs/$name.log"
grep -n 'set_false_path' "$res/6_final.sdc" | head -3 || true
python3 - <<'EOF'
import re
for j in ('5_2_route.json','6_report.json'):
    t=open(f'/home/h18/rom-bank-opt/metrics/student_mini_cpu_rom_bank_00_{j}').read()
    keys=['detailedroute__route__drc_errors','detailedroute__antenna__violating__nets','detailedroute__antenna__violating__pins','finish__timing__setup__ws','finish__timing__hold__ws','finish__timing__setup__tns','finish__timing__hold__tns','finish__design__instance__count','finish__design__instance__area']
    for k in keys:
        v=re.findall(r'"'+re.escape(k)+r'"\s*:\s*([-+0-9.eE]+|null)',t)
        if v: print(j,k,v[-1])
EOF
echo BANK00_COLLECTED
