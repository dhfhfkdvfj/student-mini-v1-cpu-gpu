#!/bin/bash
set -u
PKG=/home/h18/course/student-mini-v1-cpu-gpu
echo "== ppa/openram listing"
find "$PKG/sources/ppa/openram" -maxdepth 2 -type f -printf '%s\t%p\n' | head -40
echo "== soclab/tools"
ls -la /home/soclab/tools 2>/dev/null | head
echo "== search package for vortex_sp lib/lef"
find "$PKG" -name 'vortex_sp_32x1024*' 2>/dev/null | head -20
echo "== macro stub lef content (head)"
head -20 "$PKG/sources/grading/evidence/vortex-physical/macros/vortex_sp_32x1024_w4.lef"
echo "== GPU gatesim.json p1-seed01"
cat "$PKG/power/gpu/p1-seed01/gatesim.json"
echo
echo "== GPU completion record keys + timing"
python3 - <<'PY'
import json
p='/home/h18/course/student-mini-v1-cpu-gpu/power/gpu/completion.json'
d=json.load(open(p))
print('top keys', list(d))
r=d['records'][0]
print('record keys', list(r))
for k in r:
    v=r[k]
    if isinstance(v,(int,float,str)) and k not in ('input_sha256','trace_sha256','activity_sha256','netlist_sha256','spef_sha256','saif_sha256','output_sha256'):
        print(' ',k,'=',v)
print('summary keys', list(d.get('summary',{})))
print('artifacts count', len(d.get('artifacts',[])))
if isinstance(d.get('artifacts'),list): print(d['artifacts'][:10])
PY
echo "== CPU gatesim.json first record"
python3 - <<'PY'
import json
p='/home/h18/course/student-mini-v1-cpu-gpu/power/cpu/completion.json'
d=json.load(open(p))
print('top keys', list(d))
r=d['records'][0]
print('record keys', list(r))
for k in r:
    v=r[k]
    if isinstance(v,(int,float,str)) and 'sha' not in k:
        print(' ',k,'=',v)
print('artifacts', d.get('artifacts', [])[:12])
PY
