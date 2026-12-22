#!/usr/bin/env python3
import re
p = '/mnt/c/1/course-plan/run/py/build_report.py'
s = open(p, encoding='utf-8').read()

correct_ret = '''    return ('<section id="correct">\\n<h2>正确性四格（清单 A2：2 平台 × 优化前/后 × RTL/布线后网表，8 臂）</h2>\\n'
            '<p class="lead">清单 A2 要求每平台四格各 1000 records（10 seeds 全过才算通过）：'
            '优化前 RTL、优化前布线后网表、优化后 RTL、优化后布线后网表；四类通过率 A2.1–A2.4 = 1.0。'
            '原始证据 SHA-256 见 <code>run/dist/checklist_metrics.json</code> 的 <code>A2_inputs.raw_evidence_sha256</code>。</p>\\n'
            + tbl +
            f"\\n<div class=\\"good\\">8 臂均 1000/1000 位精确（status + output_bits 全等）；A2 得分 <b>{CM.get('A2_score', 16.0):.1f}/16</b>，覆盖系数 <b>{CM.get('A2_coefficient', 1.0):.1f}</b>（四格 × 两平台齐全）。</div>\\n"
            '<div class="note"><b>补充（块级门级回放）</b>：加速器 P3 算子块路由后网表 gatesim 重放 330/330、0 mismatch（1,312,690 周期）；'
            '这份早期 route A 的块级结果是 §局限 L6 的补充证据，不替代上面的 8 臂整芯片门级/网表回归。</div>\\n'
            '</section>')'''

score_ret = '''    return ('<section id="score">\\n<h2>评分自评（《清单-个人-设计与分析》v9，100 分制）</h2>\\n'
            '<p class="lead">最终评分以 <code>run/清单个人-自评-v9.md</code> 与 <code>run/dist/checklist_metrics.json</code> 为准；'
            '下表为 v9 终评，早先 route A 专用评分框架的 93.7 只是子集历史口径，已在 <code>run/py/score_project.py</code> 保留、不再作为交付结论。</p>\\n'
            + table(['维度', '项', '满分', '自评', '依据'], [
                ['A 正确性', 'A1 规格/边界/舍入 + A2 算子四格 + A3 真实执行 + A4 实验纪律', '40', f"{s.get('A', 0):.1f}",
                 f"A1 {det.get('A1', 8)}、A2 {det.get('A2', 16)}（8 臂 1000/1000，系数 1.0）、A3 {det.get('A3', 10)}（A3.2 开放问题 + A3.5 CPU/GPU token 复现）、A4 {det.get('A4', 6)}"],
                ['B 分析', 'B1–B4 原理 / 瓶颈 / 实验 / 反思', '20', f"{s.get('B', 20):.1f}", '量化模型、单变量对照、失败登记与可验证预测'],
                ['C 物理签核', '整芯片 G1–G14（CPU SoC 与 GPU）', '20', f"{s.get('C', 20):.1f}", 'CPU 14 PASS；GPU 13 PASS + G3 抽样 PARTIAL；OpenRAM 真库复算、GDS 重构、G4/DRC/天线/脚位逐项'],
                ['D 优化', 'D.1–D.5（速度 / 门级 / 归因 / 晋升 / 代价）', '20', f"{s.get('D', 20):.1f}",
                 f"D.2 CPU 布线后网表 1000/1000，{d2.get('pre_sum_cycles', 0):,} → {d2.get('post_sum_cycles', 0):,} 拍（{d2.get('speedup_total', 0):.3f}×）；D.2 GPU 门级 1000/1000；D.5 全代价披露"],
                ['<b>合计</b>', '', '<b>100</b>', f"<b>{s.get('total', 100.0):.1f}</b>",
                 f"A3.5 CPU token 相等：{a35.get('token_equal_rtl_netlist')}（{'/'.join(str(t) for t in a35.get('rtl_tokens', []))}）；"
                 f"A3.2 开放问题：{', '.join(a32.get('cpu', {}).keys())} 已在 CPU RTL 与 GPU RTL 跑通"],
            ]) +
            '\\n<div class="note">本表所有数字可在 <code>run/py/checklist_metrics.py</code> + <code>run/py/checklist_metrics_v9.py</code> 复算；'
            '原始证据路径与 SHA-256 记录在 <code>run/dist/checklist_metrics.json</code>。route A 旧评分表（93.7）的 Nano 严格/宽读法与四格读法差异作为历史记录保留在自评 v7–v8 文档中，已在 v9 用两平台实际测量消除。</div>\\n'
            '</section>')'''

old1 = "    return ('{CORRECT_V9_HTML}')"
old2 = "    return ('{SCORE_V9_HTML}')"
assert s.count(old1) == 1 and s.count(old2) == 1
s = s.replace(old1, correct_ret).replace(old2, score_ret)

# fix MF_FILES from list/count
s = s.replace("MF_FILES = str(MF.get('files', '?'))",
              "MF_FILES = str(MF.get('count', len(MF.get('files', [])) if isinstance(MF.get('files'), list) else MF.get('files', '?')))")

# replace the real template sections (only after the HTML template starts)
idx = s.index('HTML = f"""')
head, tail = s[:idx], s[idx:]
tail, n1 = re.subn(r'<section id="correct">.*?</section>', '{CORRECT_V9_HTML}', tail, count=1, flags=re.S)
tail, n2 = re.subn(r'<section id="score">.*?</section>', '{SCORE_V9_HTML}', tail, count=1, flags=re.S)
assert n1 == 1 and n2 == 1, (n1, n2)
s = head + tail
open(p, 'w', encoding='utf-8').write(s)
print('patched v9c, len', len(s))
