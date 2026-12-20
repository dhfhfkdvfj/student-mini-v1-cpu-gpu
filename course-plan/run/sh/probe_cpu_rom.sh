#!/usr/bin/env bash
set -u
P=/home/h18/course/student-mini-v1-cpu-gpu/physical/cpu
echo "=== bank00 head"
zcat "$P/rom-bank-00/6_final.v.gz" | head -30
echo "=== top module lines"
zcat "$P/top/6_final.v.gz" | grep -nE '^module' | head -20
echo "=== top rom_bank instances"
zcat "$P/top/6_final.v.gz" | grep -cE 'student_mini_cpu_rom_bank_'
echo "=== top inputs.json keys"
python3 - <<'PY'
import json
p='/home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/top/inputs.json'
d=json.load(open(p))
print(list(d.keys()))
s=json.dumps({k:d[k] for k in list(d)[:12]}, indent=1)
print(s[:2500])
PY
echo "=== bank00 completion keys"
python3 - <<'PY'
import json
p='/home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/rom-bank-00/completion.json'
d=json.load(open(p))
print(list(d.keys()))
print('status', d.get('status'), 'design', d.get('design'), 'bank', d.get('bank'))
print('bindings', json.dumps(d.get('bindings'), indent=1)[:1200])
PY