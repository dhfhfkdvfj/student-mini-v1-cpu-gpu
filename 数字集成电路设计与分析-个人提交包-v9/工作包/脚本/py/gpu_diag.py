import os, glob, re

base = '/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl'
W = sorted(glob.glob(base + '/*'), key=os.path.getmtime)[-1]
lines = open(os.path.join(W, 'library.log'), errors='replace').read().splitlines()
# find compiler diagnostics
out = []
for i, l in enumerate(lines):
    if re.search(r'(error:|Error 1|fatal error)', l):
        out.append((i, l))
print('diag hits', len(out))
for i, l in out[-12:]:
    print('---', i)
    print(l[:250])
    if 'error:' in l:
        for j in range(max(0, i - 3), min(len(lines), i + 2)):
            print('   ', lines[j][:250])
