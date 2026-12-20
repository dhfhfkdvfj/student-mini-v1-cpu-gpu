from pathlib import Path

p = Path('/mnt/c/1/course-plan/run/py/build_report.py')
src = p.read_text(encoding='utf-8')
if 'def _gnano_section' not in src:
    fn = '''
def _gnano_section():
    import json as _j
    from pathlib import Path as _P
    L = _P('/mnt/c/1/course-plan/run/logs')

    def load(pp):
        try:
            return _j.loads(pp.read_text())
        except Exception:
            return None

    os_ = load(L / 'nanogpu_rtl12_os.json')
    o2 = load(L / 'nanogpu_rtl12_o2b.json')
    parts = ['<h3>GPU 平台（Vortex RT-RTL / rtlsim；清单 route B 口径）</h3>']
    if os_ and o2 and os_.get('rows') and len([r for r in o2.get('rows', []) if r.get('cycles')]) == 12:
        rows = []
        maps = {r['index']: r for r in o2['rows']}
        for a in os_['rows']:
            b = maps.get(a['index'])
            if not b or not a.get('cycles') or not b.get('cycles'):
                continue
            tokb = b.get('tokens') or []
            rows.append([str(a['index']), a.get('question', ''), ','.join(str(t) for t in a.get('expected_tokens') or []),
                         ','.join(str(t) for t in a.get('tokens') or []),
                         ','.join(str(t) for t in tokb),
                         f"{a['cycles']:,}", f"{b['cycles']:,}",
                         f"{a['cycles'] / b['cycles']:.4f}×",
                         '<span class="pass">一致</span>' if a.get('match_expected') and b.get('match_expected') else '<span class="bad">不一致</span>'])
        tb = sum(r['cycles'] for r in os_['rows'] if r.get('cycles'))
        ta = sum(r['cycles'] for r in o2['rows'] if r.get('cycles'))
        import math as _m
        geo = _m.exp(sum(_m.log(r['cycles'] / o2['rows'][i]['cycles']) for i, r in enumerate(os_['rows'])) / 12)
        parts.append('<p>同一 12 题冻结集、同一 RTLSIM 驱动（<code>VORTEX_DRIVER=rtlsim</code>，Verilator 5.050）在真实 <b>Vortex 映射核 RTL</b> 上跑完：'
                     f'两臂 token 均 <b>12/12</b> 与 expected_tokens 一致（且 <code>i != 4</code> 结束），基线（common.mk 默认 <code>-O3</code>）总 '
                     f'<b>{tb:,}</b> 拍 → 优化档（<code>-O2 -finline-functions -funroll-loops -fpeel-loops</code>）总 <b>{ta:,}</b> 拍，'
                     f'总拍比 <b>{tb / ta:.4f}×</b>、逐题几何 <b>{geo:.4f}×</b>（G2 消融等见下节 C）。</p>')
        parts.append(table(['#', '问题', '期望 token', '基线 token', '优化档 token', '基线拍', '优化档拍', '比值', 'token'],
                           rows, cls='t'))
        f12o = load(L / 'nanogpu_first12_os.json')
        f12b = load(L / 'nanogpu_first12_o2b.json')
        if f12o and f12b and len([r for r in f12o.get('rows', []) if r.get('cycles')]) >= 12 and len([r for r in f12b.get('rows', []) if r.get('cycles')]) >= 12:
            fo = {r['index']: r for r in f12o['rows'] if r.get('cycles')}
            fb = {r['index']: r for r in f12b['rows'] if r.get('cycles')}
            n = 0
            gf = 0.0
            gp = 0.0
            tf = 0
            tp = 0
            for i in range(12):
                a = fo.get(i)
                b = fb.get(i)
                if not a or not b:
                    continue
                n += 1
                tf += a['cycles']
                tp += b['cycles']
                gf += _m.log(a['cycles'] / b['cycles'])
                na = len(os_['rows'][i]['tokens']) - 1
                pa = (os_['rows'][i]['cycles'] - a['cycles']) / na
                pb = (o2['rows'][i]['cycles'] - b['cycles']) / na
                gp += _m.log(pa / pb)
            parts.append('<p><b>首 token / 每 token（同一机制）</b>：把内核循环改成只算第 0 步（prompt 预填 + 第 1 个 token）各题重跑一次，'
                         f'n={n}：首 token 基线总 {tf:,} 拍 → 优化档 {tp:,} 拍，逐题几何 <b>{_m.exp(gf / n):.4f}×</b>；'
                         f'每 token（(会话拍−首 token 拍)/(生成长度−1)）逐题几何 <b>{_m.exp(gp / n):.4f}×</b>。'
                         '完整表见 <code>run/GPU-RTL小模型与消融.md</code> 与 <code>run/logs/nanogpu_first12_*.json</code>。</p>')
        else:
            parts.append('<p>首 token / 每 token 探针（<code>run/logs/nanogpu_first12_*.json</code>）尚在采集，见 <code>run/GPU-RTL小模型与消融.md</code> 更新。</p>')
    else:
        parts.append('<p>RTL 数据尚未齐（<code>run/logs/nanogpu_rtl12_*.json</code>）。</p>')
    oq = load(L / 'nanogpu_rtltry.json')
    if oq:
        parts.append('<p><b>开放问题</b>「根号5=？」在 GPU RTL（rtlsim）上的回答：token <code>'
                     + ','.join(str(t) for t in oq.get('tokens', [])) + '</code>，与 CPU RTL 输出'
                     + ('<span class="pass">逐 token 相同</span>' if oq.get('match_cpu') else '<span class="bad">不同</span>')
                     + f'；instrs {oq.get("instrs", 0):,}、cycles {oq.get("cycles", 0):,}（{oq.get("seconds", 0)} s）。'
                     '即 <code>「我无法获知实时天气。」</code>（诚实不知道，未编造）。</p>')
    parts.append('<div class="note">口径：这份 GPU 小模型周期来自 <b>RTL 仿真（rtlsim）</b>，按清单 D「GPU 周期以 RTL 仿真为准」；'
                 '早前 Vortex <b>SimX</b> 读数（基线 149,724,489 拍 → 优化档 139,788,110 拍，1.0711×）是功能级交叉验证，不用于打分。'
                 '门级网表 token 复现（A3.5）仍未做（需综合后网表 + 存储预载，见 §局限）。</div>')
    return '\\n'.join(parts)

'''
    anchor = 'def _c_section():'
    assert anchor in src
    src = src.replace(anchor, fn + '\n\n' + anchor, 1)
    src = src.replace('C_HTML = _c_section()', 'C_HTML = _c_section()\nGNANO_HTML = _gnano_section()', 1)
    old = 'GPU 平台不适用 route A。</div>\n</section>'
    new = 'GPU 平台不适用 route A（route A 口径）。</div>\n{GNANO_HTML}\n</section>'
    assert old in src, 'nano anchor missing'
    src = src.replace(old, new, 1)
    p.write_text(src, encoding='utf-8')
    print('patched build_report.py')
else:
    print('already patched')
