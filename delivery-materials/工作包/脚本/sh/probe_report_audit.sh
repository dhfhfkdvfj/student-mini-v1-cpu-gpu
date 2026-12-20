#!/usr/bin/env bash
set -u
R=/mnt/c/1/course-plan/run
echo "=== D.5 / slowdown in report+py"
grep -n 'D\.5\|变慢\|慢' "$R/report/report.html" | head -40
echo "=== headings report"
grep -o '<h2[^>]*>[^<]*' "$R/report/report.html" | head -40
echo "=== build_report D.5 / slowdown"
grep -n 'D\.5\|变慢\|负结果\|negative\|slo' "$R/py/build_report.py" | head -40
echo "=== v9 self assess D.5"
grep -n 'D\.5\|变慢\|慢' "$R/清单个人-自评-v9.md" | head -40
echo "=== refs run/ in report count"
grep -o 'run/[A-Za-z0-9_./-]*' "$R/report/report.html" | sort | uniq | head -80
echo "=== refs missing targets?"
python3 - <<'PY'
import re,os
h=open('/mnt/c/1/course-plan/run/report/report.html',encoding='utf-8').read()
paths=set(re.findall(r'run/[A-Za-z0-9_./\-\u4e00-\u9fff]+',h))
missing=[]
for p in sorted(paths):
    p=p.rstrip('.,;:）)')
    if not os.path.exists('/mnt/c/1/course-plan/'+p):
        missing.append(p)
print('paths',len(paths),'missing',len(missing))
for m in missing[:80]: print(' ',m)
PY
echo "=== report-v9 text lines"
head -20 /mnt/c/1/student-mini-v1-cpu-gpu/.review_tmp/report-v9.txt
echo "=== D.5 in review text"
grep -n 'D\.5\|变慢\|负结果\|完全' /mnt/c/1/student-mini-v1-cpu-gpu/.review_tmp/report-v9.txt | head -30
