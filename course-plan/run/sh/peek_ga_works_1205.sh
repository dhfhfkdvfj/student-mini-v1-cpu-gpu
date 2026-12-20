#!/usr/bin/env bash
set -u
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini
for d in gpu-boundary gpu-functional gpu-timing-boundary gpu-macro-boundary; do
  echo "=== $d";
  ls "$B/$d" 2>/dev/null | head -5
  for w in "$B/$d"/*/; do
    [ -f "$w/completion.json" ] || continue
    python3 - "$w" <<'PY'
import json,sys
from pathlib import Path
w=Path(sys.argv[1])
d=json.loads((w/'completion.json').read_text())
print(w.name[:16], d.get('status'), d.get('reason','')[:80])
PY
  done
done
echo "=== launch scripts in run/sh that built gpu platform rtl";
grep -rl 'gpu-platform-rtl\|gpu_platform' /mnt/c/1/course-plan/run/sh | head -20
echo "=== our gpu-platform-rtl work info";
for w in "$B/gpu-platform-rtl"/*/; do
  [ -f "$w/completion.json" ] || continue
  python3 - "$w" <<'PY'
import json,sys
from pathlib import Path
w=Path(sys.argv[1])
d=json.loads((w/'completion.json').read_text())
print(w.name[:16], d.get('status'), 'inputs', d.get('input_directory'), 'func', d.get('functional'))
PY
done
