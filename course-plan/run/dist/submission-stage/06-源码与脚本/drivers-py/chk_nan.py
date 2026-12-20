import io, re, collections
h = io.open('/mnt/c/1/course-plan/run/report/report.html', encoding='utf-8').read()
ctx = collections.Counter()
for m in re.finditer(r'nan', h):
    ctx[h[max(0, m.start() - 6):m.start() + 8]] += 1
for k, v in ctx.most_common(12):
    print(v, repr(k))
