#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
echo "=== scripts matching physical/activity";
ls "$S/scripts" | grep -E 'physical|activity|gate_power|rom' | head -60
echo "=== docstrings of candidate builders";
for f in run_student_mini_platform_physical.py prepare_student_mini_cpu_physical.py prepare_student_mini_cpu_top_physical.py run_student_mini_platform_rtl.py run_student_mini_cpu_rombanks_replay.py; do
  if [ -f "$S/scripts/$f" ]; then echo "--- $f"; sed -n '1,30p' "$S/scripts/$f"; fi
done
echo "=== grep platform-physical script producers";
grep -rl 'PLATFORM_PHYSICAL\|platform-physical' "$S/scripts" | head -20
echo "=== module definitions in cpu/top.v";
grep -n '^module ' /home/h18/sta-tmp/gate-env/cpu/top.v | head -40
echo "=== package cpu physical top completion bindings keys";
python3 - <<'PY'
import json
from pathlib import Path
p = Path('/home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/top/completion.json')
d = json.loads(p.read_text())
print('keys', list(d.keys()))
print('status', d.get('status'))
b = d.get('bindings')
print('bindings type', type(b), len(b) if hasattr(b,'__len__') else b)
if isinstance(b, list):
    for e in b[:40]:
        print(' ', e.get('role'), e.get('path') if isinstance(e,dict) else e)
elif isinstance(b, dict):
    for k,v in list(b.items())[:40]:
        print(' ', k, str(v)[:160])
PY
