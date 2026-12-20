#!/bin/bash
set -u
echo "== paths"
for p in /mnt/c/Users/admin/Downloads/open-soc-ai-labs /home/soclab /home/soclab/tools/oss-cad-suite /home/soclab/src/orfs-clean-aabf2a /home/h18/orfs; do
  if [ -e "$p" ]; then echo "EXISTS $p"; else echo "MISSING $p"; fi
done
echo "== yosys versions"
which yosys; yosys -V 2>/dev/null | head -1
ls /home/h18/orfs/flow 2>/dev/null | head
echo "== find cpu-rom works"
find /home/h18/course/student-mini-v1-cpu-gpu/sources/build -maxdepth 3 -type d -name '*rom*' 2>/dev/null | head -20
echo "== find cpu-boundary/cpu-synthesis"
find /home/h18/course/student-mini-v1-cpu-gpu/sources/build -maxdepth 3 -type d \( -name '*boundary*' -o -name '*synthesis*' -o -name '*openram*' \) 2>/dev/null | head -30
echo "== openram model exists?"
ls -la /home/h18/course/student-mini-v1-cpu-gpu/sources/build/openram/vortex-banked/vortex_sp_32x1024_w4/ 2>&1 | head
echo "== power/gpu gatesim sample"
python3 - <<'PY'
import json,pathlib
p=pathlib.Path('/home/h18/course/student-mini-v1-cpu-gpu/power/gpu')
for s in ('p1-seed01','p3-seed09'):
    d=json.loads((p/s/'gatesim.json').read_text())
    print(s, {k:v for k,v in d.items() if not isinstance(v,(dict,list))})
PY
echo "== power/gpu completion records sample"
python3 - <<'PY'
import json
d=json.load(open('/home/h18/course/student-mini-v1-cpu-gpu/power/gpu/completion.json'))
print('elapsed', d.get('elapsed_seconds'))
for r in d['records'][:3]:
    print({k:r[k] for k in list(r)[:20]})
print('n', len(d['records']))
PY
