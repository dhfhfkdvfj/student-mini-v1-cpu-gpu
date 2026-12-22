import json, collections, sys
V = '/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/vectors/vectors.jsonl'
recs = [json.loads(l) for l in open(V, encoding='utf-8')]
p3 = [r for r in recs if r['case']['operator'] == 'p3']
c = collections.Counter()
bad = []
for r in p3:
    x = r['inputs']['activations']; g = r['inputs']['gate']
    rows = len(x); hid = len(x[0]) if rows else 0
    inter = len(g[0][0]) if g and g[0] else 0
    st = r['golden']['expected_status']
    c[(rows, hid, inter, st)] += 1
    if not (hid == 16 and inter == 16 and rows <= 2):
        bad.append((r['case']['id'], rows, hid, inter, st))
for k, v in sorted(c.items()):
    print(k, v)
print('nonstandard', len(bad))
for b in bad[:8]:
    print(b)
