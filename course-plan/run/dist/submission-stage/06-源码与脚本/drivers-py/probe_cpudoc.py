p = '/mnt/c/1/course-plan/run/CPU布线后网表1000题与A3.5-CPU复现.md'
lines = open(p, encoding='utf-8').read().split('\n')
print('nlines', len(lines))
big = [(i, len(l)) for i, l in enumerate(lines) if len(l) > 400]
print('big lines', big[:10])
for i, n in big[:3]:
    print('---', i, n)
    print(lines[i][:500])
    print('...')
    print(lines[i][-300:])
v = open('/mnt/c/1/course-plan/run/清单个人-自评-v9.md', encoding='utf-8').read().split('\n')
for i, l in enumerate(v):
    if '{pre,post}' in l or ',gpu}' in l:
        print('V9', i, l[:200])
execp = open('/mnt/c/1/course-plan/run/执行报告.md', encoding='utf-8').read()
print('exec tail', repr(execp[-200:]))
