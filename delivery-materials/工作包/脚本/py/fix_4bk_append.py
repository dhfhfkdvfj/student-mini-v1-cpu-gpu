p = '/mnt/c/1/course-plan/run/执行报告.md'
s = open(p, encoding='utf-8').read()
i = s.find('\n## 4bk. 清单升满 100 分')
print('before', len(s), 'idx', i)
if i != -1:
    print('head of appended:', repr(s[i:i+160]))
    print('tail of file:', repr(s[-120:]))
    s = s[:i] + '\n'
    open(p, 'w', encoding='utf-8').write(s)
    print('truncated to', len(s))
for name in ['执行报告.md', '清单个人-自评-v9.md', 'CPU布线后网表1000题与A3.5-CPU复现.md']:
    q = '/mnt/c/1/course-plan/run/' + name
    t = open(q, encoding='utf-8').read()
    print(name, len(t), 'brace-pattern', t.count('{pre,post}'), 'tuple-dump', t.count("({'"))
