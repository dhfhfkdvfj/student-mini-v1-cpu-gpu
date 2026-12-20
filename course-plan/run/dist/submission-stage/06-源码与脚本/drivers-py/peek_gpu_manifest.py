import glob
import json

for p in sorted(glob.glob('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu/*/manifest.json')):
    d = json.load(open(p))
    print('==', p.split('/')[-2][:16])
    for k, v in d.items():
        if isinstance(v, (dict, list)):
            print(f'   {k}: {type(v).__name__} len={len(v)}')
        else:
            print(f'   {k} = {v}')
