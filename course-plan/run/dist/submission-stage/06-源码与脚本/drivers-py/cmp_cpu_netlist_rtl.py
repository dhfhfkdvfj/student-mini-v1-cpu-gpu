#!/usr/bin/env python3
import re, json
def parse(p):
    d={}
    for l in open(p, errors='replace'):
        if not l.strip().startswith('STUDENT_CPU ordinal='):
            continue
        m=re.match(r'STUDENT_CPU ordinal=(\d+) status=(-?\d+) cycles=0:(\d+) instructions=0:(\d+)', l.strip())
        if m:
            d[int(m.group(1))]=(int(m.group(2)), int(m.group(3)), int(m.group(4)))
    return d
a=parse('/home/h18/sta-tmp/cpu-netlist-sim/run.log')
b=parse('/mnt/c/1/course-plan/run/logs/cpu_trace2_rtl.log')
print('netlist',len(a),'rtl',len(b))
common=sorted(set(a)&set(b))
same=sum(1 for k in common if a[k][:2]==b[k][:2])
print('common',len(common),'same status+cycles',same)
for k in common[:5]:
    print(k,'net',a[k],'rtl',b[k])
if common:
    print('last',common[-1],a[common[-1]],b[common[-1]])
