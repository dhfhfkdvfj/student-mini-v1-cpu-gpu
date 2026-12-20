import json, math
R = '/mnt/c/1/course-plan/run/logs/'
a = json.load(open(R + 'nanogpu_first12_os.json'))['rows']
b = json.load(open(R + 'nanogpu_first12_o2b.json'))['rows']
sa = json.load(open(R + 'nanogpu_rtl12_os.json'))['rows']
sb = json.load(open(R + 'nanogpu_rtl12_o2b.json'))['rows']
fo = {r['index']: r for r in a}
fb = {r['index']: r for r in b}
for i in range(12):
    fa, fbn = fo[i], fb[i]
    na = len(sa[i]['tokens']) - 1
    p_os = (sa[i]['cycles'] - fa['cycles']) / na
    p_o2 = (sb[i]['cycles'] - fbn['cycles']) / na
    print(i, fa['cycles'], fbn['cycles'], round(fa['cycles'] / fbn['cycles'], 4),
          round(p_os), round(p_o2), round(p_os / p_o2, 4), fa.get('match_first'), len(sa[i]['tokens']) - 1)
rtio = [fo[i]['cycles'] / fb[i]['cycles'] for i in range(12)]
pt = [((sa[i]['cycles'] - fo[i]['cycles']) / (len(sa[i]['tokens']) - 1)) / ((sb[i]['cycles'] - fb[i]['cycles']) / (len(sa[i]['tokens']) - 1)) for i in range(12)]
print('first geo', math.exp(sum(math.log(x) for x in rtio) / 12), min(rtio), max(rtio))
print('per geo', math.exp(sum(math.log(x) for x in pt) / 12), min(pt), max(pt))
print('first sum', sum(fo[i]['cycles'] for i in range(12)), sum(fb[i]['cycles'] for i in range(12)))
print('token counts', [len(sa[i]['tokens']) for i in range(12)])
