import json
V='/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/vectors/vectors.jsonl'
recs=[json.loads(l) for l in open(V,encoding='utf-8')]
p3=[r for r in recs if r['case']['operator']=='p3']
for r in p3:
    if r['golden']['expected_status']=='BUS_ERROR':
        print(json.dumps(r, ensure_ascii=False)[:1200]); break
print('---- other fields')
for r in p3:
    if r['golden']['expected_status']=='BUS_ERROR':
        print(list(r.keys()), list(r['inputs'].keys()), list(r['golden'].keys()))
        break
