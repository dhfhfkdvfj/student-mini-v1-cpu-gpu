import glob, json, os

SRC = '/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini'
W = sorted(glob.glob(f'{SRC}/gpu-platform-rtl/*'), key=os.path.getmtime)[-1]
vec = [json.loads(l) for l in open(f'{SRC}/vectors/vectors.jsonl')]
g = vec[0]['golden']
print({k: (type(v).__name__, str(v)[:60]) for k, v in g.items()})
d = json.load(open(os.path.join(W, 'runs', '0000-c0', 'record.json')))
print('record keys', list(d.keys()))
print('output', json.dumps(d['output'])[:300])
