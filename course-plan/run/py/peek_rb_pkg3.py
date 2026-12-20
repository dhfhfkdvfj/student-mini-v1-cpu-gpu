import json, os, re
root = '/mnt/c/1/student-mini-v1-cpu-gpu'
rd = open(os.path.join(root, 'README.md'), encoding='utf-8', errors='ignore').read()
print('README bytes', len(rd))
print(rd[:3000])
r = json.load(open(os.path.join(root, 'release.json')))
print('release keys:', list(r)[:20])
print('status:', json.dumps(r.get('status')), 'route:', json.dumps(r.get('route'))[:200])
h = open(os.path.join(root, 'report.html'), encoding='utf-8', errors='ignore').read(4000)
print('report.html head:', h[:600].replace('\n', ' '))
