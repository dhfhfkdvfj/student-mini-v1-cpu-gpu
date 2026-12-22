#!/bin/bash
cd /mnt/c/1/course-plan || exit 1
python3 run/py/release_gate.py freeze 2>&1 | tail -3
python3 run/py/release_gate.py verify 2>&1 | tail -3
python3 - <<'PY'
import json
d = json.load(open('/mnt/c/1/course-plan/run/release/fingerprint.json'))
print('FINGERPRINT', str(d.get('fingerprint'))[:32], 'FILES', d.get('files'))
PY
