import json
V='/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/vectors/vectors.jsonl'
recs=[json.loads(l) for l in open(V,encoding='utf-8')]
p3=[r for r in recs if r['case']['operator']=='p3']
from collections import Counter
print(Counter((r['golden']['expected_status'], json.dumps(r['golden']['actual'])) for r in p3))
for r in p3[:1]:
    print('output_shape', r['golden']['output_shape'], 'oracle', r['golden']['oracle'])
