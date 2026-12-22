import json
p='/home/h18/course/student-mini-v1-cpu-gpu/physical/gpu/fullchip-sta/completion.json'
d=json.load(open(p))
print(json.dumps(d, indent=1)[:8000])
