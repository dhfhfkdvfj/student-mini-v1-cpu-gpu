#!/usr/bin/env bash
cd /mnt/c/1/course-plan/run/wp3-p3
ls batch | head
echo "--- batch scripts ---"
ls *.sh
echo "--- vectors lines ---"
wc -l vectors.jsonl 2>/dev/null
python3 - <<'EOF'
import json
p3=0; tot=0
for l in open('vectors.jsonl'):
    r=json.loads(l); tot+=1
    if r['case']['operator']=='p3': p3+=1
print('tot',tot,'p3',p3)
EOF
