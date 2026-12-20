import glob, json, os

W = sorted(glob.glob('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/*'),
           key=os.path.getmtime)[-1]
b = json.load(open(os.path.join(W, 'build.json')))
print(json.dumps(b, indent=1)[:2500])
