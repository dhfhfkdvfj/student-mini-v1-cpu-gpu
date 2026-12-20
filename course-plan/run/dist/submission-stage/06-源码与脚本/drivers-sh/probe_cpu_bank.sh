#!/bin/bash
set -u
R=/mnt/c/1/course-plan/run
P=/home/h18/course/student-mini-v1-cpu-gpu/physical/cpu
echo "== run/wp5-cpu"
ls -l "$R/wp5-cpu" | head -30
echo "== wp5-cpu results head"
python3 - <<'PY'
import json,glob,os
for p in ['/mnt/c/1/course-plan/run/baseline-results.json','/mnt/c/1/course-plan/run/candidate-results.json','/mnt/c/1/course-plan/run/wp5-cpu/results.json']:
    if os.path.exists(p):
        d=json.load(open(p))
        print('===',p, os.path.getsize(p))
        for k in ('status','platform','backend','counts','total_cycles','bindings','flags','reason'):
            if k in d: print(k, str(d[k])[:300])
        if 'records' in d:
            r=d['records'][0]; print('rec0', {k:r.get(k) for k in ('case','seed','status','observation') if k in r})
PY
echo "== bank00 netlist module"
zcat "$P/rom-bank-00/6_final.v.gz" | grep -n '^module' | head
zcat "$P/rom-bank-00/6_final.v.gz" | head -40
echo "== bank00 completion"
python3 - <<'PY'
import json
for n in ['00','24']:
    d=json.load(open(f'/home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/rom-bank-{n}/completion.json'))
    for k in ('status','variant','elapsed_seconds','stage_seconds','route_metrics','reason'):
        if k in d: print(n,k,str(d[k])[:400])
PY
echo "== bank00 abstract"
ls -l "$P/rom-bank-00/abstract/"
zcat "$P/rom-bank-00/abstract/student_mini_cpu_rom_bank_00.lef.gz" | head -60
echo "--- lib head"
zcat "$P/rom-bank-00/abstract/student_mini_cpu_rom_bank_00_typ.lib.gz" | head -80
echo "== bank00 config"
cat "$P/rom-bank-00/config/config.mk"
echo "== top instances of banks"
python3 - <<'PY'
import gzip,re
s=gzip.open('/home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/top/6_final.v.gz','rt').read()
names=re.findall(r'student_mini_cpu_rom_bank_(\d\d)', s)
from collections import Counter
c=Counter(names)
print('bank name refs',len(c), sorted(c.items())[:5], 'counts', sorted(set(c.values()))[:5])
i=s.find('student_mini_cpu_rom_bank_00')
print(s[i-200:i+400])
PY
