#!/bin/bash
set -u
python3 - <<'PY'
import json
d=json.load(open('/home/h18/course/student-mini-v1-cpu-gpu/physical/gpu/partition/q0_LL/chip_pins.json'))
print(len(d)); print(json.dumps(d[:3],ensure_ascii=False,indent=1)[:1200])
s=json.load(open('/home/h18/course/student-mini-v1-cpu-gpu/physical/gpu/partition/summary.json'))
print(json.dumps(s,ensure_ascii=False,indent=1)[:2000])
PY
