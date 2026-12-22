#!/bin/bash
cd /mnt/c/1/course-plan/run || exit 1
python3 - <<'PY'
import re
s=open('report/report.html',encoding='utf-8').read()
lines=s.splitlines()
for i,l in enumerate(lines,1):
    if any(k in l for k in ['93.7','89.7','99.9','52/52','215 个','L6','仍缺','门级 1000 题未做','全芯片门级 1000 题未跑','贡献与引用','7.4/16','未做','external 产物']):
        print(i, l[:360])
PY
echo "=== full sections list ==="
grep -n '<section id=' report/report.html | head -40
echo "=== key lines 480-520,760-840,870-930,970-1030 ==="
sed -n '480,520p' report/report.html | cut -c1-300
echo ---
sed -n '760,840p' report/report.html | cut -c1-300
echo ---
sed -n '870,930p' report/report.html | cut -c1-300
echo ---
sed -n '970,1030p' report/report.html | cut -c1-300
