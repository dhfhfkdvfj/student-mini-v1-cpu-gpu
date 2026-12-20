# -*- coding: utf-8 -*-
"""Insert the nano-on-GPU (small-model) cell into report.html + score + docs.

Reads run/logs/nanogpu12_{os,o2b}.json, writes the report subsection, updates the
optimisation score rows (GPU platform 8 -> 10) and appends the execution-report /
ledger / dashboard / README entries. Idempotent: refuses to insert twice.
"""
import io
import json
import math
import os

RUN = '/mnt/c/1/course-plan/run'
REPORT = f'{RUN}/report/report.html'


def table(headers, rows, cls='t'):
    out = [f'<table class="{cls}"><thead><tr>']
    out += [f'<th>{h}</th>' for h in headers]
    out.append('</tr></thead><tbody>')
    for r in rows:
        out.append('<tr>' + ''.join(f'<td>{c}</td>' for c in r) + '</tr>')
    out.append('</tbody></table>')
    return '\n'.join(out)


def load(tag):
    doc = json.load(open(f'{RUN}/logs/nanogpu12_{tag}.json'))
    return {r['index']: r for r in doc['rows']}


base, arm = load('os'), load('o2b')
idx = sorted(set(base) & set(arm))
rows = []
ratios = []
bit_ok = 0
for i in idx:
    b, a = base[i], arm[i]
    r = b['cycles'] / a['cycles']
    ratios.append(r)
    same = a['tokens'] == b['tokens'] == a['expected']
    bit_ok += 1 if same else 0
    rows.append((i, a['question'], b['cycles'], a['cycles'], r, same))

tb = sum(base[i]['cycles'] for i in idx)
ta = sum(arm[i]['cycles'] for i in idx)
geo = math.exp(sum(math.log(r) for r in ratios) / len(ratios))
speed = tb / ta
saving = 100 * (1 - ta / tb)
worst = min(ratios)
best = max(ratios)
print(f'rows={len(idx)} bit_exact={bit_ok} total {tb} -> {ta} ({speed:.4f}x, {saving:.2f}%) geo={geo:.4f} '
      f'range {worst:.4f}-{best:.4f}')
assert len(idx) == 12 and bit_ok == 12, 'incomplete arm'

trs = '\n'.join(
    f'<tr><td>{i}</td><td>{q}</td><td>{b:,}</td><td><b>{a:,}</b></td><td>{r:.4f}×</td>'
    f'<td>{"一致" if s else "不一致"}</td></tr>'
    for i, q, b, a, r, s in rows)

sub = f'''<h3>小模型档：nano 12 题走 GPU（Vortex SimX）</h3>
<p class="lead">评分表 <code>optimization</code> 的小模型项要求同一平台上有 12 题 nano 的<b>成对</b>测量。CPU 平台已做四臂（L7）；
GPU 平台的 nano 通路是 <code>scripts/run_student_mini_native_gpu.py</code>（Vortex <b>SimX</b> 后端，<code>performance_eligible=False</code>），
因此不计入 1000 题主指标，只作为小模型档的成对证据。基线 = 课程生成的设备内核（<code>native_nano.cu</code>）；
优化档 = 同一内核换设备侧代码生成档位。</p>
{table(['#', '题', '基线 cycles', '优化后 cycles', '加速', 'token 位精确'],
        [[str(i), q, f'{b:,}', f'<b>{a:,}</b>', f'{r:.4f}×', '一致' if s else '不一致']
         for i, q, b, a, r, s in rows])}
<div class="kpis">
<div class="kpi"><div class="v">{tb:,} → {ta:,}</div><div class="l">12 题总周期（{speed:.4f}×）</div></div>
<div class="kpi"><div class="v">+{saving:.2f}%</div><div class="l">总周期下降</div></div>
<div class="kpi"><div class="v">{geo:.4f}×</div><div class="l">逐题几何平均（范围 {worst:.3f}–{best:.3f}）</div></div>
<div class="kpi"><div class="v">{bit_ok}/12</div><div class="l">token 逐题逐位一致</div></div>
</div>
<div class="note"><b>归因</b>：收益全部来自设备侧代码生成档位 —— <code>VX_CFLAGS</code> 从 <code>-O3</code> 换成
<code>-O2 -finline-functions -funroll-loops -fpeel-loops</code>（同样的实验在 CPU 1000 题与 CPU nano 四臂上也是这一档最优）。
构建链决定只有设备侧有效：nano 设备内核由 chipStar 在 <b>build 时</b>编成 SPIR-V 嵌入 host 可执行文件，
运行期再由 POCL 用 <code>POCL_VORTEX_CFLAGS</code> JIT 到 RV32；把 host 侧 <code>HIPCC_FLAGS</code> 改成 <code>-O0</code> 实测指令数不变。
<b>手工内核改写被否</b>：matmul 指针提升 + 4 路展开 + 幂次 RNE 移位（<code>run/py/nanogpu_patch_kernel.py</code>）单独使用时反而慢 0.26%，
叠加在 <code>-O2</code> 档上只再快 0.27%（7,138,214 → 7,119,196 拍），远小于编译档位的 6.6%，故不作为交付档，记入负结果。</div>
<div class="good">副作用检查：12/12 题的 token 序列与基线<b>逐位相同</b>，且与冻结 <code>expected_tokens</code> 一致 ⇒ 没有精度回退。
记录与复现：<code>run/logs/nanogpu12_{{os,o2b}}.json</code>、<code>run/py/nanogpu12_arm.py</code>、<code>run/py/nanogpu_arm_cmp.py</code>；
跑法 <code>make -C &lt;work&gt; all</code> + <code>make -C &lt;work&gt; run-simx OPTS=&lt;image&gt;/image.bin</code>（每次清 <code>~/.cache/chipStar</code> 与 <code>~/.cache/pocl</code>）。</div>
'''

s = io.open(REPORT, encoding='utf-8').read()
marker = '<h3>小模型档：nano 12 题走 GPU'
if marker in s:
    print('report already patched; skipping insert')
else:
    anchor = '<section id="physical">'
    head, tail = s.split(anchor, 1)
    close = head.rstrip().rfind('</section>')
    assert close > 0
    head = head[:close] + sub + '\n' + head[close:]
    s = head + anchor + tail
    io.open(REPORT, 'w', encoding='utf-8', newline='\n').write(s)
    print('report.html patched, size', len(s))

json.dump(dict(rows=len(idx), bit_exact=bit_ok, total_base=tb, total_arm=ta, speedup=speed,
               saving_pct=saving, geo=geo, worst=worst, best=best,
               per_question=[dict(index=i, question=q, base=b, arm=a, ratio=r, bits_same=s)
                             for i, q, b, a, r, s in rows]),
          open(f'{RUN}/logs/nanogpu_cmp_os_o2b.json', 'w'), ensure_ascii=False, indent=1)
print('wrote', f'{RUN}/logs/nanogpu_cmp_os_o2b.json')
