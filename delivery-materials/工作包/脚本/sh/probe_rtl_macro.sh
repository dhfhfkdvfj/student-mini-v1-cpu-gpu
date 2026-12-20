#!/usr/bin/env bash
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-macro-boundary/e2d3ee662a3315f360a078765af4b12671b4ff834fa0e3eb3064de690705aa7f/project-banked.v
echo "=== module definitions for macros"
grep -n "^module " "$B" | head -40
echo "=== vortex_sp_64x128_w8 occurrences"
grep -n "vortex_sp_64x128_w8" "$B" | head -10
echo "=== check includes"
grep -n "include\|staged" "$B" | head -20
echo "=== macro module body sample"
grep -n "module vortex_sp_32x256_w1" "$B" | head
python3 - <<'PY'
import re
p='/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-macro-boundary/e2d3ee662a3315f360a078765af4b12671b4ff834fa0e3eb3064de690705aa7f/project-banked.v'
s=open(p, errors='ignore').read()
for name in ['vortex_sp_32x256_w1','vortex_sp_64x128_w8','vortex_sp_32x1024_w4','vortex_dp_80x64_w4']:
    m=re.search(r'\bmodule\s+'+name+r'\b', s)
    print(name, 'defined' if m else 'undefined', len(s))
    if m:
        start=m.start()
        print(s[start:start+1200].replace('\n','\n  ')[:1200])
        print('---')
PY
echo "=== staged manifest"
head -c 1500 /home/h18/course/student-mini-v1-cpu-gpu/sources/grading/evidence/vortex-physical/staged-openram-banked-manifest.json
