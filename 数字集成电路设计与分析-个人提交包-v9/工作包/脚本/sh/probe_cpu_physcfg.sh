#!/usr/bin/env bash
set -u
P=/home/h18/course/student-mini-v1-cpu-gpu/physical/cpu
echo "== tree cpu top =="
find "$P/top" -maxdepth 3 -type f -printf '%p %s\n' | sort | head -60
echo "== tree rom-bank-00 =="
find "$P/rom-bank-00" -maxdepth 3 -type f -printf '%p %s\n' | sort
echo "== any .mk .tcl .sdc config in cpu =="
find "$P" -type f \( -name '*.mk' -o -name '*.tcl' -o -name '*.sdc' -o -name '*.config*' \) -printf '%p %s\n' | sort | head -40
echo "== top config dir =="
ls -la "$P/top/config" 2>/dev/null
echo "== rom-bank-00 inputs.json =="
python3 - <<'PY'
import json
p='/home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/rom-bank-00/inputs.json'
d=json.load(open(p))
print(list(d.keys()))
for k,v in d.items():
    if k=='bindings':
        print('bindings',len(v))
    else:
        print(k, str(v)[:300])
PY
echo "== rom-bank-00 abstract lef =="
zcat "$P/rom-bank-00/abstract/student_mini_cpu_rom_bank_00.lef.gz" | head -80
