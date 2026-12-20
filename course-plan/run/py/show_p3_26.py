import json
from pathlib import Path
V = Path('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/vectors/vectors.jsonl')
recs = [json.loads(l) for l in open(V)]
for r in recs:
    if r['case']['operator'] == 'p3' and r['case']['id'].startswith('P3-MINI-26'):
        print(json.dumps({k: r[k] for k in ('case', 'golden') if k in r}, indent=1)[:1200])
        print('scales', r['inputs'].get('scales'))
        print('route', r['inputs'].get('route'))
        print('mutation', r['inputs'].get('mutation'))
        print('---')
