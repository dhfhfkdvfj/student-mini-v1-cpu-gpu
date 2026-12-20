import re
p='/mnt/c/1/course-plan/run/py/build_report.py'
lines=open(p,encoding='utf-8').read().splitlines()
print('LINES',len(lines))
pat=re.compile(r'run/|/mnt/c|最终交付|交付材料|工作包|仍缺|未做|未跑|93\.7|215|52/52|MF_EXT|贡献与引用|D\.5|D_5|门级四格|门级两格|全芯片门级|门级 1000')
for i,l in enumerate(lines,1):
    if pat.search(l):
        print(f'{i}: {l[:600]}')
