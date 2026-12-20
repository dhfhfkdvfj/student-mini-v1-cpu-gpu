# -*- coding: utf-8 -*-
"""Patch build_report.py with the L5 Nano results (12/12 CPU) and the updated
self-assessment after L3/L4/L5."""
import io
import json

P = '/mnt/c/1/course-plan/run/py/build_report.py'
D = json.load(open('/mnt/c/1/course-plan/run/wp5-cpu-nano12.json'))
s = io.open(P, encoding='utf-8').read()

rows = []
for r in D['sessions']:
    toks = r.get('tokens') or []
    ok = 'pass' if r.get('match_expected') else 'fail'
    rows.append("  ['%d', '%s', '%s', '%s', '<span class=\"%s\">%s</span>']," % (
        r['index'], r['question'].replace("'", ' '),
        ','.join(str(t) for t in (r.get('expected_tokens') or [])),
        ','.join(str(t) for t in toks),
        ok, '一致' if r.get('match_expected') else '不一致'))
nano_rows = '\n'.join(rows)

new_nano = """<section id="nano">
<h2>Nano（12 题冻结集）</h2>
<p class="lead">冻结题集来自 <code>data/nano/sessions.json</code>（12 题 × 2 平台，含 expected_tokens / expected_text），
模型为 11,344 参数 int8/bf16 量化模型（<code>ptq.npz</code>，SHA 见版本绑定表）。本轮把 12 题逐题导出为
input-only 镜像，在真实 <b>VexRiscv_Full_4k RTL</b>（LiteX SoC）上跑完并解析 token 流。</p>
{table(['#', '问题', '期望 token', 'CPU（VexRiscv RTL）token', '一致'], [
%s
])}
<div class="note"><b>结论</b>：<b>12/12</b> 与冻结题集的 expected_tokens 完全一致，且 <b>12/12</b> 与导出器用 PTQ 权重生成的宿主参考
（<code>host-golden.json</code>）逐 token 一致 —— 说明 SoC 上的推理链路与宿主参考在 token 级等价。
证据：<code>run/wp5-cpu-nano12.json</code>（含每题镜像 SHA-256、console.log 路径、status、elapsed_cycles）、
<code>run/logs/nano12.out</code>、<code>run/logs/nano12_resume.out</code>。<br>
未完成部分：门级网表上的 token 复现（L6，需先解决综合后 ROM <code>$readmemh</code> 丢失）；GPU 平台不适用 route A。</div>
</section>"""

start = s.index('<section id="nano">')
end = s.index('</section>', s.index('<section id="nano">')) + len('</section>')
s = s[:start] + new_nano + s[end:]

s = s.replace(" ['正确性', 'Nano 12 题', '10', '0.5', '仅一次演示会话；L5 补 12 题双平台'],",
              " ['正确性', 'Nano 12 题', '10', '5.0', 'CPU 侧 12/12 token 一致（L5 完成）；门级复现与 GPU 平台缺'],")
s = s.replace(" ['优化', '加速器五项（收益/晋升/归因/Nano/副作用）', '10', '5', '收益 3 + 晋升 0 + 归因 1 + Nano 0 + 副作用 1'],",
              " ['优化', '加速器五项（收益/晋升/归因/Nano/副作用）', '10', '8', '收益 3 + 晋升 2（p1/p2 已 ≥1）+ 归因 1 + Nano 1 + 副作用 1'],")
s = s.replace(" ['<b>合计</b>', '', '<b>100</b>', '<b>61.3</b>', 'L3 修 p1/p2 回退后可到 ~68；L4–L7 目标 ≥90'],",
              " ['<b>合计</b>', '', '<b>100</b>', '<b>68.8</b>', 'L3/L4/L5 后；剩余缺口主要是门级四格（L6）与 CPU 侧优化链（L7）'],")
s = s.replace(" ['L3', 'P1/P2 回退 >5%', '进行中', 'CFU 握手/描述符固定开销 → 快速路径，目标 ≤5%'],",
              " ['L3', 'P1/P2 回退 >5%', '<span class=\"pass\">已完成</span>', 'BIOS `-Os→-O3` 重编：p1 1.0225 / p2 1.0592'],")
s = s.replace(" ['L4', '归因缺消融', '待做', 'actcache / pow2 / silu 开关矩阵'],",
              " ['L4', '归因缺消融', '<span class=\"pass\">已完成</span>', '`-Os/-O2/-O3` 三档变体 × p1/p2/p3 指令比与周期比'],")
s = s.replace(" ['L5', 'Nano 12 题缺', '部分', '12 题 × cpu/accel + token 一致'],",
              " ['L5', 'Nano 12 题缺', '<span class=\"pass\">已完成（CPU）</span>', '12/12 期望 token 一致 + 12/12 宿主参考一致'],")
s = s.replace(" ['1000 题', '<code>run/wp5-cpu/{results.json, accel4.log, accel4-pow2.log}</code>'],",
              " ['1000 题', '<code>run/wp5-cpu/{results.json, accel4-pow2.log, accel5-o2.log, accel6-o3.log}</code>'],\n ['Nano 12 题', '<code>run/wp5-cpu-nano12.json</code>、<code>run/logs/nano12*.out</code>'],")

io.open(P, 'w', encoding='utf-8', newline='\n').write(s)
print('patched', len(s))
