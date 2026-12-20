#!/bin/bash
set -u
python3 - <<'PY'
lines={}
for line in open('/home/h18/sta-tmp/cpu-trace-rtl/trace-prefix.txt'):
    p=line.split()
    if len(p)>=3 and p[0]=='O':
        lines[int(p[1])]=p[2]
names=[('act_n',1),('address',13),('bank',2),('cas_n',1),('cke',1),('cs_n',1),('odt',1),('ras_n',1),('rddata_en',1),('reset_n',1),('we_n',1),('wrdata',128),('wrdata_en',1),('wrdata_mask',16),('serial_sink_ready',1),('serial_source_data',8),('serial_source_valid',1),('sim_trace',1)]
width=sum(w for _,w in names)
def getbits(h):
    v=int(h,16)
    out={}
    pos=width
    for n,w in names:
        pos-=w
        out[n]=(v>>pos)&((1<<w)-1)
    return out
for c in (0,2,786,787,788,789,790,791):
    if c in lines:
        b=getbits(lines[c])
        print(c, {k:(hex(v) if v>9 else v) for k,v in b.items() if k in ('act_n','address','bank','cas_n','cke','cs_n','odt','ras_n','rddata_en','reset_n','we_n','wrdata_en')})
PY
