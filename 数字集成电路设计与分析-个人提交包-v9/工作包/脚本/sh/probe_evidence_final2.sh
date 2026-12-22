python3 - <<'PY'
import json
R='/mnt/c/1/course-plan/run/'
m=json.load(open(R+'dist/checklist_metrics.json'))
print(json.dumps(m,ensure_ascii=False,indent=1)[:3500])
print('==== ladder')
l=json.load(open(R+'dist/checklist_ladder.json'))
print(json.dumps(l,ensure_ascii=False,indent=1)[:2500])
PY
ls -la /mnt/c/1/course-plan/run/dist/evidence-index.html /mnt/c/1/course-plan/run/dist/evidence-index.pdf 2>&1
