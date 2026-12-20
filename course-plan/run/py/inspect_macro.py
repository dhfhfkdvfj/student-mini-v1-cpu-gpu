import json, os
base = '/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-macro-boundary/e2d3ee662a3315f360a078765af4b12671b4ff834fa0e3eb3064de690705aa7f'
print(sorted(os.listdir(base)))
for root, dirs, files in os.walk(base):
    for f in files:
        p = os.path.join(root, f)
        print(os.path.relpath(p, base), os.path.getsize(p))
    if root.count('/') - base.count('/') >= 2:
        break
d = json.load(open(os.path.join(base, 'completion.json')))
print('keys', list(d))
print('counts', d.get('macro_counts'))
print('status', d.get('status'), d.get('macro_status'))
