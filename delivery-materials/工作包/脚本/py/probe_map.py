import os, re, json
R='/mnt/c/1/course-plan/run'
W='/mnt/c/1/交付材料-v9/工作包'
files=[]
for root,dirs,fs in os.walk(W):
    for f in fs: files.append(os.path.relpath(os.path.join(root,f), W).replace('\\','/'))
base={}
for rel in files:
    base.setdefault(os.path.basename(rel), []).append(rel)
prefixes=[('run/py/','脚本/py/'),('run/sh/','脚本/sh/'),('run/logs/','日志/'),('run/physical-signoff/','证据/chip-signoff/'),('run/signoff/','证据/')]
def resolve(tok):
    for a,b in prefixes:
        if tok.startswith(a):
            rel=b+tok[len(a):]
            if rel in files: return '工作包/'+rel
            # maybe basename search
            bs=os.path.basename(tok)
            if bs in base: return '工作包/'+base[bs][0]
            return None
    b=os.path.basename(tok.rstrip('.'))
    if b in base: return '工作包/'+base[b][0]
    return None
for f in ['report/report.html','复现说明-第三方.md','版本绑定表.md']:
    t=open(os.path.join(R,f),encoding='utf-8').read()
    toks=sorted(set(re.findall(r'run/[A-Za-z0-9_\-./\u4e00-\u9fff]+', t)))
    print('=====',f)
    for x in toks:
        r=resolve(x)
        if not r: print('MISS',x)
        elif not (x.count('/')==1 and not x.endswith('/') and False):
            print('OK  ',x,'->',r)
