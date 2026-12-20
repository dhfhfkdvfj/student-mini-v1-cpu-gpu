#!/usr/bin/env python3
import re
p = '/mnt/c/1/course-plan/run/py/build_report.py'
s = open(p, encoding='utf-8').read()

def sub(old, new, count=1):
    global s
    if old not in s:
        raise SystemExit('MISSING: ' + old[:120])
    s = s.replace(old, new, count)

# add v9 section builders
sub('GATE_HTML = _gate_section()\n', 'GATE_HTML = _gate_section()\nCORRECT_V9_HTML = _correct_v9_section()\nSCORE_V9_HTML = _score_v9_section()\n')

# replace old correct and score sections
s, n1 = re.subn(r'<section id="correct">.*?</section>', '{CORRECT_V9_HTML}', s, count=1, flags=re.S)
s, n2 = re.subn(r'<section id="score">.*?</section>', '{SCORE_V9_HTML}', s, count=1, flags=re.S)
assert n1 == 1 and n2 == 1, (n1, n2)

sub("""        parts.append('<div class="note">边界：这 1 分是 <b>A3.5 GPU 的开放问题</b>；不是 1000 题目门级回归（A2 网表两格仍缺，系数 0.7）。'
                     '按本机 1,804.6 拍/s，GPU 1000 题 186.7M 拍门级重放 ≈28.7 h/臂，两平台四格 ≥ 多日，因此未做、如实登记。'
                     'A3.5 CPU 需 CPU 物理网表的 DFI 外存 harness（25 个 ROM bank + 12 个 OpenRAM 宏），本机无该 work，未做。'
                     '证据：<code>run/GPU门级仿真-开放问题.md</code>、<code>run/logs/nanogpu_openq_gate.json</code>。</div>')""",
"""        parts.append('<div class="note">v9 更新：GPU 门级两臂（优化前/后）各 1000/1000 PASS、A3.5 GPU 开放问题逐 token 复现完成；'
                     'A2 四格 × 两平台 8 臂齐全，系数 1.0。早先「A2 网表两格缺失、未做」的边界说明是历史记录。'
                     '证据：<code>run/gate-gpu-{opt,base}-results.json</code>、<code>run/dist/checklist_metrics.json</code>。</div>')
    arms_g = CM.get('A2_inputs', {}).get('arm_stats', {})
    gp = arms_g.get('GPU netlist before', {}); go = arms_g.get('GPU netlist after', {})
    if gp or go:
        parts.append('<p><b>v9 门级 1000 题回归</b>：优化前 '
                     + f"{gp.get('pass', 0)}/{gp.get('records', 0)}、优化后 {go.get('pass', 0)}/{go.get('records', 0)}"
                     + '（逐位比对 status/output_bits/selected；见 <code>run/gate-gpu-opt-results.json</code>、<code>run/gate-gpu-base-results.json</code>）。</p>')""")

sub('未完成部分：gatesim 门级网表上的 token 复现（L6，需先解决综合后 ROM <code>$readmemh</code> 丢失；v9 已用 Verilator 对重建 ROM bank 的 CPU 布线后网表复现 11 token，见 <code>run/清单个人-自评-v9.md</code> §14）；（route A 口径；route B 的 CPU/GPU 小模型与 GPU 门级成果见 <code>run/清单个人-自评-v9.md</code> 与 <code>run/GPU门级仿真-开放问题.md</code>。）</div>',
    'v9 更新：CPU 布线后网表（25 个 ROM bank，Verilator 两阶段联仿）1000/1000 位精确，且优化前网表 11 token 与 RTL 逐 token 相同（A3.5 CPU）；GPU RTL 12/12、GPU 门级 1000/1000。章节引用见 <code>run/清单个人-自评-v9.md</code> §14 与 <code>run/CPU布线后网表1000题与A3.5-CPU复现.md</code>。</div>')

sub('负结果同样是结论，它们解释了「为什么停在 93.7」以及哪些路线已被排除。',
    '负结果同样是结论，它们解释了 route A 历史自评停留在 93.7 的原因以及哪些路线已被排除；这些历史项已在 v9 清单（100.0）中逐条补证或被重新测量取代。')
sub('当前 <b>52/52 PASS</b>', '当前 <b>{RECOMP_N}/{RECOMP_N} PASS</b>')
sub('对 215 个文件 + 8 个 external 产物逐一比对 SHA-256', "对 {MF.get('files','?')} 个文件 + {MF.get('external','?')} 个 external 产物逐一比对 SHA-256")
sub('（215 files，fingerprint 见下）', "（{MF.get('files','?')} files，fingerprint 见下）")
sub('<code>OK: 254 files match manifest-*.json</code>', "<code>OK: {MF.get('files','?')} files match {MF_NAME}</code>")
sub('<code>复算：52/52 PASS</code>', '<code>复算：{RECOMP_N}/{RECOMP_N} PASS</code>')
sub("'`run/版本绑定表.md` 9 节 + 发布门 215 文件'", "'<code>run/版本绑定表.md</code> 9 节 + 发布门 {MF.get('files','?')} 文件'")
sub("['L6', '门级四格', '<span class=\"pass\">部分完成</span>', '加速器 P3 算子块：路由后网表 gatesim 重放 330/330、0 mismatch（本轮）；CPU 平台须整 SoC 网表 ⇒ 综合把 2.148 Gbit 存储 mock 掉，保留存储 ~1.36M 单元 → 22–96 h/格（§4am）'],",
    "['L6', '门级四格', '<span class=\"pass\">已完成（v9）</span>', 'CPU 布线后网表 1000/1000（前 47,514,384 → 后 41,109,644 拍）；GPU 门级 1000/1000（优化前/后）；早期 P3 算子块 gatesim 330/330 作补充'],")
sub('<footer>student-mini route A · 单文件报告 · 生成于', '<footer>student-mini 交付报告（route A + route B，清单 v9 100.0） · 单文件报告 · 生成于')

open(p, 'w', encoding='utf-8').write(s)
print('patched build_report.py, len', len(s))
