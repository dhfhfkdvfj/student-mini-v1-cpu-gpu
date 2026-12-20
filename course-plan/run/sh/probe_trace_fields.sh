#!/usr/bin/env bash
python3 - <<'PY'
T='/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-activity-rtl/17bfbcbb55c584fe6e2331ce1fb6523972bb7e27ce2c02aee58926d610285ade/runs/0000-c0/port-trace.txt'
lines=open(T).read().splitlines()
hdr=[l.split() for l in lines if l.startswith('L ')]
ins=[(h[2],int(h[3])) for h in hdr if h[1]=='I']
outs=[(h[2],int(h[3])) for h in hdr if h[1]=='O']
w=sum(x[1] for x in outs)
print('out width', w, 'hex digits expected', (w+3)//4)
for ln in lines:
    f=ln.split()
    if f[0]=='O' and f[1] in ('0','1','17','18','56','57','58','78','79','101','102'):
        print('O', f[1], 'hexlen', len(f[2]), 'head', f[2][:20], 'tail', f[2][-10:])
        v=int(f[2],16)
        bits=[(v>>(w-1-i))&1 for i in range(w)]
        res={}; off=0
        for name,ww in outs:
            val=0
            for b in bits[off:off+ww]: val=(val<<1)|b
            off+=ww
            if val: res[name]=hex(val)
        print('   ', res)
for ln in lines:
    f=ln.split()
    if f[0]=='I' and f[1] in ('0','8','16','17','18','19','20','21','22','56','57','78','79','101'):
        wi=sum(x[1] for x in ins)
        v=int(f[2],16)
        bits=[(v>>(wi-1-i))&1 for i in range(wi)]
        res={}; off=0
        for name,ww in ins:
            val=0
            for b in bits[off:off+ww]: val=(val<<1)|b
            off+=ww
            if val: res[name]=hex(val)
        print('I', f[1], 'hexlen', len(f[2]), res)
PY
