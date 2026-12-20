import glob, json, os

B = '/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini'
for p in sorted(glob.glob(B + '/gpu/*/manifest.json')):
    d = json.load(open(p))
    print(p.split('/')[-2])
    print('  input_sha256 =', d.get('input_sha256'))
    print('  status =', d.get('status'), '| source_only =', d.get('source_only'))
    print('  config =', json.dumps(d.get('config'))[:300])
    print('  bindings keys =', [os.path.basename(k) for k in d.get('bindings', {})])

for sub in ('gpu-platform-rtl', 'gpu-functional', 'gpu-boundary', 'gpu-macro-boundary'):
    d = os.path.join(B, sub)
    print('\n', sub, '->', sorted(os.listdir(d))[:8] if os.path.isdir(d) else 'missing')
