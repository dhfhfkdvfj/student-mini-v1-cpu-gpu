#!/bin/bash
set -u
PKG=/home/h18/course/student-mini-v1-cpu-gpu
WS=/mnt/c/1/student-mini-v1-cpu-gpu
echo "== pkg release.json =="
head -c 1500 $PKG/release.json; echo
echo "== ws release.json =="
head -c 800 $WS/release.json; echo
echo "== manifest counts =="
wc -l $PKG/MANIFEST.sha256 $WS/MANIFEST.sha256 2>/dev/null
echo "== pkg top files =="
ls -la $PKG | head -30
echo "== ws top files =="
ls -la $WS | head -40
echo "== workspace source mtimes =="
ls -la $WS/sources/scripts/prepare_student_mini_native_gpu.py $WS/sources/software/student_mini_scalar.c 2>/dev/null
echo "== pkg source mtimes =="
ls -la $PKG/sources/scripts/prepare_student_mini_native_gpu.py $PKG/sources/software/student_mini_scalar.c 2>/dev/null
echo "== chip_pins samples =="
python3 - <<'PY'
import json
d=json.load(open('/home/h18/course/student-mini-v1-cpu-gpu/physical/gpu/partition/q0_LL/chip_pins.json'))
print('n',len(d))
print('first', d[0], 'last', d[-1])
names=[p['port'] for p in d]
import re
print('sample 10', names[:10])
print('bus names sample', [n for n in names if 'mem' in n][:5])
print('unique', len(set(names)))
print('keys', set(k for p in d for k in p.keys()))
# x/y ranges
print('x range', min(p['x'] for p in d), max(p['x'] for p in d))
print('y range', min(p['y'] for p in d), max(p['y'] for p in d))
PY
echo "== def pins sample GPU top =="
zcat $PKG/physical/gpu/top/6_final.def.gz | grep -n -m 1 '^PINS' 
zcat $PKG/physical/gpu/top/6_final.def.gz | awk '/^PINS/{f=1} f{print} /^END PINS/{exit}' | head -30
echo "== CPU pin files search =="
find $PKG/physical/cpu -maxdepth 3 -iname '*pin*' | head -20
find $PKG/physical/gpu -maxdepth 4 -iname '*pin*' | head -30
