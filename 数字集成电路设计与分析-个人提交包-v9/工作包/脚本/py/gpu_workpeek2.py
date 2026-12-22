import os, json

d = '/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/056d127d99484abdb6a669b4282c0bfb21de142106cf29e5c592ca0aed2bf875'
for f in sorted(os.listdir(d)):
    p = os.path.join(d, f)
    if os.path.isfile(p):
        print(f, os.path.getsize(p))
print('--- build.json ---')
print(json.dumps(json.load(open(d + '/build.json')), indent=1)[:2000])
print('--- configure.log tail ---')
print(open(d + '/configure.log', errors='replace').read()[-1500:])
print('--- kernel.log tail ---')
print(open(d + '/kernel.log', errors='replace').read()[-1500:])
