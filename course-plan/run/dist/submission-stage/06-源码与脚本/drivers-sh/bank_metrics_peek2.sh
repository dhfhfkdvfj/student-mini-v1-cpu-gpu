#!/usr/bin/env bash
set -u
python3 - <<'PY'
import json, glob, os, gzip, re
p = sorted(glob.glob('/home/h18/rom-bank-opt/metrics/*_6_report.json'))
print('reports', len(p))
if p:
    b = json.load(open(p[0]))
    for k in sorted(b):
        if any(s in k for s in ('setup','hold','drc','antenna','instance__area','instance__count__stdcell','core__area','slew','cap__violation')):
            print(k, b[k])
# pin compare for bank00
def pins(path, gz=False):
    txt = gzip.open(path,'rt').read() if gz else open(path).read()
    out={}
    for m in re.finditer(r'PIN\s+(\S+)(.*?)END\s+\1', txt, flags=re.S):
        r=re.search(r'RECT\s+([\d.]+)\s+([\d.]+)\s+([\d.]+)\s+([\d.]+)', m.group(2))
        if r and m.group(1) not in ('VDD','VSS'):
            out[m.group(1)] = tuple(map(float, r.groups()))
    return out
new = pins('/home/h18/rom-bank-opt/abstracts/student_mini_cpu_rom_bank_00.lef')
pkg = pins('/home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/rom-bank-00/abstract/student_mini_cpu_rom_bank_00_lef.gz', True)
print('pins new', len(new), 'pkg', len(pkg))
diff = {k:(new.get(k),pkg.get(k)) for k in sorted(set(new)|set(pkg)) if new.get(k)!=pkg.get(k)}
print('pin diffs', len(diff))
mx = 0.0
for k,v in diff.items():
    if v[0] and v[1]:
        mx = max(mx, max(abs(a-b) for a,b in zip(v[0], v[1])))
print('max coord diff', mx)
for k in list(diff)[:3]: print(k, diff[k])
PY
