import json, re
R='/mnt/c/1/course-plan/run'
d=json.load(open(R+'/dist/slowdowns_detail.json'))
for k,v in d.items():
    print('==',k, 'slow',v['slower_cases'],'geo',v['geomean_speedup'])
    print(' byop', v.get('by_operator'))
    print(' top scen', v.get('slower_top_scenarios'))
    print(' worst', v.get('worst'))
# parse logs for sign counts
import glob, os, collections
pat=re.compile(r'STUDENT_CPU ordinal=(\d+) status=\d+: cycles=\d+: instructions=(\d+): ibus_bytes=(\d+): dbus_bytes=(\d+): dma_bytes=(\d+): primitive=(-?\d+)')
def load(fn):
    out={}
    for line in open(fn, encoding='utf-8', errors='ignore'):
        m=pat.search(line)
        if m:
            out[int(m.group(1))]=tuple(map(int,m.groups()[1:]))
    return out
for arm,old,new in [('rtl_o2_vs_os','/logs/cpuonly-os.log','/logs/cpuonly-o2.log'),('rtl_opt_src_vs_os','/logs/cpuonly-os.log','/logs/cpuonly-opt-src.log'),('netlist_post_vs_pre','/logs/cpu_netlist_pre.log','/logs/cpu_netlist_post.log')]:
    a=load(R+old); b=load(R+new)
    slow=[i for i in a if i in b and b[i][0]>a[i][0]]
    ds=collections.Counter()
    for i in slow:
        dins=b[i][0]-a[i][0]; dib=b[i][1]-a[i][1] if False else 0
    # indices: tuple = instr, ibus, dbus, dma, primitive
    din=sum(b[i][0]-a[i][0] for i in slow)/len(slow)
    dib=sum(b[i][1]-a[i][1] for i in slow)/len(slow)
    dd=sum(b[i][2]-a[i][2] for i in slow)/len(slow)
    print('\n',arm,'logs old',len(a),'new',len(b),'slow',len(slow),'avg din',din,'avg dib',dib,'avg ddb',dd)
    c=collections.Counter()
    for i in slow:
        di=b[i][0]-a[i][0]; bi=b[i][1]-a[i][1]
        c[('instr','<' if di<0 else '=' if di==0 else '>')]+=1
        c[('ibus','<' if bi<0 else '=' if bi==0 else '>')]+=1
    print(' counts',dict(c))
    # phase from detail? no; classify by ordinal ranges
    slow_ops=collections.Counter('p1' if i<330 else 'p2' if i<670 else 'p3' for i in slow)
    print(' phases',dict(slow_ops))
# case 759 comparison
for name,fn in [('rtl_os','/logs/cpuonly-os.log'),('rtl_optsrc','/logs/cpuonly-opt-src.log'),('nl_pre','/logs/cpu_netlist_pre.log'),('nl_post','/logs/cpu_netlist_post.log')]:
    x=load(R+fn).get(759)
    print('759',name,x)
