import json
import collections

c = collections.Counter()
st = collections.Counter()
rows = 0
for line in open("/mnt/c/1/course-plan/run/wp3-p3/vectors.jsonl"):
    r = json.loads(line)
    rows += 1
    op = r["case"]["operator"]
    c[op] += 1
    st[(op, r["golden"]["expected_status"])] += 1
print("records:", rows)
print("ops:", dict(c))
for k in sorted(st):
    print(k, st[k])
