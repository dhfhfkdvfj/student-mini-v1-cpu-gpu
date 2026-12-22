import os
WP='/mnt/c/1/交付材料-v9/工作包'
for sub in ['结果/算子','结果/cpu','结果/gpu','结果/门级','结果/物理','结果/环境','结果/清单与审计','结果/评分自评','结果/交付件','结果/root-json','证据/logs','证据/chip-signoff','一键复现','脚本','根']:
    p=os.path.join(WP,sub) if sub!='根' else WP
    print('====',sub)
    if os.path.isdir(p):
        items=sorted(os.listdir(p))
        print(len(items),'entries')
        for x in items[:80]: print(' ',x)
    elif os.path.exists(p): print('file')
    else: print('MISSING')
# check run refs in build_report
import re
s=open('/mnt/c/1/course-plan/run/py/build_report.py',encoding='utf-8').read()
pat=re.compile(r'(?:/mnt/c/1/course-plan/)?run/[A-Za-z0-9_.\-/]+')
toks=sorted(set(m.group(0) for m in pat.finditer(s)))
print('==== run tokens in build_report',len(toks))
for t in toks: print(t)
