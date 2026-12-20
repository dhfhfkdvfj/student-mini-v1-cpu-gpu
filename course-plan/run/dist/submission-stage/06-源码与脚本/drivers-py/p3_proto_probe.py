import json
V='/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/vectors/vectors.jsonl'
recs=[json.loads(l) for l in open(V,encoding='utf-8')]
p3=[r for r in recs if r['case']['operator']=='p3']
for r in p3[:1]:
    print('protocol:', json.dumps(r['inputs']['protocol'], ensure_ascii=False))
    print('layout:', json.dumps(r['inputs']['layout'], ensure_ascii=False))
    print('expected_events:', json.dumps(r['golden']['expected_events'], ensure_ascii=False))
print('--- bus cases')
for r in p3:
    if r['golden']['expected_status']=='BUS_ERROR':
        print(r['case']['id'], json.dumps(r['inputs']['protocol'], ensure_ascii=False), json.dumps(r['golden']['expected_events'], ensure_ascii=False))
print('--- ok case')
print(json.dumps(p3[0]['inputs']['protocol'], ensure_ascii=False), json.dumps(p3[0]['golden']['expected_events'], ensure_ascii=False))
