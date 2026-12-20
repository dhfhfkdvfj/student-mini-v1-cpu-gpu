#!/usr/bin/env bash
cd /mnt/c/1/course-plan || exit 1
echo "--- report.html 93.7? ---"
grep -c '93\.7' run/report/report.html || true
grep -o '自评[^<]\{0,60\}' run/report/report.html | head -6
grep -o 'TOTAL[^<]\{0,40\}' run/report/report.html | head -4
echo "--- score row ---"
grep -o 'id="score"[^\n]\{0,200\}' run/report/report.html | head -3
echo "--- sha sums names in packs ---"
ls run/signoff/*/SHA256* 2>/dev/null | head -20
echo "--- zip entries ---"
python3 - <<'PY'
import zipfile
zf=zipfile.ZipFile('/mnt/c/1/course-plan/run/dist/submission-final.zip')
n=zf.namelist()
print('entries', len(n), 'dirs', sum(1 for x in n if x.endswith('/')), 'files', sum(1 for x in n if not x.endswith('/')))
PY
head -2 run/dist/submission-final-filelist.csv
