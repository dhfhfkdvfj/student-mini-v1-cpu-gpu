import glob, os, re

W = sorted(glob.glob('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/*'),
           key=os.path.getmtime)[-1]
p = os.path.join(W, 'vortex-build/sw/VX_config.h')
txt = open(p, errors='replace').read()
for line in txt.splitlines():
    if 'MEM_ADDR' in line or 'MEM_PORTS' in line or 'MEM_DATA_WIDTH' in line or 'MEM_TAG' in line:
        print(line.strip()[:120])
