import os, glob, re

base = '/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl'
W = sorted(glob.glob(base + '/*'), key=os.path.getmtime)[-1]
mk = os.path.join(W, 'vortex-build/sw/runtime/librtlsim.so.obj_dir/Vrtlsim_shim.mk')
print('exists', os.path.exists(mk))
txt = open(mk, errors='replace').read().splitlines()
for i, l in enumerate(txt):
    if 'CXXFLAGS' in l or 'yaml' in l or 'CPPFLAGS' in l:
        print(i, l[:200])
