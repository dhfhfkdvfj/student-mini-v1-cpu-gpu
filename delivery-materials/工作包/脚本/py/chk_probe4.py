import json, os
pkg = '/mnt/c/1/student-mini-v1-cpu-gpu'
print(open(os.path.join(pkg, 'README.md')).read()[:6000])
d = json.load(open(os.path.join(pkg, 'release.json')))
print('KEYS', list(d))
print(json.dumps({k: v for k, v in d.items() if not isinstance(v, (list, dict))}, ensure_ascii=False, indent=1)[:2000])
for k, v in d.items():
    if isinstance(v, dict):
        print('--', k, 'dict keys', list(v)[:20])
    elif isinstance(v, list):
        print('--', k, 'list len', len(v), str(v[:2])[:400])
