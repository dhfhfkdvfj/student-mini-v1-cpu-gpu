#!/bin/bash
P=/home/h18/course/student-mini-v1-cpu-gpu/physical
echo "== rom bank 00 files"
ls -la $P/cpu/rom-bank-00/ $P/cpu/rom-bank-00/abstract/ | head -30
echo "== rom bank 00 def head"
zcat $P/cpu/rom-bank-00/6_final.def.gz | head -20
echo "== rom bank 00 masters (counts)"
zcat $P/cpu/rom-bank-00/6_final.def.gz | awk '$1=="COMPONENTS"{f=1;next} $1=="END"&&$2=="COMPONENTS"{f=0} f&&$1=="-"&&$3~/sky130/{print $3}' | sort | uniq -c | sort -rn | head -8
echo "== quadrant q0 def head"
zcat $P/gpu/vortex_physical_top_q0/6_final.def.gz | head -12
echo "== q0 macro components"
zcat $P/gpu/vortex_physical_top_q0/6_final.def.gz | awk '$1=="-" && $3!~/sky130/ {print $3}' | sort | uniq -c | head -20
echo "== q0 macro sizes from lean DEF? grep COMPONENTS lines count"
zcat $P/gpu/vortex_physical_top_q0/6_final.def.gz | grep -c '^ *- '
echo "== GPU top masters"
zcat $P/gpu/top/6_final.def.gz | awk '$1=="-" && $3!~/sky130/ {print $3}' | sort | uniq -c | head
echo "== CPU top macro masters"
zcat $P/cpu/top/6_final.def.gz | awk '$1=="-" && $3!~/sky130/ {print $3}' | sort | uniq -c | head -40
echo "== our openram lef hashes vs bindings"
sha256sum /home/h18/openram_work/*/*.lef
echo "== CPU bindings lef hash / gpu bindings hashes"
python3 - <<'EOF'
import json
for p in ['/home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/top/inputs.json','/home/h18/course/student-mini-v1-cpu-gpu/physical/gpu/top/inputs.json']:
    d=json.load(open(p))
    b=d.get('bindings',{})
    print('##',p)
    for k,v in b.items():
        if 'vortex_' in k or 'openram' in k:
            print(k.split('/')[-1], v[:16])
EOF
echo "== disk"
df -h /home/h18 /mnt/c | cat