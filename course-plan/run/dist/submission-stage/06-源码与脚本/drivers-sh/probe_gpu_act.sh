#!/usr/bin/env bash
set -u
D=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-activity-rtl
ls -la $D
for k in $D/*/; do
  echo "=== $k"
  ls -la "$k" | sed -n 1,30p
  for c in "$k"completion.json "$k"inputs.json; do
    [ -f "$c" ] && python3 - "$c" <<'PY'
import json,sys
d=json.load(open(sys.argv[1]))
print(sys.argv[1].split('/')[-1], 'keys', list(d.keys())[:20])
for k in ('status','platform','class','classes','reason','work','sec','boundary','bindings'):
    if k in d: print(k, str(d[k])[:300])
PY
  done
  find "$k" -maxdepth 2 -type d | sed -n 1,15p
  du -sh "$k" 2>/dev/null
done