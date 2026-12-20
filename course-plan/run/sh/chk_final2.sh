cd /mnt/c/1/course-plan/run
ls -l dist/report.pdf dist/evidence-index.pdf dist/submission-final.zip | awk '{print $5, $9}'
cat dist/submission-final.zip.sha256
python3 - <<'PY'
import json
d=json.load(open('dist/checklist_ladder.json'))
print([(x['id'],x['status']) for x in d['levels']], 'self_score', d.get('self_score'))
PY
