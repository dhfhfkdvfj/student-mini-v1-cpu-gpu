#!/bin/bash
cd /mnt/c/1/course-plan/run || exit 1
echo "== jsonl files:"
ls -l wp*/*.jsonl 2>/dev/null | awk '{print $5, $9}'
echo "== any file mentioning q4 operator:"
grep -rl '"operator": *"q4"' --include='*.jsonl' . 2>/dev/null | head -5
echo "== operators per file (first field only):"
for f in $(ls wp*/*.jsonl 2>/dev/null); do
  printf "%s: " "$f"
  python3 - "$f" <<'PY'
import json,sys,collections
c=collections.Counter()
for line in open(sys.argv[1]):
    try: c[json.loads(line)["case"]["operator"]]+=1
    except Exception: pass
print(dict(c))
PY
done
