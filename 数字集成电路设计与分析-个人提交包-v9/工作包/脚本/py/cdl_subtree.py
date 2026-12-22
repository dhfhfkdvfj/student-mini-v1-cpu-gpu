#!/usr/bin/env python3
"""从 6_final.cdl 抽出某个顶层单元的层次子网表（用于小规模 LVS）。

用法: cdl_subtree.py <in.cdl> <top-cell> <out.cdl>
输出: .SUBCKT/.ENDS 子树 + `.include` 标准单元 CDL 由调用方拼接。
"""
import re
import sys

inp, top, outp = sys.argv[1], sys.argv[2], sys.argv[3]

# subckt -> list of X lines (instance element -> child cell is first token after X name)
sub_chunks = {}
order = []
cur = None
buf = []
with open(inp, 'r', errors='replace') as f:
    for line in f:
        s = line.rstrip('\n')
        if s.startswith('.SUBCKT'):
            cur = s.split()[1]
            buf = [s]
            order.append(cur)
        elif s.startswith('.ENDS'):
            if cur is not None:
                buf.append(s)
                sub_chunks[cur] = buf
                cur = None
                buf = []
        elif cur is not None:
            buf.append(s)

# 子单元名: X<name> <cell> ... 或 sky130 单元直接出现（.SUBCKT 名）
child = {}
for name, lines in sub_chunks.items():
    kids = set()
    for ln in lines:
        if ln.startswith('X'):
            parts = ln.split()
            if len(parts) >= 2:
                kids.add(parts[1])
        elif ln.startswith('M') or ln.startswith('R') or ln.startswith('C'):
            continue
    child[name] = kids

if top not in child:
    print('top %s not found; candidates: %s' % (top, [n for n in order if 'actcache' in n or 'p3' in n][:20]))
    sys.exit(1)

seen = set()
stack = [top]
while stack:
    n = stack.pop()
    if n in seen:
        continue
    seen.add(n)
    for k in child.get(n, ()):
        if k not in seen:
            stack.append(k)

with open(outp, 'w') as o:
    o.write('* reduced CDL for LVS: top=%s, %d subckts\n' % (top, len(seen)))
    for n in order:
        if n in seen:
            o.write('\n'.join(sub_chunks[n]))
            o.write('\n')
print('top=%s subckts=%d missing=%s' % (top, len(seen), sorted(k for k in seen if k not in sub_chunks)[:10]))
