#!/bin/bash
# Collect the 25 optimized ROM-bank physical results into /home/h18/rom-bank-opt
set -e
out=/home/h18/rom-bank-opt
mkdir -p "$out/banks_net" "$out/abstracts" "$out/metrics" "$out/flowlogs"
for i in $(seq -w 0 24); do
  name=student_mini_cpu_rom_bank_$i
  res=/home/h18/orfs/flow/results/sky130hd/$name/opt2
  if [ ! -f "$res/6_final.v" ] || [ ! -f "$res/$name.lef" ] || [ ! -f "$res/${name}_typ.lib" ]; then
    echo "MISSING $name"; continue
  fi
  cp "$res/6_final.v" "$out/banks_net/$name.v"
  cp "$res/$name.lef" "$out/abstracts/$name.lef"
  cp "$res/${name}_typ.lib" "$out/abstracts/$name.lib"
  cp /home/h18/orfs/flow/logs/sky130hd/$name/opt2/5_2_route.json "$out/metrics/${name}_5_2_route.json" 2>/dev/null || true
  cp /home/h18/orfs/flow/logs/sky130hd/$name/opt2/6_report.json "$out/metrics/${name}_6_report.json" 2>/dev/null || true
done
python3 - <<'EOF'
import json,re,glob,os
rows=[]
for i in range(25):
    name=f'student_mini_cpu_rom_bank_{i:02d}'
    p=f'/home/h18/rom-bank-opt/metrics/{name}_6_report.json'
    r=f'/home/h18/rom-bank-opt/metrics/{name}_5_2_route.json'
    row={'bank':i,'name':name}
    if os.path.exists(p):
        t=open(p).read()
        for k,short in [('finish__timing__setup__ws','setup_ws'),('finish__timing__hold__ws','hold_ws'),
                        ('finish__timing__setup__tns','setup_tns'),('finish__timing__hold__tns','hold_tns'),
                        ('finish__design__instance__count','instances'),('finish__design__instance__area','area')]:
            m=re.findall(r'"'+re.escape(k)+r'"\s*:\s*([-+0-9.eE]+|null)',t)
            if m: row[short]=float(m[-1])
    if os.path.exists(r):
        t=open(r).read()
        for k,short in [('detailedroute__route__drc_errors','drc'),('detailedroute__antenna__violating__nets','ant_nets'),
                        ('detailedroute__antenna__violating__pins','ant_pins')]:
            m=re.findall(r'"'+re.escape(k)+r'"\s*:\s*([-+0-9.eE]+|null)',t)
            if m: row[short]=float(m[-1])
    row['v_bytes']=os.path.getsize(f'/home/h18/rom-bank-opt/banks_net/{name}.v') if os.path.exists(f'/home/h18/rom-bank-opt/banks_net/{name}.v') else 0
    row['lib_bytes']=os.path.getsize(f'/home/h18/rom-bank-opt/abstracts/{name}.lib') if os.path.exists(f'/home/h18/rom-bank-opt/abstracts/{name}.lib') else 0
    rows.append(row)
json.dump(rows,open('/home/h18/rom-bank-opt/banks_summary.json','w'),indent=1)
ok=[x['bank'] for x in rows if x.get('drc')==0 and x.get('setup_ws',-1)>=0]
print('collected',sum(1 for x in rows if x['v_bytes']>0),'clean(drc0,setup>=0)',len(ok))
for x in rows[:4]+rows[-2:]: print(x)
EOF
echo BANK_COLLECT_ALL_DONE
