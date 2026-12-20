#!/usr/bin/env bash
cd /mnt/c/1/course-plan || exit 1
echo "--- recompute artifacts ---"
ls -l run/logs/recompute* run/recompute* 2>/dev/null | head
echo "--- 复算报告 head ---"
sed -n '1,12p' run/复算报告.md
echo "--- count C/D rows ---"
grep -c '^| [CD]' run/复算报告.md
echo "--- score output ---"
/usr/bin/python3 run/py/score_project.py 2>&1 | tail -22
echo "--- negative results rows ---"
grep -c '<tr' run/dist/negative-results.html
echo "--- physical gates rows ---"
python3 - <<'PY'
import csv
rows=list(csv.DictReader(open('/mnt/c/1/course-plan/run/physical-signoff/gates.csv')))
print('gates', len(rows), 'cols', list(rows[0]))
from collections import Counter
print(Counter(r['chip'] for r in rows))
print(Counter(r['status'] for r in rows))
PY
