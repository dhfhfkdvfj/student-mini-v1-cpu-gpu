import json, sys
p='/home/h18/course/student-mini-v1-cpu-gpu/sources/physical/cpu/top/completion.json'
c=json.load(open(p))
print('completion keys', sorted(c.keys()))
# golden observations from cpu.jsonl
import glob
for cand in ['/home/h18/course/student-mini-v1-cpu-gpu/sources/physical/cpu/top/inputs.json']:
    print('exists',cand)
# locate cpu.jsonl
import os
for root,dirs,files in os.walk('/home/h18/course/student-mini-v1-cpu-gpu/sources/grading'):
    for f in files:
        if f in ('cpu.jsonl','vectors.jsonl'):
            print(os.path.join(root,f), os.path.getsize(os.path.join(root,f)))
