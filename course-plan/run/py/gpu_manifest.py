import json, os, glob

cands = [
    '/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu/13df1469c4afe4af04124c496a45cfb79940a1b1312cade3c295aac27ed95dfc/manifest.json',
]
for c in cands:
    if os.path.exists(c):
        d = json.load(open(c))
        print(os.path.dirname(c), list(d)[:12])
        print(json.dumps({k: v for k, v in d.items() if k != 'bindings'}, indent=1)[:600])
        print('bindings sample', list(d.get('bindings', {}).items())[:3])

for p in glob.glob('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/**/*.jsonl', recursive=True)[:10]:
    print('jsonl', p, sum(1 for _ in open(p)))
