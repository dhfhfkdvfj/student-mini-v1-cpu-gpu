# -*- coding: utf-8 -*-
"""Final date/consistency fixes for v7 gate-level result."""
import json
from pathlib import Path

R = Path('/mnt/c/1/course-plan/run')
C = Path('/mnt/c/1/course-plan')

def sub(path, pairs):
    p = Path(path)
    t = p.read_text(encoding='utf-8')
    for old, new in pairs:
        if old not in t:
            print('MISS', path, old[:60])
            continue
        t = t.replace(old, new, 1)
    p.write_text(t, encoding='utf-8')
    print('ok', path)

sub(R / '清单个人-自评-v6.md', [
    ('# 《清单-个人-设计与分析》自评 v6（终稿 + 门级补分，2026-12-15）',
     '# 《清单-个人-设计与分析》自评 v6（终稿 + 门级补分，2026-12-16）'),
    ('## 7. 门级验证（2026-12-15，A3.5 GPU 由 0 → 1）',
     '## 7. 门级验证（2026-12-16，A3.5 GPU 由 0 → 1）'),
])

sub(R / '门级验证可行性评估.md', [
    ('## 6. 门级仿真补分（2026-12-15 晚，A3.5 GPU +1）',
     '## 6. 门级仿真补分（2026-12-16，A3.5 GPU +1）'),
    ('门级构建 `Walltime 2187.499 s`（elab 11.2 / cvt 1527.2 / bld 626.3）。',
     '门级首次构建 `Walltime 2187.499 s`；干净重建（THREADS=6）`520.981 s`（elab 7.896 / cvt 249.674 / bld 246.808），`librtlsim.so` 27,418,592 B。\n'
     '- 关键修复：`gpu_top.v` 顶层 6 个 per-memory-port 向量声明 `[1:0]` 翻成 `[0:1]`（与桥/RTL 包装一致）；修正前 PC=0、只发一次 addr=0 读后停住，修正后 PC=0x80000000 并跑完 12 步。'),
    ('（`run/logs/nanogpu_openq_gate.json`、`run/GPU门级仿真-开放问题.md`）；**A3.5 GPU 0 → 1**，自评 v6 = **90.2**。',
     '（`run/logs/nanogpu_openq_gate.json`、`run/GPU门级仿真-开放问题.md`）；门级 cycles 19,547,456（RTL 17,872,214）、instrs 两侧同为 1,738,834、7,594.55 s；**A3.5 GPU 0 → 1**，自评 v6 = **90.2**。'),
])

# board: replace stale bullet
bp = R / '进度看板.md'
ls = bp.read_text(encoding='utf-8').splitlines(keepends=True)
new_bullet = ('- **2026-12-16 16:38 门级仿真完整通过（A3.5 GPU +1）**：修复 `gpu_top.v` 6 个 per-memory-port 向量 `[1:0]`→`[0:1]` 后，干净重建门级模型'
              '（`librtlsim.so` 27,418,592 B，Verilator 520.981 s / THREADS=6，无 debug monitor）并跑完开放问题「根号5=？」：11 token '
              '`[67,69,84,97,90,56,71,51,82,8,4]` 与 RTL 逐 token 相同、complete、cycles 19,547,456 / instrs 1,738,834 / 7,594.55 s；'
              '自评 v6 **90.2**（A 34.2 / B 20 / C 20 / D 16）。证据 `run/GPU门级仿真-开放问题.md`、`run/logs/nanogpu_openq_gate.json`。\n')
done = False
for i, ln in enumerate(ls):
    if '2026-12-15 19:30 门级仿真补分' in ln:
        ls[i] = new_bullet
        done = True
if done:
    bp.write_text(''.join(ls), encoding='utf-8')
    print('board bullet replaced')
else:
    print('board stale bullet not found')

sub(R / 'README.md', [
    ('门级模型 1,804.6 拍/s（去掉 `--timing`，4.79×）',
     '门级模型 1,804.6 拍/s（去掉 `--timing`，4.79×）；完整跑完 11 token = RTL（cycles 19,547,456、instrs 1,738,834、7,594.55 s）'),
])

# ladder json
lp = R / 'dist' / 'checklist_ladder.json'
L = json.loads(lp.read_text(encoding='utf-8'))
for lv in L['levels']:
    if lv['id'] == 'L10':
        lv['note'] = ('v6 自评 90.2 已落地：report.html 79,110 B（29 章）、report.pdf 1,651,755 B、evidence-index 20 包/209 文件、'
                      'submission-final.zip 成品已重建、release gate freeze/verify OK')
    if lv['id'] == 'L4':
        lv['done'] = 'A3.1 GPU RTL 12/12、A3.2 GPU RTL、A3.4 已有；A3.5 GPU 已补（布线路网表门级 11 token 与 RTL 同，完整跑完 7,594.55 s）；A3.5 CPU 缺网表（0，如实登记）'
L['self_score'] = 90.2
lp.write_text(json.dumps(L, ensure_ascii=False, indent=2) + '\n', encoding='utf-8')
print('ladder json updated')

# 交付说明 row 24
jp = C / '交付说明.md'
t = jp.read_text(encoding='utf-8')
if '| 24 |' not in t:
    lines = t.splitlines(keepends=True)
    for i, ln in enumerate(lines):
        if ln.startswith('| 23 | **整芯片物理签核**'):
            lines.insert(i + 1, '| 24 | **GPU 门级仿真（A3.5，新）** | `run\\GPU门级仿真-开放问题.md`、`run\\logs\\nanogpu_openq_gate.json`、`run\\logs\\nanogpu_openq_gate.log` | 布线后网表（`physical/gpu/top/6_final.v.gz` + 4 象限）用 Verilator 5.050 门级仿真跑开放问题「根号5=？」：11 token `[67,69,84,97,90,56,71,51,82,8,4]` 与 RTL 逐 token 相同、complete（cycles 19,547,456、instrs 1,738,834、7,594.55 s）；修复顶层 6 个 per-memory-port 向量 `[1:0]`→`[0:1]`；自评 v5 89.2→v6 **90.2**（A 34.2 / B 20 / C 20 / D 16） |\n')
            jp.write_text(''.join(lines), encoding='utf-8')
            print('delivery note row 24 added')
            break
else:
    print('delivery note already has row 24')

# doc_gate_gpu.py add cycles note
dg = R / 'py' / 'doc_gate_gpu.py'
t = dg.read_text(encoding='utf-8')
old = "A('- 判定：%s' % ('**通过**"
new = ("A('- 注：门级与 RTL 的 cycles 计数不同（%s vs %s），但 instrs 两侧同为 %s、token 逐 token 相同；A3.5 要求 token 相同、条件相同。' % (meta.get('cycles'), rtl.get('cycles'), meta.get('instrs')))\n"
       "A('- 判定：%s' % ('**通过**")
if old in t and 'cycles 计数不同' not in t:
    t = t.replace(old, new, 1)
    dg.write_text(t, encoding='utf-8')
    print('doc_gate_gpu.py note added')
else:
    print('doc_gate_gpu note present/skip')
