import json, os
root = '/mnt/c/1/student-mini-v1-cpu-gpu'
print('ROOT entries:', sorted(os.listdir(root)))
for sub in ['data', 'data/records', 'data/nano', 'data/golden', 'data/summary', 'sources']:
    p = os.path.join(root, sub)
    if os.path.isdir(p):
        print(sub, '->', sorted(os.listdir(p))[:40])
d = json.load(open(os.path.join(root, 'SPEC.json')))
print('SPEC keys:', list(d))
c = d.get('course')
print('course:', json.dumps(c, ensure_ascii=False)[:800])
print('routes:', json.dumps(d.get('routes'), ensure_ascii=False)[:600])
print('nano:', json.dumps(d.get('nano'), ensure_ascii=False)[:600])
for f in ['release.json', 'MANIFEST.sha256']:
    p = os.path.join(root, f)
    print(f, os.path.getsize(p) if os.path.exists(p) else 'MISSING')
