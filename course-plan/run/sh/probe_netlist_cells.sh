#!/usr/bin/env bash
set -u
cd /home/h18/course/student-mini-v1-cpu-gpu
python3 - <<'PY'
import gzip, re, collections
from pathlib import Path
base = Path('/home/h18/course/student-mini-v1-cpu-gpu/physical/gpu')
masters = collections.Counter()
mods = set()
for f in [base/'top/6_final.v.gz'] + sorted(base.glob('vortex_physical_top_q*/6_final.v.gz')):
    txt = gzip.open(f, 'rt', errors='replace').read()
    ms = re.findall(r'^module\s+(\S+)', txt, re.M)
    mods.update(ms)
    found = re.findall(r'\b(sky130_fd_sc_hd__\w+)\b', txt)
    # count only cell instances (roughly twice per instance: type + maybe module def?)
    masters.update(found)
    print(f.name, len(txt), 'modules', ms[:6], 'raw cell tokens', len(found), 'distinct', len(set(found)))
print('TOTAL distinct masters', len(masters))
print(sorted(masters)[:80])
print('all modules', sorted(mods))
# instance example
txt = gzip.open(base/'top/6_final.v.gz','rt',errors='replace').read()
i = txt.find('sky130_fd_sc_hd__')
print('EXAMPLE:', repr(txt[max(0,i-200):i+500]))
PY
