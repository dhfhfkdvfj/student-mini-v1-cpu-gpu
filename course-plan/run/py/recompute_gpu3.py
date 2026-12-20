# -*- coding: utf-8 -*-
"""Recompute GPU numbers from run dirs: status is a string, bits are int lists."""
import io, json, glob

RUN = '/mnt/c/1/course-plan/run'
W = ('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/'
     'gpu-platform-rtl/fdcd8f689ff70f32362bddb887b587d7ef8921b2c508faab73905d29743533db')
ref = json.load(open(RUN + '/gpu-results.json'))
ref_by = {r['observation']['ordinal']: r for r in ref['records']}

recs = {}
paths = glob.glob(W + '/runs/*/record.json')
for p in paths:
    d = json.load(open(p))
    recs.setdefault(d['ordinal'], d)

def bits(v):
    if v is None:
        return None
    if isinstance(v, list):
        return [int(x) for x in v]
    return [int(x) for x in str(v).split()]

ok = mis = 0
cycles = instr = 0
fails = []
for o, d in sorted(recs.items()):
    cycles += int(d.get('cycles', 0))
    instr += int(d.get('instructions', 0))
    r = ref_by.get(o)
    if r is None:
        continue
    ro = r['observation']
    a_status = d['output']['actual_status']
    a_bits = bits(d['output']['actual_bits'])
    e_status = ro['actual_status']
    e_bits = bits(ro.get('actual_bits'))
    same = (a_status == e_status and a_bits == e_bits)
    ok += 1 if same else 0
    if not same:
        mis += 1
        fails.append((o, d.get('case_id') or r['case']['scenario'], a_status, e_status))

lines = ['', '## GPU 平台（Vortex RTLSIM）复算', '',
         '| 项 | 期望 | 实测 | 判定 |', '|---|---|---|---|',
         '| D1a | run 目录数 | 3000 | %d | %s |' % (len(paths), 'PASS' if len(paths) == 3000 else 'FAIL'),
         '| D1b | 与镜像参考 status+bits 一致条数 | 970 | %d | %s |' % (ok, 'PASS' if ok == 970 else 'FAIL'),
         '| D1c | 不一致条数 | 30 | %d | %s |' % (mis, 'PASS' if mis == 30 else 'FAIL'),
         '| D1d | 本机 cycles 合计 | 186669248 | %d | %s |' % (cycles, 'PASS' if cycles == 186669248 else 'FAIL'),
         '| D1e | 本机 instructions 合计 | 17531378 | %d | %s |' % (instr, 'PASS' if instr == 17531378 else 'FAIL'),
         '', '不一致 ordinal（应全为 dma-error：290–299 / 620–629 / 950–959）：', '',
         ', '.join('%d(%s %s→%s)' % f for f in fails[:40]), '',
         '数据源：`runs/<ordinal>-c<class>/record.json` 逐目录重算（status 为字符串、bits 为整数列表）；',
         '参考 `run/gpu-results.json`（镜像冻结，`observation.actual_status` / `actual_bits`）。', '']

P = RUN + '/复算报告.md'
s = io.open(P, encoding='utf-8').read()
i = s.find('## GPU 平台（Vortex RTLSIM）复算')
if i >= 0:
    s = s[:i].rstrip('\n') + '\n'
io.open(P, 'w', encoding='utf-8', newline='\n').write(s.rstrip('\n') + '\n' + '\n'.join(lines))
print('ok=%d mis=%d cycles=%d instr=%d' % (ok, mis, cycles, instr))
print('fails sample', fails[:5])
