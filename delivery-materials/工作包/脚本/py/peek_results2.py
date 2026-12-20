import json

paths = [
    '/mnt/c/1/course-plan/run/wp5-cpu/results.json',
    '/home/h18/course/student-mini-v1-cpu-gpu/sources/grading/evidence/student-mini-v1/results/'
    'b71e038f7860cfe831cc4a805614606ad95dc653c3bda28925be810307e9fe66/results.json',
]
for p in paths:
    try:
        d = json.load(open(p, encoding='utf-8'))
    except Exception as e:
        print(p, 'ERR', e)
        continue
    recs = d['records'] if isinstance(d, dict) else d
    print('==', p, 'n', len(recs), 'keys', sorted(recs[0]))
    print(json.dumps(recs[0], ensure_ascii=False)[:900])
    keys = set()
    for r in recs[:200]:
        keys |= set(r)
    print('union keys', sorted(keys))
