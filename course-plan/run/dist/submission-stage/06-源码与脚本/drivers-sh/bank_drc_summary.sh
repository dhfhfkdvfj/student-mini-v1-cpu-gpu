#!/usr/bin/env bash
set -u
python3 - <<'PY'
import json, glob, os
ks = set()
for p in sorted(glob.glob('/home/h18/rom-bank-opt/metrics/*_5_2_route.json')):
    b = json.load(open(p))
    ks |= set(b)
for k in sorted(ks):
    if any(s in k.lower() for s in ('drc','antenna','violation','slack','wns','tns','route__')):
        print('KEY', k)
print('----')
for p in sorted(glob.glob('/home/h18/orfs/flow/logs/sky130hd/student_mini_cpu_rom_bank_*/opt2/5_2_route.json')):
    b = json.load(open(p))
    name = os.path.basename(os.path.dirname(os.path.dirname(p)))
    vals = {k: b.get(k) for k in ('detailedroute__route__drc_errors','detailedroute__route__drc_errors__count','antenna__violating__nets','antenna__violating__pins','route__drc_errors','route__antenna__violating__nets')}
    print(name, vals)
PY
ls /home/h18/orfs/flow/logs/sky130hd/student_mini_cpu_rom_bank_00/opt2/ | head -20
