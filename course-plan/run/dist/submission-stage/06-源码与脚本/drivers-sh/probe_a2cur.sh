set -e
python3 - <<'PY'
import json, collections
R='/mnt/c/1/course-plan/run/'
for f in ('baseline-results.json','candidate-results.json','gpu-results.json'):
    d=json.load(open(R+f))
    recs=d['records']
    print('==',f, 'n',len(recs))
    print(' statuses', collections.Counter(r.get('status') for r in recs).most_common(5))
    print(' comparison keys', collections.Counter(tuple(sorted((r.get('comparison') or {}).keys())) for r in recs).most_common(3))
    print(' comp statuses', collections.Counter((r.get('comparison') or {}).get('status') for r in recs).most_common(5))
print('== metrics A2')
d=json.load(open(R+'dist/checklist_metrics.json'))
print(json.dumps(d['A2'], ensure_ascii=False, indent=1)[:1500])
PY
