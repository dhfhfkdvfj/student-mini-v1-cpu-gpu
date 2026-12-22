import glob, os

W = sorted(glob.glob('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/*'),
           key=os.path.getmtime)[-1]
print(open(os.path.join(W, 'run-command.sh'), errors='replace').read()[:3000])
