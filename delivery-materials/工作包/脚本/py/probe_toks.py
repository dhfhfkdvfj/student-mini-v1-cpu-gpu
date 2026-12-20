import re, os
R='/mnt/c/1/course-plan/run'
for f in ['report/report.html','复现说明-第三方.md','版本绑定表.md']:
    t=open(os.path.join(R,f),encoding='utf-8').read()
    toks=sorted(set(re.findall(r'run/[A-Za-z0-9_\-./\u4e00-\u9fff]+', t)))
    print('=====',f,len(toks))
    for x in toks: print(x)
