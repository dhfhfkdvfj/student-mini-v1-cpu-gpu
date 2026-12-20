"""Insert the whole-chip signoff chapter into build_report.py (durable, survives rebuild)."""
import re

P = "/mnt/c/1/course-plan/run/py/build_report.py"
s = open(P, encoding="utf-8").read()

LOADER = '''
# ---------------- 整芯片签核（CPU SoC + GPU，G1–G14） ----------------
try:
    SIGNOFF = {c: json.load(open(os.path.join(RUN, f'physical-signoff/{c}/signoff.json')))
               for c in ('cpu', 'gpu')}
except FileNotFoundError:
    SIGNOFF = {}


def _chip_section():
    if not SIGNOFF:
        return ''
    rows = []
    for chip, name in (('cpu', 'CPU SoC'), ('gpu', 'GPU')):
        rec = SIGNOFF[chip]
        s = rec['summary']
        rows.append({**s, 'chip': chip, 'name': name, 'verdict': rec['verdict_md']})
    def badge(st):
        cls = {'PASS': 'pass', 'PARTIAL': 'warn', 'FAIL': 'bad'}.get(st.split('(')[0], 'warn')
        return f'<span class="{cls}">{st}</span>'
    out = ['<section id="chip">', '<h2>整芯片签核（CPU SoC + GPU，G1–G14）</h2>',
           '<p class="lead">包内给的是 v5 物理数据库（DEF/SPEF/SDC/网表 + 完成记录），不是流片用的 GDS。'
           '我们把能独立复核的都复核了一遍：顶层 STA 用自己的 OpenSTA 重读网表+SPEF+SDC，'
           '结构用 DEF↔网表逐类目对账，时序/DRC/天线/功耗的声明逐条回查包内报告原文。'
           '结论按「PASS / PARTIAL / FAIL / NOT VERIFIABLE」四档写，不把声明改写成实测。</p>',
           '<div class="kpis">']
    for r in rows:
        out.append(f'<div class="kpi"><div class="v">{r["completeness"]*100:.0f}%</div>'
                   f'<div class="l">{r["name"]} 签核门完成度（14 门加权）</div></div>')
    out.append(f'<div class="kpi"><div class="v">{SIGNOFF["gpu"]["summary"]["setup_ws_ours"]:.4f} ns</div>'
               '<div class="l">GPU setup WNS（独立复算，与包内 −0.0414961 差 3 fs）</div></div>')
    out.append(f'<div class="kpi"><div class="v">{SIGNOFF["cpu"]["summary"]["drv_max_slew_violations"]}'
               f' / {SIGNOFF["cpu"]["summary"]["drv_max_cap_violations"]}</div>'
               '<div class="l">CPU max_slew / max_cap 违例（DRV 未清）</div></div>')
    out.append(f'<div class="kpi"><div class="v">{SIGNOFF["cpu"]["summary"]["power_ours_w"]:.3f} W</div>'
               '<div class="l">CPU 向量无关功耗（指南 0.1889 W，差 1%）</div></div>')
    out.append('</div>')
    for r in rows:
        out.append(f'<h3>{r["name"]}：{badge("FAIL" if r["gates_fail"] else "PARTIAL")} '
                   f'PASS {r["gates_pass"]} / PARTIAL {r["gates_partial"]} / '
                   f'FAIL {r["gates_fail"]} / 不可复核 {r["gates_not_verifiable"]}</h3>')
        out.append('<table><thead><tr><th>门</th><th>名称</th><th>判定</th><th>关键依据</th></tr></thead><tbody>')
        for g in SIGNOFF[r['chip']]['gates']:
            basis = g['basis'][:110] + ('…' if len(g['basis']) > 110 else '')
            out.append(f'<tr><td>{g["id"]}</td><td>{g["title"]}</td><td>{badge(g["status"])}</td>'
                       f'<td>{basis}</td></tr>')
        out.append('</tbody></table>')
    out += ['<div class="warn">两个芯片都<b>不能</b>宣称「签核通过」：GPU 是 setup 不收敛（−0.0415 ns，'
            'fmax 99.59 MHz）；CPU 是 DRV 未清（slew 581 / cap 52）且宏内时序、GDS/DRC/LVS 都无法独立复核。'
            '包内自己也把 <code>physical_evidence_complete</code> 标成 false，理由写明「workload power remains」。</div>',
            '<p class="lead">完整逐门依据见 <code>run/physical-signoff/cpu/SIGNOFF.md</code>、'
            '<code>run/physical-signoff/gpu/SIGNOFF.md</code>、<code>run/physical-signoff/gates.csv</code>；'
            '机器可读结论在同目录的 <code>signoff.json</code>。</p>',
            '</section>']
    return '\\n'.join(out)


CHIP_HTML = _chip_section()
'''

anchor = """try:
    QM = json.load(open(os.path.join(RUN, 'logs/quant_model.json')))
except FileNotFoundError:
    QM = {}
"""
assert anchor in s, "QM anchor missing"
s = s.replace(anchor, anchor + LOADER, 1)

nav_old = '<a href="#physical">物理</a><a href="#power">功耗</a>'
nav_new = '<a href="#physical">物理</a><a href="#chip">整芯片签核</a><a href="#power">功耗</a>'
assert nav_old in s, "nav anchor missing"
s = s.replace(nav_old, nav_new, 1)

end_old = """iter0→iter4 每轮成本仅约 1 分钟，续跑到 0 只需 8 分钟（<code>run/logs/n7b_resume2.log</code>）。</div>
</section>"""
assert end_old in s, "physical section end missing"
s = s.replace(end_old, end_old + "\n\n{CHIP_HTML}\n", 1)

open(P, "w", encoding="utf-8").write(s)
print("patched build_report.py")
