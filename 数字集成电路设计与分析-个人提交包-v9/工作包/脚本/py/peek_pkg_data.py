import json, itertools, os

base = '/mnt/c/1/student-mini-v1-cpu-gpu'
with open(base + '/data/records/cpu.jsonl') as f:
    r = json.loads(f.readline())
print('CPU record keys:', list(r.keys()))
print('CPU sample:', json.dumps(r, ensure_ascii=False)[:1200])
with open(base + '/data/records/gpu.jsonl') as f:
    r = json.loads(f.readline())
print('GPU record keys:', list(r.keys()))
print('GPU sample:', json.dumps(r, ensure_ascii=False)[:800])
import glob
print('summary:', os.listdir(base + '/data/summary'))
with open(base + '/data/summary/physical.json') as f:
    pj = json.load(f)
print('physical.json keys:', list(pj.keys())[:20])
print(json.dumps(pj, ensure_ascii=False)[:1200])
# count records
for p in ['cpu', 'gpu']:
    n = sum(1 for _ in open(base + '/data/records/%s.jsonl' % p))
    print(p, 'records', n)
n = sum(1 for _ in open(base + '/data/golden/vectors.jsonl'))
print('golden', n)
