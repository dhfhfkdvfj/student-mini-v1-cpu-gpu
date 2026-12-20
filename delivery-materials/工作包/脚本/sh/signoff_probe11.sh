#!/bin/bash
set -u
PKG=/home/h18/course/student-mini-v1-cpu-gpu
echo "== verify_release scripts =="
ls -1 /mnt/c/1/course-plan/run/py | grep -i -E 'verify|release' || true
ls -1 $PKG/sources/scripts | grep -i verify || true
ls -1 $PKG/sources | head -30
echo "== workspace C:/1/student-mini-v1-cpu-gpu? =="
ls -1 /mnt/c/1/student-mini-v1-cpu-gpu 2>/dev/null | head -20
echo "== compare dirs =="
for f in sources/scripts/prepare_student_mini_native_gpu.py sources/software/student_mini_scalar.c sources/integration/litex/bios/student_mini_session.c sources/integration/litex/soc.py; do
  a=$PKG/$f; b=/mnt/c/1/student-mini-v1-cpu-gpu/$f
  if [ -f "$a" ]; then sha=$(sha256sum "$a" | cut -c1-16); else sha=NA; fi
  if [ -f "$b" ]; then shb=$(sha256sum "$b" | cut -c1-16); else shb=NA; fi
  echo "$f  pkg=$sha  ws=$shb"
done
echo "== release json in pkg =="
find $PKG -maxdepth 2 -name 'release*.json' -o -maxdepth 2 -name 'MANIFEST*' -o -maxdepth 2 -name 'SPEC.json' | head
echo "== chip_pins =="
ls -la $PKG/physical/gpu/partition/q0_LL/chip_pins.json 2>/dev/null
python3 - <<'PY'
import json
p='/home/h18/course/student-mini-v1-cpu-gpu/physical/gpu/partition/q0_LL/chip_pins.json'
try:
    d=json.load(open(p))
    if isinstance(d,dict):
        print('keys', list(d.keys())[:12], 'len', len(d))
        for k,v in list(d.items())[:3]:
            print(k, type(v), (str(v)[:300]))
    else:
        print(type(d), len(d), str(d[:2])[:400])
except Exception as e:
    print('ERR',e)
PY
