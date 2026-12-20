import glob, os

W = sorted(glob.glob('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/*'),
           key=os.path.getmtime)[-1]
d = os.path.join(W, 'runs', '0290-c0')
print('files', os.listdir(d))
t = os.path.join(d, 'transcript.log')
txt = open(t, errors='replace').read()
print('bytes', len(txt))
print(txt[-1500:])
