import glob, os, json

W = sorted(glob.glob('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/*'),
           key=os.path.getmtime)[-1]
print('work', W)
for f in sorted(os.listdir(W)):
    print(' ', f)
