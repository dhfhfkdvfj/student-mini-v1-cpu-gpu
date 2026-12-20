import json, os, glob

run = '/mnt/c/1/course-plan/run'
for f in sorted(glob.glob(run + '/*.json')):
    b = os.path.basename(f)
    if any(x in b for x in ('cpu', 'gpu', 'nano', 'results', 'baseline', 'candidate')):
        print(b, os.path.getsize(f))
print('--- gpu_opt_compare')
d = json.load(open(run + '/logs/gpu_opt_compare.json'))
print(list(d))
for k, v in d.items():
    print(' ', k, '=', str(v)[:180])
print('--- gpu-results keys deeper')
g = json.load(open(run + '/gpu-results.json'))
print({k: (str(v)[:150] if not isinstance(v, (list, dict)) else type(v).__name__) for k, v in g.items()})
print('bindings', json.dumps(g.get('bindings'), ensure_ascii=False)[:400])
# compare with package records
pk = '/mnt/c/1/student-mini-v1-cpu-gpu/data/records/gpu.jsonl'
print('pkg gpu.jsonl exists', os.path.exists(pk))
if os.path.exists(pk):
    l = open(pk).readline()
    print(l[:300])
