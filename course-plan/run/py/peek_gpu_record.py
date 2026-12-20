import json, glob, os
D = '/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/056d127d99484abdb6a669b4282c0bfb21de142106cf29e5c592ca0aed2bf875'
dirs = sorted(glob.glob(D + '/runs/*/'))
print('dirs', len(dirs))
r = json.load(open(dirs[0] + 'record.json'))
print('keys', list(r))
for k, v in r.items():
    print(' ', k, '=', str(v)[:200])
print('--- transcript head ---')
print(open(dirs[0] + 'transcript.log').read()[:800])
