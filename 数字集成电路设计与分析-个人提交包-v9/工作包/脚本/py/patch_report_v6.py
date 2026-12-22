#!/usr/bin/env python3
"""v6 report self-assessment note (89.2 -> 90.2 after gate-level A3.5 GPU)."""
import json
from pathlib import Path

ROOT = Path('/mnt/c/1/course-plan/run')
g = json.loads((ROOT / 'logs' / 'nanogpu_openq_gate.json').read_text(encoding='utf-8'))
if not (g.get('match_rtl') and g.get('complete')):
    print('gate not successful; skip report v6 patch')
    raise SystemExit(0)

p = ROOT / 'py' / 'build_report.py'
t = p.read_text(encoding='utf-8')
old_start = '<div class="note"><b>《清单-个人-设计与分析》48 行自评（v5 终稿'
i = t.find(old_start)
if i < 0:
    print('v5 self-assessment note not found')
    raise SystemExit(0)
j = t.find('</div>', i)
assert j > i
new = ('<div class="note"><b>《清单-个人-设计与分析》48 行自评（v6 终稿，见 <code>run/清单个人-自评-v6.md</code>）</b>：'
       '<b>90.2 / 100</b>（A 34.2 · B 20 · C 20 · D 16）；A3.5 GPU 已由布线后网表门级仿真补齐'
       '（开放问题「根号5=？」11 token 与 RTL 逐 token 相同，<code>run/GPU门级仿真-开放问题.md</code>，'
       'Verilator 门级模型 1,804.6 拍/s、构建 2,187.5 s）；剩余 9.8 分（A2 系数 +4.8、D.2 ×2、A3.5 CPU）'
       '仍依赖网表级 1000 题 / CPU DFI harness，本机不可行已如实登记；定量复核见 '
       '<code>run/门级验证可行性评估.md</code>。</div>')
t = t[:i] + new + t[j + len('</div>'):]
p.write_text(t, encoding='utf-8')
print('build_report.py self-assessment note updated to v6/90.2')
