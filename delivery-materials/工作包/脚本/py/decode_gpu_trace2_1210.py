#!/usr/bin/env python3
T='/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-activity-rtl/17bfbcbb55c584fe6e2331ce1fb6523972bb7e27ce2c02aee58926d610285ade/runs/0000-c0/port-trace.txt'
lines=open(T).read().splitlines()
hdr=[l.split() for l in lines if l.startswith('L ')]
ins=[(h[2],int(h[3])) for h in hdr if h[1]=='I']
outs=[(h[2],int(h[3])) for h in hdr if h[1]=='O']
def decode(hexs, ports):
    width=sum(w for _,w in ports)
    v=int(hexs,16)
    bits=[(v>>(width-1-i))&1 for i in range(width)]
    res=[]; off=0
    for name,w in ports:
        val=0
        for b in bits[off:off+w]: val=(val<<1)|b
        off+=w
        res.append((name,w,val))
    return res
for ln in lines:
    f=ln.split()
    if f[0]=='I' and f[1] in ('0','8','16','17','18','19','20'):
        vals={n:val for n,w,val in decode(f[2],ins) if val}
        print('I',f[1],vals)
for ln in lines:
    f=ln.split()
    if f[0]=='O' and f[1] in ('0','1','78','79'):
        vals={n:hex(val) for n,w,val in decode(f[2],outs) if val}
        print('O',f[1],vals)
# input bit positions of rst_ni: first port MSB is index 0 width 1
print('input order',ins[:3])
# last lines
print('last lines')
for ln in lines[-4:]:
    print(ln[:80])
