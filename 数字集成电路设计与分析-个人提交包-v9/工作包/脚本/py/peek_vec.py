import json
from pathlib import Path
p = Path('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/vectors/vectors.jsonl')
rows = [json.loads(l) for l in p.read_text().splitlines()]
print('n', len(rows))
r = rows[0]
print('top keys', list(r.keys()))
def desc(o, d=0):
    if isinstance(o, dict):
        for k, v in o.items():
            if isinstance(v, (dict, list)):
                print('  '*d + str(k) + ':', type(v).__name__, len(v))
                if d < 2: desc(v, d+1)
            else:
                print('  '*d + f'{k}: {str(v)[:60]}')
desc(r)
rows2 = [json.loads(l) for l in p.read_text().splitlines()]
# print seed-like and case-like keys per row
for i in (0, 1, 10, 329, 330, 659, 660, 989, 990):
    rr = rows[i]
    cand = {k: v for k, v in rr.items() if not isinstance(v, (dict, list))}
    print(i, cand)
