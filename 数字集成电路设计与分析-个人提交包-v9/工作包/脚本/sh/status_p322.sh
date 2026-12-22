set -e
cd /mnt/c/1/course-plan
echo "== physical-signoff README"
sed -n '1,60p' run/physical-signoff/README.md
echo "== gates summary"
python3 - <<'PY'
import csv
rows=list(csv.DictReader(open('/mnt/c/1/course-plan/run/physical-signoff/gates.csv')))
from collections import Counter
print('rows',len(rows))
for r in rows:
    print(r)
PY
echo "== dist listing"
ls -l run/dist | tail -20
echo "== evidence index html grep"
grep -o "19 包\|19个包\|19 packages\|共 [0-9]* 个包\|[0-9]* 个文件" run/dist/evidence-index.html | head -5 || true
echo "== release verify"
python3 run/py/release_gate.py verify 2>&1 | tail -5
echo "== manifest fingerprint"
cat run/release/fingerprint.json
