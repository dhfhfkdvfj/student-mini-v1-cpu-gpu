#!/bin/bash
set -u
PKG=/home/h18/course/student-mini-v1-cpu-gpu
for f in cpu-gate-power-20261012.json cpu-nano-sessions-clean-20261014.json cpu-rom-v2-replay-20261009.json gpu-gate-power-clean-20261014-i3.json gpu-activity-traces-20261009.json; do
  echo "===== $f"
  python3 - "$PKG/data/resources/$f" <<'PY'
import json,sys
d=json.load(open(sys.argv[1]))
s=json.dumps(d, indent=1)
print(s[:4000])
print('... len', len(s))
PY
done
