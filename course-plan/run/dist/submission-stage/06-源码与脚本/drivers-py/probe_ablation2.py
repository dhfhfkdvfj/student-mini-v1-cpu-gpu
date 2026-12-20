import json, os, re
R='/mnt/c/1/course-plan/run'
for f in ['accel-p3-pow2.json','accel-p3-batch.json','accel-p3-gate.json','gate-batch-cur.json','batch-pow2.json']:
    p=os.path.join(R,'wp3-p3',f)
    if os.path.exists(p):
        t=open(p,errors='ignore').read()
        print('=====', f, len(t))
        print(t[:600])
