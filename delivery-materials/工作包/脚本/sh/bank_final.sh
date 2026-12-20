#!/usr/bin/env bash
set -u
cd /home/h18/rom-bank-opt
echo banks_done=$(ls bank_*.done.json 2>/dev/null | wc -l)
echo v=$(ls banks_net/*.v 2>/dev/null | wc -l) lef=$(ls abstracts/*.lef 2>/dev/null | wc -l) lib=$(ls abstracts/*.lib 2>/dev/null | wc -l)
python3 - <<'PY'
import json, glob
fs = sorted(glob.glob('/home/h18/rom-bank-opt/bank_*.done.json'))
rs = []
for f in fs:
    d = json.load(open(f))
    rs.append((d.get('bank'), d.get('rc'), round(d.get('elapsed', 0))))
print(rs)
bad = [r for r in rs if r[1] != 0]
print('bad', bad)
PY
tail -8 /mnt/c/1/course-plan/run/logs/bank_batch.out
python3 - <<'PY'
import json, glob, os
for p in sorted(glob.glob('/home/h18/orfs/flow/logs/sky130hd/student_mini_cpu_rom_bank_*/opt2/6_report.json')):
    b = json.load(open(p))
    print(os.path.basename(os.path.dirname(os.path.dirname(p))), 'setup', b.get('finish__timing__setup__ws'),
          'hold', b.get('finish__timing__hold__ws'), 'slew', b.get('finish__timing__drv__max_slew'),
          'ant_net', b.get('finish__design__instance__count__class:antenna_cell'))
PY
