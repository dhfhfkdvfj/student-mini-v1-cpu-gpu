import os, glob

base = '/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl'
W = sorted(glob.glob(base + '/*'), key=os.path.getmtime)[-1]
txt = open(os.path.join(W, 'library.log'), errors='replace').read().splitlines()
idx = [i for i, l in enumerate(txt) if 'dram_sim' in l]
print('hits', len(idx))
if idx:
    i = idx[0]
    lo = max(0, i - 40)
    for l in txt[lo:i + 15]:
        print(l[:240])
