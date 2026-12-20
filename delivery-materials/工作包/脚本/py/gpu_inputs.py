import json, glob, os

W = sorted(glob.glob('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/*'),
           key=os.path.getmtime)[-1]
d = json.load(open(os.path.join(W, 'inputs.json')))
for k in ('boundary', 'functional', 'input_directory'):
    print(k, '=', d.get(k))
