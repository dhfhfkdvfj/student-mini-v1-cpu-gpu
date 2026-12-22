import sys, os, re, json
sys.path.insert(0,'/mnt/c/1/course-plan/run/py')
import v9_pathmap as vm
mp=vm.PathMapper()
files=sys.argv[1:] or ['/mnt/c/1/course-plan/run/report/report.html','/mnt/c/1/course-plan/run/复现说明-第三方.md','/mnt/c/1/course-plan/run/版本绑定表.md']
pat=re.compile(r'((?:/mnt/c/1/course-plan/)?run/|最终交付/)([A-Za-z0-9_\-./\u4e00-\u9fff]+)')
for fp in files:
    s=open(fp,encoding='utf-8').read()
    toks=sorted(set(m.group(1)+m.group(2) for m in pat.finditer(s)))
    miss=[]
    for t in toks:
        rel=t.split('run/',1)[-1] if '/run/' in t or t.startswith('run/') else None
        if rel is not None:
            if mp.resolve(rel) is None: miss.append(t)
        else:
            miss.append(t)
    print('==',os.path.basename(fp),'total',len(toks),'missing',len(miss))
    for t in miss: print('  MISS',t)
