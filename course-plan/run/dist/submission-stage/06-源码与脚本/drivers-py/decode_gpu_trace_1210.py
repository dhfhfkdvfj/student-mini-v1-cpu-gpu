#!/usr/bin/env python3
import sys
T='/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-activity-rtl/17bfbcbb55c584fe6e2331ce1fb6523972bb7e27ce2c02aee58926d610285ade/runs/0000-c0/port-trace.txt'
lines=open(T).read().splitlines()
hdr=[l.split() for l in lines if l.startswith('L ')]
outs=[(h[2],int(h[3])) for h in hdr if h[1]=='O']
ins=[(h[2],int(h[3])) for h in hdr if h[1]=='I']
print('OUT ports',outs,'total',sum(w for _,w in outs))
print('IN ports total',sum(w for _,w in ins))
def decode(hexs, ports):
    v=int(hexs,16); total=sum(w for _,w in ports)
    v &= (1<<total)-1
    res=[]; off=0
    for name,w in reversed(ports):
        val=(v>>off)&((1<<w)-1); off+=w
        res.append((name,w,val))
    return res
for ln in lines:
    if ln.startswith('O ') and ln.split()[1] in ('0','1','78','79'):
        f=ln.split(); print('OUT at cycle',f[1],'len',len(f[2]))
        for name,w,val in decode(f[2],outs):
            if val: print('   ',name,w,hex(val))
# find bit mapping MSB-first index? build map
total=sum(w for _,w in outs)
def bit_desc(idx_from_lsb):
    off=0
    for name,w in reversed(outs):
        if off<=idx_from_lsb<off+w:
            return name, idx_from_lsb-off, w
        off+=w
    return None
for b in (0,36,37,194,211,214,216,218,219):
    print('bit',b,bit_desc(b))
