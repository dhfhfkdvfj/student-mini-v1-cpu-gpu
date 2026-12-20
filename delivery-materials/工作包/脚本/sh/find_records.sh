#!/usr/bin/env bash
set -u
find /home/h18/course/student-mini-v1-cpu-gpu -maxdepth 4 -name 'cpu.jsonl' -o -maxdepth 4 -name 'gpu.jsonl' 2>/dev/null | head
python3 - <<'PY'
import json, glob, os
cands = glob.glob('/home/h18/course/student-mini-v1-cpu-gpu/**/cpu.jsonl', recursive=True)
print('cands', cands)
for p in cands[:2]:
    rows = [json.loads(l) for l in open(p)]
    print(p, len(rows), 'sum obs cycles', sum((r.get('observation') or {}).get('cycles',0) for r in rows))
    print('sum golden? keys', sorted(rows[0].keys()))
PY
