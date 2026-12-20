#!/usr/bin/env bash
cd /mnt/c/1/course-plan || exit 1
echo "--- score values in report.html ---"
grep -o '9[0-9]\.[0-9]' run/report/report.html | sort | uniq -c | sort -rn | head -8
echo "--- score table rows ---"
python3 - <<'PY'
import re
h=open('/mnt/c/1/course-plan/run/report/report.html',encoding='utf-8').read()
i=h.find('id="score"')
seg=h[i:i+4200]
txt=re.sub(r'<[^>]+>',' ',seg)
txt=re.sub(r'\s+',' ',txt)
print(txt[:2200])
PY
echo "--- sha sums files inventory ---"
ls run/signoff/*/SHA256SUMS* 2>/dev/null | wc -l
ls run/signoff/*/SHA256SUMS* 2>/dev/null | sed 's#run/signoff/##' | head -25
echo "--- zip vs filelist diff ---"
python3 - <<'PY'
import csv, zipfile
rows=list(csv.DictReader(open('/mnt/c/1/course-plan/run/dist/submission-final-filelist.csv',encoding='utf-8')))
names={r['path'] for r in rows}
z=zipfile.ZipFile('/mnt/c/1/course-plan/run/dist/submission-final.zip')
zn=set(z.namelist())
extra=sorted(zn-names)[:20]
print('filelist', len(names), 'zip', len(zn), 'in zip not list', len(zn-names), 'in list not zip', len(names-zn))
for e in extra: print('  extra:', e)
PY
