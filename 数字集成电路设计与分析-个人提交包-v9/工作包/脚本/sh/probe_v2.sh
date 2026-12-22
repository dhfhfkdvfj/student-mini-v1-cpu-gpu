#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu
echo "== build dirs =="
ls "$S/sources/build/student-mini" 2>/dev/null | head -50
echo "== prepare cpu rom v2 boundary docstring =="
sed -n '1,70p' "$S/sources/scripts/prepare_student_mini_cpu_rom_v2_boundary.py"
echo "== grep v2 mentions in scripts =="
grep -rn "rom-v2\|rom_v2\|v2-boundary" "$S/sources/scripts" 2>/dev/null | head -40
echo "== physical cpu tree =="
find "$S/physical/cpu" -maxdepth 2 -type f | head -40
echo "== cpu top logs =="
ls "$S/physical/cpu/top/logs" 2>/dev/null | head
echo "== any trace/program artifacts in power/cpu =="
find "$S/power/cpu" -maxdepth 3 -type f | head -60
echo "== data records cpu backend =="
python3 - <<'PY'
import json
p='/home/h18/course/student-mini-v1-cpu-gpu/data/records/cpu.jsonl'
rows=[json.loads(l) for l in open(p)]
print('records',len(rows))
from collections import Counter
print('backend', Counter(r.get('backend') for r in rows))
for r in rows[:2]:
    print(json.dumps(r, ensure_ascii=False)[:1200])
PY
