#!/bin/bash
cd /mnt/c/1/course-plan/run || exit 1
python3 - <<'EOF'
import re
s=open('report/report.html',encoding='utf-8').read()
print(len(s), s.count('<section'))
for m in re.finditer(r'<section[^>]*id="([^"]+)"[^>]*>(.*?)</section>', s, re.S):
    sid, body = m.group(1), m.group(2)
    h = re.search(r'<h2[^>]*>(.*?)</h2>', body, re.S)
    title = re.sub(r'<[^>]+>','',h.group(1)).strip()[:60] if h else '?'
    print(f"{sid:12s} {len(body):7d}  {title}")
EOF
echo ===
ls -la  ../清单个人-自评-v3.md dist/checklist_metrics.json dist/checklist_ladder.json 2>/dev/null
ls *.md | head -40
