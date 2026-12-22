cd /mnt/c/1/course-plan
ls -lt run/*.md | head -12
echo ---dist
ls -lt run/dist | head -12
echo ---selfcheck
ls -l run/清单个人* run/dist/checklist* 2>/dev/null
echo ---
python3 - <<'EOF'
import json
d=json.load(open('run/dist/checklist_ladder.json'))
print(list(d.keys()))
print(json.dumps(d,ensure_ascii=False)[:1200])
EOF
