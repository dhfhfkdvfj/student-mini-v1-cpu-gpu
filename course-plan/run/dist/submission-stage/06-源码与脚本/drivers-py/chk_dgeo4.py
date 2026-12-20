import json, math, collections
d = json.load(open('/mnt/c/1/course-plan/run/logs/cpu1000_final.json'))
print('top types')
for k, v in d.items():
    print(' ', k, type(v).__name__, (len(v) if hasattr(v, '__len__') else v))
av = d['arms']['o2b']
print('arm keys', list(av))
for k, v in av.items():
    print('  ', k, type(v).__name__, str(v)[:120])
