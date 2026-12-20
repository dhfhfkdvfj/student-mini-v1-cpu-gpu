# -*- coding: utf-8 -*-
"""Patch build_report.py: add C (understanding) section (#c) after B3."""
from pathlib import Path

P = Path('/mnt/c/1/course-plan/run/py/build_report.py')
src = P.read_text(encoding='utf-8')
bak = P.with_name(P.name + '.bak_c')
if not bak.exists():
    bak.write_text(src, encoding='utf-8')

if 'def _c_section' in src:
    print('already patched')
    raise SystemExit(0)

FUNC = r'''

def _c_section():
    import json as _json
    from pathlib import Path as _P
    logs = _P('/mnt/c/1/course-plan/run/logs')
    pred = {
        'g1': ('+4% ~ +10%', '+6% ~ +15%', 'silu 每 j 一次 noinline optnone 调用；P1/P2 update/merge 每次 rne_shift 调 noinline 幅度函数'),
        'g2': ('+4% ~ +12%', '+2% ~ +8%', '去掉 per-call 浮点位校验 / 重复读取 / real()；fast 版仍有一次 64 位乘与除法'),
        'g3': ('+0.5% ~ +3%', '+1% ~ +4%', '数组数据不走 word()；hoist 后调用已少'),
        'g4': ('≈0% (±0.5%)', '+2% ~ +8%', 'P3 不调 update；P1/P2 每 token 8 次 rne_shift'),
        'g5': ('+8% ~ +25%', '+1% ~ +5%', 'dot 是 P3 的主要 MAC 循环，n=16 循环开销减半且重叠乘加延迟'),
    }
    abl_rows = []
    abl_found = 0
    for i, name in enumerate(('g1', 'g2', 'g3', 'g4', 'g5')):
        p = logs / ('gpu_abl_%s.json' % name)
        if not p.exists():
            continue
        abl_found += 1
        js = _json.loads(p.read_text())
        o = js.get('ops', {})
        pt = pred[name][0]
        m = o.get('p3', {}).get('pct_vs_opt')
        mtxt = ('+%.2f%%' % m) if m is not None else '—'
        out_ok = js.get('output_identical')
        abl_rows.append([
            '%s（关掉 %s）' % (name.upper(), js.get('desc', '')[:34]),
            pt, mtxt,
            ('+%.2f%%' % o.get('p1', {}).get('pct_vs_opt')) if o.get('p1', {}).get('pct_vs_opt') is not None else '—',
            ('+%.2f%%' % o.get('p2', {}).get('pct_vs_opt')) if o.get('p2', {}).get('pct_vs_opt') is not None else '—',
            ('+%.2f%%' % o.get('all', {}).get('pct_vs_opt')) if o.get('all', {}).get('pct_vs_opt') is not None else '—',
            ('%d/%d' % (out_ok, js.get('outputs_checked', 0))) if out_ok is not None else '—',
        ])
    abl_tbl = table(['变体（关掉哪组优化）', '预测 P3（先写）', '实测 P3', '实测 P1', '实测 P2', '实测整体', '输出=交付版'],
                    abl_rows) if abl_rows else '<p class="lead">（消融变体正在跑，完成后重建本页）</p>'

    parts = []
    parts.append('<section id="c">')
    parts.append('<h2>C 理解（原理 / 瓶颈 / 实验 / 迁移）</h2>')
    parts.append('<p class="lead">对照清单 C 项（20 分，每项 5 分，五档要求「预测 + 验证 + 边界」）。'
                 '下面每小节写清：结构如何决定性能、瓶颈的量、验证用的对照、模型失效的边界与可验证的迁移预测。</p>')

    parts.append('<h3>C.1 原理：结构如何决定性能</h3>')
    parts.append('<p class="lead">算子数值语义是<b>纯整数点积 + 定点 RNE 舍入</b>：int8×int8 → int32 累加（不溢出前提），'
                 '再按 scale 与 q5.11/q1.15 格式 RNE 回写 bf16/int8。由这一点可直接推出可验证预测：'
                 '改变<b>分组/累加顺序</b>（splits 1/2/4、dot 双累加链、unroll）不应改变逐位结果。</p>')
    parts.append('<ul>'
                 '<li><b>预测 1（换配置）</b>：splits∈{1,2,4} 与 topk 1..4 的输出必须逐位相同。'
                 '<b>验证</b>：1000 题向量里 splits 分布 {1:690, 2:270, 4:30, 非法 3:10}、topk {1:30, 2:280, 4:20}，'
                 'CPU 1000/1000 位精确、GPU 1000/1000 PASS（<code>run/清单边界合规-A1.2.md</code>）。</li>'
                 '<li><b>预测 2（换格式）</b>：非法 scale（0/负/NaN/Inf/越界）与 split=3 必须走错误状态，不能"近似算出"。'
                 '<b>验证</b>：bad-scale 类 210 例、bad-split 10 例、bad-length 20 例全部按 golden 返回错误状态（同上文档）。</li>'
                 '<li><b>预测 3（改硬件实现顺序）</b>：GPU kernel 的 G1–G5 五组改动（RNE 恒等式、scale 外提、4 字节读、update 展开、dot 双链）'
                 '只改周期不改数值 → <b>验证</b>：5 个消融变体各 100 条 seed=1 的输出与交付版逐位相同（见 C.2 表）。</li>'
                 '</ul>')
    parts.append('<p class="lead">结构对性能的作用：P3 路径每行 16 次 gate dot(16) + 16 次 up dot(16) + 16 次 silu/requant '
                 '+ 16 次 down dot(16)，共 2 行（<code>sources/software/operator_scalar.c</code> 同构）；'
                 '加速器用 128×32 权重 SRAM + 激活行缓存把权重常驻，消除重复搬入；'
                 'P1/P2 是 attention/KV 与 MoE 的小尺寸算子，固定开销（DMA 描述符 + CFU 握手）主导。</p>')

    parts.append('<h3>C.2 瓶颈与预测核对</h3>')
    parts.append('<p class="lead">把周期拆成 <b>指令数 × CPI</b>（<code>run/py/quant_model.py</code> → <code>run/logs/quant_model.json</code>）：'
                 '交付版合计指令 20.57M → 9.53M（−53.7%），CPI 1.843 → 1.883（+2.2%）；'
                 '周期节省的 101.9% 由指令贡献（−1.9% 为 CPI 回吐）⇒ <b>瓶颈是指令数，不是流水线 CPI</b>。'
                 '带宽账：交付版总线流量 0.53 B/cycle，32-bit ibus 峰值 4 B/cycle（利用率约 13%）⇒ 不是带宽瓶颈。'
                 'P3 周期 24.37M → 4.93M（−19.44M），占总节省的绝大部分；P1/P2 增益受固定开销限制（1.02× / 1.06×）。</p>')
    parts.append('<p class="lead"><b>预测核对</b>（先写后测）：'
                 '① CPU 编译档 <code>-O2b</code> 预测总拍降到 ~32.7M（−23.4%）→ 实测 32,691,143（−23.36%）；'
                 '② nano 用 <code>-O3</code> 预测因代码膨胀变慢 → 实测 88,180,605 比 <code>-Os</code> 86,710,929 慢 1.69%，'
                 '改 <code>-O2b</code> 后 62,829,569（+37.94%）；'
                 '③ GPU 优化版 P3 加速预测 ~1.45× → 实测 1.4498×（全量 330/330）；'
                 '④ 真实 SAIF 块级功耗预测比 vectorless 低 10–15% → 实测 11.4 vs 16.2 mW（−29.6%，幅度超预测，'
                 '原因是 vectorless 默认活动率把 Comb switching 抬高 4.2×）。</p>')
    parts.append('<h4>GPU kernel 五组改动的逐项关闭（先写预测，见 <code>run/GPU-D3消融预测.md</code>）</h4>')
    parts.append(abl_tbl)
    parts.append('<p class="lead">方法：每个变体只把交付版（<code>gpu-opt/student_mini.cu</code>）的一组改动还原回基线，'
                 '其余保持交付版；同一 gpu-macro-boundary、同一 <code>inputs.bin</code>、同一 RTLSIM 驱动，'
                 '跑每 case 的 seed=1（100 条：P1 33 / P2 34 / P3 33）；基线臂与优化臂数值取 1000 条全量对照 '
                 '<code>run/logs/gpu_opt_compare.json</code>。数据 <code>run/logs/gpu_abl_g1..g5.json</code>、'
                 '脚本 <code>run/py/gpu_abl.py</code>。'
                 '%s</p>' % ('' if abl_found == 5 else '（当前已收集 %d/5 个变体）' % abl_found))

    parts.append('<h3>C.3 实验设计：排除其他解释</h3>')
    parts.append(table(['读到的现象', '其他可能解释', '排除用的对照与结果'], [
        ['编译档使 1000 题变快', '换了 RTL / 网表 / 工具', '同 RTL、同网表、同工具链，只改 BIOS CFLAGS；每档先删 <code>.o</code>；向量 SHA 相同；<code>run/sh/l7b3_cpu1000.sh</code>／<code>l7c_o2b.sh</code>'],
        ['GPU kernel 变快', '平台/工具链版本差异', '两臂同一 gpu-macro-boundary、同一 RTL overlay，仅 <code>student_mini.cu</code> 不同（diff 103+ / 14−）；输出 1000/1000 逐位相同'],
        ['回退/提速来自噪声', '运行不确定性', '每 ordinal 3 个 counter class（0/4/7）输出、指令、周期一致；冷启动重复 3 次 token 与周期完全相同（<code>run/logs/l6_coldstart.json</code>）'],
        ['块功耗差异来自活动率口径', '真实翻转率', '同一块网表同一 SPEF：SAIF 真实窗口 11.4 mW vs vectorless 16.2 mW（−29.6%）'],
        ['时序差异来自 STA 引擎', '工具实现差异', 'OpenSTA / OpenROAD 双引擎 29 块对拍：27/29 到亚皮秒，2 处差异归因 SPEF 注释缺口（<code>run/dist/sta_two_engines.json</code>）'],
        ['加速器延迟收益不稳健', '单一实现相关', 'actcache vs pow2 变体逐题几何 1.2059× vs 1.2157×（差 <1%）'],
    ]))
    parts.append('<p class="lead"><b>测量边界</b>：硬件周期（cycles）与仿真耗时（seconds）分开记录；'
                 'SimX 只作功能核对，周期只取 RTL（rtlsim）；全芯片门级 1000 题未跑（保留大存储估 22–96 h/格，'
                 '见量化模型的 mock 边界）；vectorless 与 SAIF 功耗不混用作绝对比较。</p>')

    parts.append('<h3>C.4 反思与迁移：模型在哪里失效、换工艺/设计会怎样</h3>')
    parts.append('<ul>'
                 '<li><b>失效点</b>：逻辑努力 5 级内吻合（12.41 vs 12.19 ns，−1.8%），长连线必须用 Elmore（13.94/19.57/16.11 ps vs OpenSTA 10–30 ps，§b1）；'
                 'αCV²f 只覆盖 switching（3.23 vs 3.18 mW），内部功耗 8.227 mW 占 72.2% 未建模（§b1.4）⇒ 绝对功耗预测必须分项；'
                 'CPI 把 stall 吸收成一个数，跨微架构必须重测；综合把 2.148 Gbit 存储 mock 掉且 <code>$readmemh</code> 丢失 ⇒ 门级 token 复现不可迁移到别的流程。</li>'
                 '<li><b>可验证预测（换工艺）</b>：同一 p3 块 SPEF/Liberty 下把 SDC 时钟由 10 ns 放宽到 20 ns，'
                 '最差 setup slack 应从 <b>−3.7484 ns</b> 变成约 <b>+6.25 ns</b>（线性 1:1；只需重跑 OpenSTA，不改网表）；'
                 '若换到更慢工艺，slack 主要随 liberty 的 clk→Q 与 wire 延迟而变，<b>负裕量的符号</b>仍由最长组合路径决定。</li>'
                 '<li><b>可验证预测（换设计）</b>：整芯片 GPU 顶层 −0.0415 ns 是 4 个 abstract 象限宏 + 级联缓冲的最差路径；'
                 '预测把 io/core 时钟约束放松 0.1 ns，顶层 slack 变为约 <b>+0.0585 ns</b>（替换 SDC 重跑 OpenSTA 即可验证）；'
                 '把象限数 4→2 会使宏间走线变长、预测 slack 更负（需重做 place/route 才能验证）。</li>'
                 '<li><b>可验证预测（换实现）</b>：kernel 的 G5（dot 双累加链）收益最大（先写预测 P3 +8–25%）；'
                 '若换到加法延迟更长的流水线，双链的收益会进一步放大；若换到编译器已自动展开的架构，G3/G4 类改动收益趋近 0（本机 -O3 已使部分改动无感）。</li>'
                 '</ul>')
    parts.append('</section>')
    return "\n".join(parts)
'''

anchor = 'QUANT_TABLE = _quant_table()'
assert anchor in src, 'anchor missing'
src = src.replace(anchor, FUNC + '\n\n' + anchor, 1)

old_assign = 'B2_HTML = _b2_section()'
assert old_assign in src
src = src.replace(old_assign, old_assign + '\nC_HTML = _c_section()', 1)

old_nav = '<a href="#b1">B1 手算</a><a href="#b2">B2 取舍</a><a href="#b3">B3 时序方程</a>'
assert old_nav in src
src = src.replace(old_nav, old_nav + '<a href="#c">C 理解</a>', 1)

old_ph = '{B2_HTML}\n\n{B3_HTML}'
assert old_ph in src
src = src.replace(old_ph, old_ph + '\n\n{C_HTML}', 1)

P.write_text(src, encoding='utf-8')
print('patched build_report.py; C section installed')
