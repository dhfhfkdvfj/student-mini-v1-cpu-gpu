import re
p = '/mnt/c/1/course-plan/run/report/report.html'
s = open(p, encoding='utf-8').read()
print('bytes', len(s.encode()), 'sections', s.count('<section '), s.count('</section>'))
toks = sorted(set(re.findall(r'run/[A-Za-z0-9_\-./\u4e00-\u9fff]+', s)))
print('remaining run tokens:', len(toks))
for t in toks:
    print(' ', t)
for k in ['93.7', '门级 1000 题未做', '全芯片门级 1000 题未跑', '§局限 L6', 'MF_EXT', '仍缺', '未做', '未跑', '贡献与引用']:
    print(k, s.count(k))
for m in re.finditer(r'run/[^<\s]{0,100}', s):
    print('CTX:', s[max(0,m.start()-80):m.start()+160].replace('\n',' '))
print('h18 paths:', len(set(re.findall(r'/home/h18/[^<\s,;)]+', s))))
print('工作包 refs:', s.count('工作包/'))
