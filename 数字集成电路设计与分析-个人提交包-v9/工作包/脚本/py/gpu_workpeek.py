import os, json, glob

B = '/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl'
for k in sorted(os.listdir(B)):
    d = os.path.join(B, k)
    print('==', k[:16], sorted(os.listdir(d))[:10])
    for f in ('receipt.json', 'status.json', 'work.json'):
        p = os.path.join(d, f)
        if os.path.isfile(p):
            try:
                j = json.load(open(p))
                print('   ', f, json.dumps(j)[:300])
            except Exception as e:
                print('   ', f, 'unreadable', e)

# boundary dir
b = '/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-macro-boundary'
for k in sorted(os.listdir(b))[:3]:
    d = os.path.join(b, k)
    print('== boundary', k[:16], sorted(os.listdir(d))[:10])
