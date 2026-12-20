#!/usr/bin/env bash
set -uo pipefail
B=/mnt/c/1/course-plan/run/wp3-p3
cat "$B/GATE-FINDING.md"
echo "=== gate-equiv.json ==="
cat "$B/gate-equiv.json"
echo "=== gatemodel files ==="
ls -l "$B/gatemodel"
echo "=== accel-p3-gate.json head ==="
python3 - <<'PY'
import json
d = json.load(open('/mnt/c/1/course-plan/run/wp3-p3/accel-p3-gate.json'))
print(type(d), list(d)[:10] if isinstance(d, dict) else len(d))
s = json.dumps(d, ensure_ascii=False)
print(s[:800])
PY
