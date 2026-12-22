#!/bin/bash
R=/mnt/c/1/course-plan/run/report/report.html
echo "== rubric: optimization bullets =="
grep -o "小模型[^<]*" "$R" | head -20
echo "--"
grep -o "平台优化[^<]*" "$R" | head -10
echo "== raw rubric section =="
python3 - <<'EOF'
import re,html
t=open('/mnt/c/1/course-plan/run/report/report.html',encoding='utf-8').read()
t=re.sub(r'<[^>]+>',' ',t)
t=html.unescape(t)
i=t.find('小模型')
print(re.sub(r'\s+',' ',t[max(0,i-1200):i+1200]))
EOF
