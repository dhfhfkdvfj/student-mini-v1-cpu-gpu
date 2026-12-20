import io
p = '/mnt/c/1/course-plan/run/report/report.html'
h = io.open(p, encoding='utf-8').read()
for kw in ['88.7', '7.7/16', '89.4', '7.4/16', '95.6', '85.4', 'ablation_ladder']:
    print(f'{kw:14s} {h.count(kw)}')
print('bytes', len(h.encode()))
