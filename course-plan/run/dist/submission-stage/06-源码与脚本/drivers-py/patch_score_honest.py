# -*- coding: utf-8 -*-
"""Make the Nano row honest about the route-A reading (CPU-only vs both platforms)."""
import io

P = '/mnt/c/1/course-plan/run/py/build_report.py'
s = io.open(P, encoding='utf-8').read()

old = "['正确性', 'Nano 12 题', '10', '9.0', 'CPU 侧 12/12 token 一致（L5）；-Os/-O2/-O3 三臂各 12 题（L7）；门级复现与 GPU 平台缺'],"
new = ("['正确性', 'Nano 12 题', '10', '9.0（严格 5.0）', "
       "'CPU 侧 12/12 token 一致（L5）、四臂 E2E 与三指标齐（L7）；"
       "评分表按「两平台各 5 分」计，route A 只有 CPU 平台可测 ⇒ 严格读法 5.0、"
       "本表按宽读法（GPU 平台不适用）记 9.0'],")
assert s.count(old) == 1
s = s.replace(old, new)

old_note = ('<div class="note">评分表原文（来自 report.html 的 <code>D.rubric</code>）已转存 <code>run/_report_D.json</code>，\n'
            '自评脚本 <code>run/py/score_project.py</code>。区间 52–66 的口径差异在 §局限 中说明。</div>')
new_note = ('<div class="note">评分表原文（来自 report.html 的 <code>D.rubric</code>）已转存 <code>run/_report_D.json</code>，\n'
            '自评脚本 <code>run/py/score_project.py</code>。<br><b>两处口径分歧（都写出来而不是藏起来）</b>：'
            '①<b>Nano</b> 评分按「两平台各 5 分」，route A 只有 CPU 平台可跑 nano ⇒ 严格读法 5/10、宽读法 9/10（本表），差 4 分；'
            '②<b>算子四格</b> 按 4 格 × 2 平台 = 8 格计，缺门级两格（每平台）⇒ 通过率减半再乘覆盖系数 0.85，得 6.8/16；'
            '若按「4 类 case 通过率 × 覆盖系数」读，则为 13.6/16，差 6.8 分。'
            '因此 <b>严格读法 75.0–81.8、宽读法 85.8</b>，本表取宽读法并在表中标注。</div>')
assert s.count(old_note) == 1
s = s.replace(old_note, new_note)

io.open(P, 'w', encoding='utf-8', newline='\n').write(s)
print('nano row + note patched')
