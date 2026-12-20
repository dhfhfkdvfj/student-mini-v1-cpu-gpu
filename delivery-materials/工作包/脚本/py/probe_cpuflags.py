import os, re
for tag in ('os', 'o2', 'o2b'):
    p = '/mnt/c/1/course-plan/run/logs/cpuonly-%s.log' % tag
    with open(p, errors='replace') as f:
        head = [f.readline() for _ in range(6)]
    print('==', tag, os.path.getsize(p))
    for h in head:
        print('  ', h.strip()[:200])
    txt = open(p, errors='replace').read()
    print('  has flto', '-flto' in txt, ' has STUDENT_CPU', txt.count('STUDENT_CPU ordinal='))
