import json
p = '/mnt/c/1/student-mini-v1-cpu-gpu/SPEC.json'
d = json.load(open(p, encoding='utf-8'))
print('top keys:', list(d))
for k, v in d.items():
    if isinstance(v, (str, int, float)):
        print(k, '=', str(v)[:200])
    elif isinstance(v, list):
        print(k, '= list len', len(v), 'first:', str(v[0])[:200] if v else None)
    elif isinstance(v, dict):
        print(k, '= dict keys', list(v)[:25])
