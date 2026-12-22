import json
from pathlib import Path
V = Path('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/vectors/vectors.jsonl')
for line in open(V):
    r = json.loads(line)
    if r['case']['operator'] == 'p3' and r['case']['id'] == 'P3-MINI-06':
        print('scenario', r['case'].get('scenario'))
        print('shape', r['case']['shape'])
        print('scales', r['inputs'].get('scales'))
        print('route', r['inputs'].get('route'))
        print('golden status', r['golden']['expected_status'])
        break
