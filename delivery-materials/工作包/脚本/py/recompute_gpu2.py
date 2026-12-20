# -*- coding: utf-8 -*-
"""Recompute GPU numbers from the 3000 run dirs and (re)write the GPU section."""
import io, json, glob

RUN = '/mnt/c/1/course-plan/run'
W = ('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/'
     'gpu-platform-rtl/fdcd8f689ff70f32362bddb887b587d7ef8921b2c508faab73905d29743533db')
ref = json.load(open(RUN + '/gpu-results.json'))
ref_by = {r['observation']['ordinal']: r for r in ref['records']}

recs = {}
for p in glob.glob(W + '/runs/*/record.json'):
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
instr = 0
fails = []
for o, d in sorted(recs.items()):
    cyc = num(d.get('cycles', 0))
    cycles += cyc
    instr += num(d.get('instructions', 0))
    r = ref_by.get(o)
    if r is None:
        continue
    ro = r['observation']
    same = (d.get('actual_status') == ro['actual_status']
            and (d.get('actual_bits') or '') == (ro.get('actual_bits') or ''))
    ok += 1 if same else 0
    if not same:
        mis += 1
        fails.append((o, d.get('case_id'), d.get('actual_status'), ro['actual_status']))

lines = ['', '## GPU 平台（Vortex RTLSIM）复算', '',
         '| 项 | 期望 | 实测 | 判定 |', '|---|---|---|---|',
         '| D1a | run 目录数 | 3000 | %d | %s |' % (len(glob.glob(W + '/runs/*/record.json')),
                                               'PASS' if len(recs) == 1000 else 'FAIL'),
         '| D1b | 与镜像参考 status+bits 一致条数 | 970 | %d | %s |' % (ok, 'PASS' if ok == 970 else 'FAIL'),
         '| D1c | 不一致条数 | 30 | %d | %s |' % (mis, 'PASS' if mis == 30 else 'FAIL'),
         '| D1d | 本机 cycles 合计 | 186669248 | %d | %s |' % (cycles, 'PASS' if cycles == 186669248 else 'FAIL'),
         '| D1e | 本机 instructions 合计 | 17531378 | %d | %s |' % (instr, 'PASS' if instr == 17531378 else 'FAIL'),
         '', '不一致的 ordinal（应全为 dma-error 场景 290–299 / 620–629 / 950–959）：', '',
         ', '.join(str(o) for o, *_ in fails[:40]), '',
         '数据源：`runs/<ordinal>-c<class>/record.json` 逐目录重算；参考 `run/gpu-results.json`（镜像冻结）。', '']

P = RUN + '/复算报告.md'
s = io.open(P, encoding='utf-8').read()
mark = '## GPU 平台（Vortex RTLSIM）复算'
i = s.find(mark)
if i >= 0:
    s = s[:i].rstrip('\n') + '\n'
s = s.rstrip('\n') + '\n' + '\n'.join(lines)
io.open(P, 'w', encoding='utf-8', newline='\n').write(s)
print('ok=%d mis=%d cycles=%d instr=%d recs=%d' % (ok, mis, cycles, instr, len(recs)))
