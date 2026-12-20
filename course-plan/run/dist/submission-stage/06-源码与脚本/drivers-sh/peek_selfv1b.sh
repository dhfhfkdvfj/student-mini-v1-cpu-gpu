#!/bin/bash
cd /mnt/c/1/course-plan/run
sed -n '76,100p' 清单个人-自评-v1.md
echo ---- ladder json ----
python3 - <<'EOF'
import json
d=json.load(open('dist/checklist_ladder.json'))
print(json.dumps(d, ensure_ascii=False)[:2500])
EOF
