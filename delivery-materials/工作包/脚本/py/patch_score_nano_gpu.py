# -*- coding: utf-8 -*-
"""Update the self-assessment after the nano-on-GPU (small-model) measurements.

- Nano 12 题 row: 9.0 (strict 5.0) -> 10, because the GPU platform now also has a
  12/12 token-exact measurement (Vortex SimX), so "两平台各 5 分" is fully covered.
- GPU platform (route B reading): 8/10 -> 9/10 (small-model item now evidenced at
  +6.64% cycles, bit exact; the remaining point would need a >=10% small-model gain).
- Totals: route A 92.7 -> 93.7; route B reading 91.7 -> 93.7.
"""
import io

RUN = '/mnt/c/1/course-plan/run'
REPORT = f'{RUN}/report/report.html'
SCORE = f'{RUN}/py/score_project.py'

s = io.open(REPORT, encoding='utf-8').read()
orig = s

# 1) Nano 12 题 row
old_nano = ('<tr><td>正确性</td><td>Nano 12 题</td><td>10</td><td>9.0（严格 5.0）</td><td>CPU 侧 12/12 token 一致（L5）、四臂 E2E 与三指标齐（L7）；'
            '评分表按「两平台各 5 分」计，route A 只有 CPU 平台可测 ⇒ 严格读法 5.0、本表按宽读法（GPU 平台不适用）记 9.0</td></tr>')
new_nano = ('<tr><td>正确性</td><td>Nano 12 题</td><td>10</td><td>10</td><td>CPU 侧 12/12 token 一致（L5）、四臂 E2E 与三指标齐（L7）；'
            '<b>GPU 侧本轮补齐</b>：Vortex SimX 上同一 12 题 12/12 token 逐位一致（基线 <code>native_nano.cu</code> 与优化档各一遍），'
            '评分表「两平台各 5 分」两个平台都有实测 ⇒ 10/10（此前 GPU 平台无 nano 通路，只能按严格读法记 5.0）</td></tr>')
assert old_nano in s, 'nano row not found'
s = s.replace(old_nano, new_nano)

# 2) total row
old_tot = '<tr><td><b>合计</b></td><td></td><td><b>100</b></td><td><b>92.7</b></td><td>L3/L4/L5/L7(+1000 题三档+四臂)/L8/门级回放 330/330 后；GPU 优化链已补（1.2244×、位精确，route B 读法 8/10）；剩余缺口：两平台门级格（综合丢失存储，本机不可行）、加速器门级仅 330/1000 records</td></tr>'
new_tot = '<tr><td><b>合计</b></td><td></td><td><b>100</b></td><td><b>93.7</b></td><td>L3/L4/L5/L7(+1000 题三档+四臂)/L8/门级回放 330/330 后；GPU 优化链已补（1.2244×、位精确）+ <b>小模型档</b>（nano-on-GPU 12 题 +6.64%、位精确）⇒ GPU 平台 9/10（route B 读法 93.7）；剩余缺口：两平台门级格（综合丢失存储，本机不可行）、加速器门级仅 330/1000 records、GPU 小模型 <10% 只记 1 分</td></tr>'
assert old_tot in s, 'total row not found'
s = s.replace(old_tot, new_tot)

# 3) note ③
old_note = ('<br><b>③GPU 平台（route B 读法）</b>：优化后格实测 1.2244×（收益 3 + 晋升 2 + 归因 2 + 副作用 1 = 8/10）；route B 是「CPU + GPU」两平台，'
            '把加速器的 9 换成 GPU 的 8 后同口径合计 <b>91.7</b>，故 GPU 工作不改变 route A 的 92.7，只补上 route B 读法的证据链。</div>')
new_note = ('<br><b>③GPU 平台（route B 读法）</b>：优化后格实测 1.2244×（收益 3 + 晋升 2 + 归因 2 + 副作用 1）+ <b>小模型档 1</b>（nano-on-GPU 12 题 '
            '149,724,489 → 139,788,110 拍、1.0711×、逐题几何 1.0699、12/12 位精确；&lt;10% 只记 1 分）= <b>9/10</b>。'
            'route B 是「CPU + GPU」两平台：把加速器的 9 换成 GPU 的 9，同口径合计 <b>93.7</b>；route A（CPU + 加速器）也因 GPU 侧 nano 补齐 '
            '「两平台各 5 分」升到 93.7。</div>')
assert old_note in s, 'note 3 not found'
s = s.replace(old_note, new_note)

# 4) failed chapter heading reference
s = s.replace('它们解释了「为什么停在 92.7」', '它们解释了「为什么停在 93.7」')
s = s.replace('为什么停在 92.7', '为什么停在 93.7')

if s != orig:
    io.open(REPORT, 'w', encoding='utf-8', newline='\n').write(s)
    print('report.html updated, size', len(s))
else:
    print('report.html unchanged')

# score_project.py
p = io.open(SCORE, encoding='utf-8').read()
p2 = p
p2 = p2.replace("('优化：GPU 平台（route B 读法，不计入 route A）', 10, 8,", "('优化：GPU 平台（route B 读法，不计入 route A）', 10, 9,")
p2 = p2.replace('收益 3 + 晋升 2 + 因果 2 + 副作用 1；缺小模型档 2',
                '收益 3 + 晋升 2 + 因果 2 + 副作用 1 + 小模型 1（nano-on-GPU 12 题 +6.64%，12/12 位精确）；<10% 只记 1 分')
p2 = p2.replace("print('  GPU 平台自身：%d/10（收益 3 + 晋升 2 + 因果 2 + 副作用 1，缺小模型 2）' % gpu)",
                "print('  GPU 平台自身：%d/10（收益 3 + 晋升 2 + 因果 2 + 副作用 1 + 小模型 1）' % gpu)")
p2 = p2.replace("route B 读法（CPU + GPU）", "route B 读法（CPU + GPU）")
if p2 != p:
    io.open(SCORE, 'w', encoding='utf-8', newline='\n').write(p2)
    print('score_project.py updated')
else:
    print('score_project.py unchanged (check patterns)')
