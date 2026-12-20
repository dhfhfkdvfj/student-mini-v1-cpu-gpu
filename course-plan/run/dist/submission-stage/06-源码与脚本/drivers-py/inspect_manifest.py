import json
p='/home/h18/course/student-mini-v1-cpu-gpu/sources/grading/evidence/vortex-physical/staged-openram-banked-manifest.json'
m=json.load(open(p))
print(json.dumps(m['reconstruction'], ensure_ascii=False))
print('profile', m.get('profile'), 'corner', m.get('corner'))
for e in m['macros']:
    print(e['macro_name'], e['data_width'], e['depth'], e['write_enable_width'], e['port_topology'], e['size_um'])
