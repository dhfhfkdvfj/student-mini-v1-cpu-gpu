import os, re, json, glob
R = '/mnt/c/1/course-plan'
P = '/mnt/c/1/student-mini-v1-cpu-gpu'
print('== route mentions in 交付说明.md')
t = open(R + '/交付说明.md', encoding='utf-8').read()
for line in t.splitlines():
    if 'route' in line.lower() or '平台' in line:
        print(line[:200])
print('== README route mentions')
t = open(R + '/run/README.md', encoding='utf-8').read()
for line in t.splitlines():
    if 'route' in line.lower():
        print(line[:200])
print('== report figures')
h = open(R + '/run/report/report.html', encoding='utf-8').read()
print('svg', h.count('<svg'), 'img', h.count('<img'), 'figure', h.lower().count('<figure'), 'figcaption', h.lower().count('figcaption'))
print('== sta path logs')
for f in sorted(glob.glob(R + '/run/wp3-p3/*path*.log') + glob.glob(R + '/run/wp3-p3/*sta*.log') + glob.glob(R + '/run/logs/sta*')):
    print(os.path.basename(f), os.path.getsize(f))
print('== signoff dirs')
for d in sorted(glob.glob(R + '/run/signoff/*')):
    print(os.path.basename(d), 'dir' if os.path.isdir(d) else os.path.getsize(d))
print('== dist')
for f in sorted(glob.glob(R + '/run/dist/*')):
    print(os.path.basename(f), os.path.getsize(f) if os.path.isfile(f) else 'dir')
