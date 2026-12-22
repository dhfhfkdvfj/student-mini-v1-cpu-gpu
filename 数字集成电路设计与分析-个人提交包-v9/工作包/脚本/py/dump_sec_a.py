import json
d=json.load(open('/mnt/c/1/course-plan/run/dist/checklist_ladder.json'))
print(list(d.keys()))
for k,v in list(d.items())[:3]:
    print(k, str(v)[:1500])
