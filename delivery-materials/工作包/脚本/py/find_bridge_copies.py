import glob, os

W = sorted(glob.glob('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/*'),
           key=os.path.getmtime)[-1]
for root, dirs, files in os.walk(W):
    for f in files:
        if 'fault_bridge' in f or 'physical_top' in f:
            p = os.path.join(root, f)
            print(os.path.relpath(p, W), os.path.getsize(p))
