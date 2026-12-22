#!/bin/bash
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
find $S -name '*.saif*' 2>/dev/null | head -10
echo "---"
for f in $(find $S -name '*.saif.gz' 2>/dev/null | head -2); do
  echo "== $f"
  ls -l $f
  python3 - "$f" <<'PY'
import gzip,sys
p=sys.argv[1]
try:
    with gzip.open(p,'rt',errors='replace') as f:
        for i,l in zip(range(30), f): sys.stdout.write(l)
except Exception as e:
    print('ERR', e)
PY
done
