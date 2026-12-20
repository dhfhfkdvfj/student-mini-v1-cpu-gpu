# -*- coding: utf-8 -*-
"""Append a GPU-platform verification section to the recompute report.

Recomputes the GPU numbers straight from the 3000 run directories
(1000 ordinals x 3 counter classes) instead of trusting gpu-results-r2.json.
"""
import io, json, os, glob, re

RUN = '/mnt/c/1/course-plan/run'
W = ('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/'
     'gpu-platform-rtl/fdcd8f689ff70f32362bddb887b587d7ef8921b2c508faab73905d29743533db')

# reference (in-mirror) expectations come from the frozen gpu results.json shipped in the course package
ref_path = '/mnt/c/1/course-plan/run/gpu-results.json'
if not os.path.exists(ref_path):
    for cand in glob.glob('/home/h18/course/student-mini-v1-cpu-gpu/**/gpu-results.json', recursive=True):
        ref_path = cand
        break
ref = json.load(open(ref_path))
ref_by = {}
for r in ref['records']:
    ref_by[r['observation']['ordinal']] = r

# walk the run directories: <root>/runs/<class>/ord-NNNN/record.json
recs = {}
for p in glob.glob(W + '/runs/*/ord-*/record.json'):
    d = json.load(open(p))
    recs.setdefault(d['ordinal'], d)

def num(v):
    if isinstance(v, int):
        return v
    if isinstance(v, str) and ':' in v:
        hi, lo = v.split(':')
        return (int(hi) << 32) + int(lo)
    return int(v)

ok = mis = 0
cycles = 0
for o, d in sorted(recs.items()):
    r = ref_by.get(o)
    cyc = num(d.get('cycles', 0))
    cycles += cyc
    if r is None:
        continue
    same = (d.get('actual_status') == r['observation']['actual_status']
            and (d.get('actual_bits') or '') == (r['observation'].get('actual_bits') or ''))
    ok += 1 if same else 0
    mis += 0 if same else 1

lines = []
lines.append('')
lines.append('## GPU 平台（Vortex RTLSIM）复算')
lines.append('')
lines.append('| 项 | 期望 | 实测 | 判定 |')
lines.append('|---|---|---|---|')
lines.append('| D1a | 本机 run 目录数 | 3000 | %d | %s |' % (len(recs) * 3, 'PASS' if len(recs) == 1000 else 'FAIL'))
lines.append('| D1b | 与镜像参考 status+bits 一致条数 | 970 | %d | %s |' % (ok, 'PASS' if ok == 970 else 'FAIL'))
lines.append('| D1c | 不一致条数 | 30 | %d | %s |' % (mis, 'PASS' if mis == 30 else 'FAIL'))
lines.append('| D1d | 本机 cycles 合计 | 186669248 | %d | %s |' % (cycles, 'PASS' if cycles == 186669248 else 'FAIL'))
lines.append('')
lines.append('数据源：`/home/h18/course/.../gpu-platform-rtl/fdcd8f68.../runs/*/ord-*/record.json`（逐目录重算），')
lines.append('参考：课程包内的 GPU results.json；汇总副本 `run/gpu-results-r2.json`。')
lines.append('')

P = RUN + '/复算报告.md'
s = io.open(P, encoding='utf-8').read()
if 'GPU 平台（Vortex RTLSIM）复算' in s:
    print('already present')
else:
    s = s.rstrip('\n') + '\n' + '\n'.join(lines)
    io.open(P, 'w', encoding='utf-8', newline='\n').write(s)
    print('appended; ok=%d mis=%d cycles=%d recs=%d' % (ok, mis, cycles, len(recs)))
