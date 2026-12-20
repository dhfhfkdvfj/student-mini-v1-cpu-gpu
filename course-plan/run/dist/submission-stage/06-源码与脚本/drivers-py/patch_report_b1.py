#!/usr/bin/env python3
"""给 build_report.py 加 B1 手算对照章节（逻辑努力 / Elmore / αCV²f）。"""
import io
P = '/mnt/c/1/course-plan/run/py/build_report.py'
s = io.open(P, encoding='utf-8').read()

anchor1 = """try:
    LADDER = json.load(open(os.path.join(RUN, 'signoff/ladder-20261214.json')))
except FileNotFoundError:
    LADDER = {}
"""
add1 = anchor1 + """

try:
    B1_LE = json.load(open(os.path.join(RUN, 'logs/b1_logic_effort.json')))
    B1_EL = json.load(open(os.path.join(RUN, 'logs/b1_elmore.json')))
except FileNotFoundError:
    B1_LE = {}
    B1_EL = {}
"""
if 'B1_LE = json.load' not in s:
    assert anchor1 in s
    s = s.replace(anchor1, add1, 1)

anchor2 = """def table(headers, rows, cls='t'):"""
# append _b1_section after table definition
anchor3 = """# ---------------- 数据 ----------------
"""
func = '''def _b1_section():
    if not B1_LE or not B1_EL:
        return ''
    tau = B1_LE.get('tau')
    rows = []
    pred = [tau * r['effort'] for r in B1_LE['rows']]
    for i, r in enumerate(B1_LE['rows']):
        if i == 0:
            continue
        rows.append([str(i), f"{r['cell']}（<code>{r['inst']}</code>）", f"{r['g']:.3f}",
                     f"{r['h']:.3f}", f"{r['p']:.1f}", f"{r['effort']:.3f}",
                     f"{r['sta_delay']:.4f}", f"{pred[i]:.4f}"])
    tbl = table(['级', '单元', 'g', 'h = C_out / C_in', 'p', 'effort = g·h + p',
                 'STA 级延时 (ns)', '预测 τ·effort (ns)'], rows)
    el = B1_EL
    el_rows = []
    for k, label in (('ground', '只算对地电容'), ('half', '耦合按 0.5 分摊（Miller=1）'), ('worst', '耦合全记到 node1')):
        v = el.get(k, {})
        el_rows.append([label, f"{v.get('max_ps', 0):.2f}", '<code>' + str(v.get('max_node', '')) + '</code>'])
    el_tbl = table(['耦合电容处理', 'Elmore 最大延时 (ps)', '最坏负载'], el_rows)
    return "\\n".join([
        '<section id="b1">',
        '<h2>B1 手算对照：逻辑努力 / Elmore / αCV²f（对照 STA 与功耗报告）</h2>',
        '<p class="lead">依据清单 B1（模型与仿真对照，8 分）。数据在 <code>run/logs/</code>、'
        '<code>run/wp3-p3/</code> 与 <code>run/signoff/block-saif-20261213/</code>；复算脚本 '
        '<code>run/py/b1_logic_effort.py</code>、<code>run/py/b1_elmore4.py</code>、'
        '<code>run/py/b1_power2.py</code>，说明文档 <code>run/B1-手算对照.md</code>。'
        '工艺 sky130hd tt、25 °C、1.8 V、时钟 10 ns。</p>',
        '<h3>B1.1 关键路径逐级手算（逻辑努力）</h3>',
        '<p class="lead">电路 <code>p3_dma_operator_actcache_pow2</code>（综合映射网表），OpenSTA 2.3.1；'
        '最差路径 <code>_48879_/Q → _24326_/Y → _26423_/Y → _30333_/Y → _34283_/Y → _49642_/DE</code>，'
        'arrival 12.8653 ns、required 9.1170 ns、<b>slack −3.7484 ns VIOLATED</b>'
        '（<code>run/wp3-p3/sta_path_pow2_fresh.log</code>）。</p>',
        tbl,
        f'<p class="lead">拟合 <b>τ = {tau:.7f} ns</b>：组合级 STA 总延时 {B1_LE["sta_total"]:.4f} ns vs '
        f'手算 {B1_LE["pred_total"]:.4f} ns（{100*(B1_LE["pred_total"]/B1_LE["sta_total"]-1):+.1f}%），'
        f'逐级平均绝对误差 {B1_LE["mean_abs_err"]:.4f} ns、σ {B1_LE["sigma"]:.4f} ns。'
        '第 4 级 nor3_1 驱动 156 个负载（h=215.5，C_load 0.513 pF，slew 14.75 ns），'
        '单级 10.98 ns 占整条路径 85%——瓶颈是大扇出，不是门级深度。</p>',
        '<h3>B1.2 长连线 Elmore 估算 vs 抽取后的连线延时</h3>',
        '<p class="lead">net7307（SPEF <code>*29879</code>，驱动 <code>place7308:X</code>，10 个 DFF 负载）：'
        f'D_NET cap {el["dnet_cap_pf"]:.6f} pF，{el["n_res"]} 条电阻（总 1,419.4 Ω）、{el["n_cap"]} 条电容'
        '（40 条对地 0.0766 pF + 196 条耦合 0.0715 pF）。</p>',
        el_tbl,
        '<p class="lead">抽取后的连线延时（OpenSTA <code>report_arrival</code>）：驱动点到达 2.46 ns、'
        '各负载 2.47–2.49 ns ⇒ <b>10–30 ps</b>；手算 Elmore 13.9–19.6 ps 落在区间内。'
        '反例：集中式 R_total·C_total = 1419.4 Ω × 0.148 pF ≈ <b>210 ps</b>，高估约 10×——'
        '这是一棵有多个短分支的 RC 树，必须按段算。</p>',
        '<h3>B1.3 功耗手算 αCV²f vs 功耗报告</h3>',
        '<p class="lead">翻转率来源：<code>block-window.saif</code>（门级重放 2,579 周期，25,969 实例、'
        '93,860 pins，窗口 25,790,000 ps），total_toggles = 4,421,015 ⇒ α = '
        '4,421,015/(2×93,860×2,579) = <b>0.009132</b>。SPEF 总电容 210.023 pF（30,652 nets），'
        '时钟网 382 个、8.110 pF。</p>',
        table(['项', '手算', '报告', '偏差'], [
            ['时钟 α=1', 'C_clk 8.110 pF × V²f = <b>2.628 mW</b>', 'Clock switching 2.257 mW', '+16.4%'],
            ['数据 α=0.009132', '(210.023−8.110) pF × αV²f = <b>0.597 mW</b>', 'Comb+Seq switching 0.918 mW', '−35%'],
            ['合计 switching', '<b>3.225 mW</b>', '3.175 mW', '<b>+1.6%</b>'],
            ['internal', 'αCV²f 模型不含', '8.227 mW（占 total 72.2%）', '模型边界'],
            ['total', '—', '11.403 mW', '—'],
        ]),
        '<h3>B1.4 偏差解释（差多少、差在哪、用数据说话）</h3>',
        '<ul><li><b>逻辑努力 −1.8%</b>：差异集中在第 3 级（预测 0.0668 vs STA 0.2426 ns，−0.176 ns），'
        '该级输入 slew 高达 0.9698 ns（前级 nor2_1 输出），逻辑努力假设理想阶跃输入；其余三级误差 ≤0.043 ns，'
        '第 4 级大扇出误差仅 +0.0025 ns ⇒ 模型盲区是 slew 传播，不是扇出。</li>'
        '<li><b>Elmore</b>：13.9–19.6 ps vs 10–30 ps 覆盖，偏差来自耦合电容处理（只对地 13.94、'
        '半耦合 19.57 ps）与 OpenSTA 用 Ceff+Elmore。</li>'
        '<li><b>功耗</b>：αCV²f 只覆盖 switching（+1.6%）；total 中 72.2% 是 internal（liberty 单元 '
        'internal energy，短路/内部电荷共享），模型不含；时钟手算 2.628 vs 2.257 mW 差在逐网 SAIF 与 Ceff；'
        '数据 0.597 vs 0.918 mW 差在用全局平均 α 抹平了高翻转总线与低翻转网络。</li>'
        '<li><b>边界</b>：仅 <code>p3_dma_operator_actcache</code> 块、sky130hd tt/25 °C/1.8 V、10 ns、'
        'SAIF 窗口 2,579 拍内，不外推到整芯片。</li></ul>',
        '</section>',
    ])


'''
if '_b1_section' not in s:
    assert anchor2 in s
    idx = s.index(anchor2)
    # find end of table function (next def/comment after it)
    end = s.index('\n# ---------------- 数据 ----------------', idx)
    s = s[:end+1] + func + s[end+1:]

if 'B1_HTML = _b1_section()' not in s:
    a = 'QUANT_TABLE = _quant_table()\n'
    assert a in s
    s = s.replace(a, a + 'B1_HTML = _b1_section()\n', 1)

if '{B1_HTML}' not in s:
    a = '<section id="spec">'
    assert a in s
    s = s.replace(a, '{B1_HTML}\n\n' + a, 1)

if 'href="#b1"' not in s:
    a = '<a href="#quant">量化模型</a>'
    assert a in s
    s = s.replace(a, a + '<a href="#b1">B1 手算</a>', 1)

io.open(P, 'w', encoding='utf-8').write(s)
print('patched', P)
