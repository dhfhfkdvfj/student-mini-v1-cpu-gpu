#!/usr/bin/env python3
"""v6 doc sync: self-assessment note + README row + board + report limits + submission list."""
from pathlib import Path

ROOT = Path('/mnt/c/1/course-plan/run')

# 1) self-assessment v5 appendix
p = ROOT / '清单个人-自评-v5.md'
t = p.read_text(encoding='utf-8')
if '门级验证可行性评估.md' not in t:
    add = (
        '\n## 6. 门级验证可行性复核（2026-12-15，分数不变 89.2）\n\n'
        '- 课程包自带门级重放只覆盖**原始版本**：CPU `power/cpu` 全量 45,460,515 拍 / 0 mismatch / 12,613.07 s'
        '（cgroup 2 CPU），仅 30 条功率窗口；GPU `power/gpu` 30 条记录 / 5,903 s；对应网表 sha 为包内物理 top'
        '（61fae782… / 1986b073…），不是「优化后布线后网表」。\n'
        '- 复跑前置缺失：`power/` 不发布 program/trace；课程 work 树在 /home/soclab 与 '
        '/mnt/c/Users/admin/Downloads/open-soc-ai-labs，本机没有；缺真 OpenRAM 宏 Liberty。\n'
        '- CPU 优化是固件编译档，固件在 25 个 ROM bank 综合网表里（bank-00 2,315 单元 / 30 dfxtp），'
        '换固件要重综合+重布+重签核；GPU 1000 条门级外推约 57 h。\n'
        '- 结论：剩余 10.8 分维持「未做」登记，不伪造。详情见 `run/门级验证可行性评估.md`；§4 的 5 条不变。\n'
    )
    p.write_text(t.rstrip() + '\n' + add, encoding='utf-8')
    print('self v5 note appended')
else:
    print('self v5 already noted')

# 2) README row
p = ROOT / 'README.md'
t = p.read_text(encoding='utf-8')
if '门级验证可行性评估.md' not in t:
    old = '本机不可行已如实登记 |'
    new = '本机不可行已如实登记（门级可行性定量复核见 `run/门级验证可行性评估.md`） |'
    if old not in t:
        print('README anchor missing')
    else:
        p.write_text(t.replace(old, new, 1), encoding='utf-8')
        print('README updated')
else:
    print('README already noted')

# 3) board
b = ROOT / '进度看板.md'
bt = b.read_text(encoding='utf-8')
if '门级验证可行性复核' not in bt:
    lines = bt.splitlines(keepends=True)
    ins = 0
    for i, ln in enumerate(lines):
        if ln.startswith('# 项目进度看板'):
            ins = i + 1
            break
    bullet = (
        '- **2026-12-15 11:15 门级验证可行性复核**：课程包门级证据只覆盖原始版本'
        '（CPU 全部 45.46M 拍 / 12,613 s、GPU 30 条 / 5,903 s），缺 OpenRAM 宏库与 /home/soclab、'
        '/mnt/c/Users/admin/... work 树；CPU 固件写在 25 个 ROM bank 综合网表（bank00 2,315 单元）里'
        '需重综合重布，GPU 1000 条门级外推约 57 h。剩余 10.8 分不可达，记录于 '
        '`run/门级验证可行性评估.md`，自评仍 89.2。\n'
    )
    lines.insert(ins, bullet)
    b.write_text(''.join(lines), encoding='utf-8')
    print('board bullet inserted')
else:
    print('board already noted')

# 4) report limits note
p = ROOT / 'py' / 'build_report.py'
t = p.read_text(encoding='utf-8')
if '门级验证可行性评估.md' not in t:
    old = '本机不可行已如实登记，不虚构通过率。</div>'
    new = (
        '本机不可行已如实登记，不虚构通过率；定量复核见 <code>run/门级验证可行性评估.md</code>'
        '（CPU 门级 45.46M 拍 / 12,613 s、GPU 30 条 / 5,903 s；缺 OpenRAM 宏库与课程 work 树）。</div>'
    )
    if old not in t:
        print('report limits anchor missing')
    else:
        p.write_text(t.replace(old, new, 1), encoding='utf-8')
        print('build_report.py updated')
else:
    print('build_report already noted')

# 5) submission docs list
p = ROOT / 'py' / 'build_submission.py'
t = p.read_text(encoding='utf-8')
if '门级验证可行性评估.md' not in t:
    old = "'清单个人-自评-v5.md', '清单边界合规-A1.2.md'"
    new = "'清单个人-自评-v5.md', '门级验证可行性评估.md', '清单边界合规-A1.2.md'"
    if old not in t:
        print('submission anchor missing')
    else:
        p.write_text(t.replace(old, new, 1), encoding='utf-8')
        print('build_submission.py updated')
else:
    print('submission already noted')
