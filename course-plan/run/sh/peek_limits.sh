#!/usr/bin/env bash
cd /mnt/c/1/course-plan/run
echo "== 89.2 refs"
grep -n "89\.2\|清单个人-自评" report/report.html | head -10
echo "== limits section text tail"
python3 - <<'EOF'
import re
h=open('report/report.html',encoding='utf-8').read()
i=h.find('id="limits"')
print(h[i:i+1800] if i>=0 else 'no limits section')
EOF
echo "== README self rows"
grep -n "自评" README.md | head -10
