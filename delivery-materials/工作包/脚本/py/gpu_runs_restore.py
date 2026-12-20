import os, json, shutil

B = '/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini'
W = B + '/gpu-platform-rtl/056d127d99484abdb6a669b4282c0bfb21de142106cf29e5c592ca0aed2bf875'
r = os.path.join(W, 'runs', '0000-c0')
print('run dir:', sorted(os.listdir(r))[:12])
for f in ('result.json', 'status.json', 'stdout.log'):
    p = os.path.join(r, f)
    if os.path.isfile(p):
        print('--', f, os.path.getsize(p))
        print(open(p, errors='replace').read()[:600])

# restore missing input image dir
src = B + '/input-images/8527e6cb5b1650c9424e281b77ed60a66d039e7e3b92eb6b86cba62cf8c11238'
dst = B + '/input-images/6d29f203b897980ecf46f3c99525d3bb582298ca32fe597e0dd95bc24e5df94a'
if not os.path.isdir(dst):
    shutil.copytree(src, dst)
    print('restored input-images/6d29f203 from 8527e6cb')
print('dst files:', os.listdir(dst), os.path.getsize(os.path.join(dst, 'inputs.bin')))
