#!/bin/bash
set -u
cd /mnt/c/1/course-plan
python3 - <<'PY'
import json, os
from pathlib import Path
ROOT = Path('/mnt/c/1/course-plan')
man = sorted((ROOT/'run/release').glob('manifest-*.json'))[-1]
d = json.load(open(man))
print('manifest', man.name, 'files', len(d.get('files', d)) if isinstance(d, dict) else len(d))
files = d['files'] if isinstance(d, dict) else d
tot = 0
bydir = {}
for f in files:
    p = f['path'] if isinstance(f, dict) else f
    sz = f.get('size', 0) if isinstance(f, dict) else 0
    tot += sz
    top = '/'.join(p.split('/')[:4])
    bydir[top] = bydir.get(top, [0, 0])
    bydir[top][0] += 1
    bydir[top][1] += sz
print('total bytes', tot)
for k, v in sorted(bydir.items(), key=lambda x: -x[1][1])[:12]:
    print(f'{v[1]/1e6:9.1f} MB {v[0]:4d}  {k}')
# external ref dir?
ref = [f for f in files if 'external-route-b-ref' in (f['path'] if isinstance(f, dict) else f)]
print('external-route-b-ref in manifest:', len(ref))
PY
du -sh run/signoff run/dist run/report 2>/dev/null
ls -l /mnt/c/1/course-plan/证据包.zip
