import json
p='/home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/top/completion.json'
d=json.load(open(p))
print('status', d.get('status'))
b=d.get('bindings',{})
for k in b:
    print(k)
print('---reason', d.get('reason'))
print('variant', d.get('variant'))
