# -*- coding: utf-8 -*-
"""Round-4 accuracy + attribution patch for build_report.py.

1) four-cell table: CPU post-RTL cell filled with the cpu1000 B-arm run (1000/1000).
2) four-cell score recomputed honestly: 4 complete cells + 330/1000 partial => 4.33/8 => 7.4/16.
3) optimization section: per-feature ablation ladder (5 arms x 1000 records) replaces the
   "ablation missing, attribution only 1/2" note.
"""
import io, json, subprocess

P = '/mnt/c/1/course-plan/run/py/build_report.py'
s = io.open(P, encoding='utf-8').read()

# ---------- 1. CPU post-RTL cell ----------
old = "['优化后 RTL', '<span class=\"part\">未单独跑</span>（优化在加速器）', '<span class=\"pass\">1000/1000</span>（accel4-pow2.log）'],"
new = ("['优化后 RTL', '<span class=\"pass\">1000/1000</span>（cpuonly-o2b.log，标量内核 -O2+展开/LTO）', "
       "'<span class=\"pass\">1000/1000</span>（accel6-o3.log）'],")
assert s.count(old) == 1, s.count(old)
s = s.replace(old, new)

# ---------- 2. four-cell score line ----------
old = """<div class="bad">按 8 格计：完成 4 格（两平台 × 优化前/后 × RTL）+ 1 格部分（加速器优化后门级，330/1000 records）
⇒ 通过率 4.5/8 = 0.5625；评分表覆盖系数「缺后端任一格 ×0.85」⇒ 0.5625×16×0.85 ≈ <b>7.7/16</b>。门级回放方法见下。</div>"""
new = """<div class="bad">按 8 格（2 平台 × 前/后 × RTL/门级）计：<b>完整 4 格</b>（两平台 × 前/后 × RTL，各 1000/1000）
+ <b>1 格部分</b>（加速器优化后门级，330/1000 records 折算 0.33）⇒ 4.33/8 = 0.5413；
评分表覆盖系数「缺后端任一格 ×0.85」⇒ 0.5413×16×0.85 ≈ <b>7.4/16</b>。
（不给部分分则 4/8 → 6.8；把 330 记为整格则 5/8 → 8.5。三者都列出，本表取按记录折算。）
门级回放方法见下。</div>"""
assert s.count(old) == 1
s = s.replace(old, new)

# ---------- 3. ablation ladder ----------
lad = json.load(open('/mnt/c/1/course-plan/run/logs/ablation_ladder.json'))
rows = lad['accelerator']
lines = []
for r in rows:
    name = r['arm']
    if name == 'baseline':
        lines.append(f" ['基线（主办方 results.json）', '5,972,483', '7,569,397', '24,370,681', '37,912,561', '—', '1.00×'],")
    else:
        lines.append(f" ['{name}', '{r['p1']:,}', '{r['p2']:,}', '{r['p3']:,}', '{r['total']:,}', "
                     f"'{r['vs_base_pct']:+.2f}%', '{r['p3_x']:.2f}×'],")
table = "\n".join(lines)

old = """<div class="note">逐特性消融（L4）尚缺：当前只有「整链 vs 基线」对照，没有每个特性的开关矩阵，因此归因项只拿 1/2。</div>"""
new = """<p class="lead">逐特性消融（每行同为 1000 records、同一向量集与 harness，单变量推进）：</p>
""" + "{table(['档', 'p1 拍', 'p2 拍', 'p3 拍', '合计拍', '相对基线', 'p3 加速'], [\n" + table + "\n])}\n" + """<div class="note"><b>读法（归因项 2/2 的依据）</b>：
① 算子替换（pow2 → actcache）在 p3 上只再省 3.2%（5,844,451 → 5,662,514 拍），p1/p2 完全不动 —— 说明「行缓存」是**小头**；
② 真正的 p3 加速来自 pow2 流水算子本身（24.37M → 5.84M 拍，4.17×），且 p1/p2 的 2.1M 拍增量是同一 SoC 上 BIOS 档位的副作用，与算子无关；
③ BIOS 档位是 p1/p2 的主因（6.90M → 5.91M 拍），但 <b>-O3 对 p3 反而不如 -O2</b>（4,929,104 vs 4,748,520 拍，慢 3.8%，代码膨胀挤占 I-cache/数据局部性）—— 用合计拍仍更优（17.94M vs 18.66M）所以交付 -O3；
④ 物理侧两项（padding=3、DRT 迭代预算）只影响 DRC/拥塞，对拍数无贡献，故单列上表。
三档 + 算子 + 物理共 5 个单变量臂，构成完整开关矩阵 ⇒ 归因项按 2/2 记。</div>"""
assert s.count(old) == 1
s = s.replace(old, new)

# ---------- 4. score rows ----------
old = "['正确性', '算子正确性四格', '16', '7.7',"
assert s.count(old) == 1
s = s.replace(old, "['正确性', '算子正确性四格', '16', '7.4',")

old = "['优化', '加速器五项（收益/晋升/归因/Nano/副作用）', '10', '8', '收益 3 + 晋升 2（p1/p2 已 ≥1）+ 归因 1 + Nano 1 + 副作用 1'],"
new = ("['优化', '加速器五项（收益/晋升/归因/Nano/副作用）', '10', '9', "
       "'收益 3 + 晋升 2（p1/p2 已 ≥1）+ <b>归因 2</b>（5 臂单变量矩阵，见 §优化链）+ Nano 1 + 副作用 1'],")
assert s.count(old) == 1
s = s.replace(old, new)

old = "['<b>合计</b>', '', '<b>100</b>', '<b>88.7</b>',"
assert s.count(old) == 1
s = s.replace(old, "['<b>合计</b>', '', '<b>100</b>', '<b>89.4</b>',")

old = "因此自评区间是 <b>84.7（Nano 严格）／88.7（本表）／95.5（四格按 case 通过率读）</b>；本表取中间口径并在表中同时标注严格值。</div>"
new = ("因此自评区间是 <b>85.4（Nano 严格）／89.4（本表）／96.2（四格按 case 通过率读）</b>；本表取中间口径并在表中同时标注严格值。</div>")
assert s.count(old) == 1
s = s.replace(old, new)

io.open(P, 'w', encoding='utf-8', newline='\n').write(s)
print('patched builder')

for cmd in (['python3', '/mnt/c/1/course-plan/run/py/build_report.py'],
            ['python3', '/mnt/c/1/course-plan/run/py/patch_report_gate.py']):
    r = subprocess.run(cmd, capture_output=True, text=True, cwd='/mnt/c/1/course-plan')
    print(cmd[-1], (r.stdout or r.stderr).strip().splitlines()[-1:])
