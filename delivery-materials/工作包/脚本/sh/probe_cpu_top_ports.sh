#!/usr/bin/env bash
set -u
ROOT=/home/h18/course/student-mini-v1-cpu-gpu
cd "$ROOT"
echo "== grep module cpu_student_mini_physical_top in sources (txt/v/sv) =="
grep -rl "cpu_student_mini_physical_top" sources --include=*.v --include=*.sv --include=*.py --include=*.ys 2>/dev/null | head -20
echo "== top netlist port lines =="
zcat physical/cpu/top/6_final.v.gz | awk '/^module cpu_student_mini_physical_top/{f=1} f{print} f&&/\);/{exit}' | head -80
echo "== inputs.json bindings names =="
python3 - <<'PY'
import json
from pathlib import Path
p = json.loads(Path('/home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/top/inputs.json').read_text())
print('status', p.get('status'), 'platform', p.get('platform'), 'variant', p.get('variant'))
for k in ('bindings','artifacts'):
    v = p.get(k)
    print(k, type(v), (len(v) if hasattr(v,'__len__') else None))
    if isinstance(v, dict):
        for kk in list(v)[:40]:
            print(' ', kk, str(v[kk])[:160])
    elif isinstance(v, list):
        for kk in v[:40]:
            print(' ', str(kk)[:160])
PY
