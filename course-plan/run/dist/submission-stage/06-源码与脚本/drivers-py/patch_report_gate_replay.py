# -*- coding: utf-8 -*-
"""Record the gate-level replay result in the report builder + score (87.8 -> 88.7)."""
import io

P = '/mnt/c/1/course-plan/run/py/build_report.py'
s = io.open(P, encoding='utf-8').read()
def rep(old, new, cnt=1):
    global s
    n = s.count(old)
    assert n == cnt, (n, old[:60])
    s = s.replace(old, new)

# 1. 四格表：加速器"优化后 门级"一行由缺 -> 部分完成
rep(""" ['优化后 门级', '<span class="fail">缺</span>', '<span class="fail">缺</span>'],""",
    """ ['优化后 门级', '<span class="fail">缺</span>（CPU 平台须整 SoC 网表，不可行）', '<span class="pass">330/330</span>（P3 算子块门级回放，330 题 / 1,312,690 周期 / 0 mismatch）'],""")

# 2. 四格说明段：写清覆盖口径与门级回放做法
rep("""<div class="bad">当前覆盖率系数 0.5（缺门级两格）× 0.85（缺后端）——这是正确性项只拿 6.8/16 的直接原因。""",
    """<div class="bad">按 8 格计：完成 4 格（两平台 × 优化前/后 × RTL）+ 1 格部分（加速器优化后门级，330/1000 records）
⇒ 通过率 4.5/8 = 0.5625；评分表覆盖系数「缺后端任一格 ×0.85」⇒ 0.5625×16×0.85 ≈ <b>7.7/16</b>。门级回放方法见下。</div>
<div class="note"><b>门级回放怎么做（本轮新增）</b>：把<b>布线与 DRC 归零后的</b>网表 <code>p3_actcache_cur_unb/6_final.v</code>
（3,279,907 B，sha256 <code>fbf71b3b…</code>，25,969 实例）用 gatesim 编译成周期级引擎（4 s，36,607 net / 26,692 flop），
再对 330 条 P3 用例逐条做「RTL Verilator 跑出端口 VCD → 转成端口 trace → gatesim 重放 → 逐拍比对 12 个输出端口」：
<b>330/330 用例 0 mismatch、累计比对 1,312,690 个周期</b>，覆盖 OK/坏描述符/数值错误/总线错误全部类别。
采样相位需固定偏移 1 拍（RTL VCD 在时钟沿采到的是更新前的值），偏移量由 −3…+3 扫描确定（−1 时 0 差异、其余 ≥918 差异）。
证据：<code>run/wp3-p3/gate-batch-cur.json</code>、<code>run/signoff/gate-replay-20261213/</code>（含批量脚本与两份代表 trace/gatesim.json）。</div>""")

# 3. 自评行
rep("""['正确性', '算子正确性四格', '16', '6.8', 'RTL 两格齐（含 CPU 平台 1000 题优化前/后两档）；门级两格缺（L6 已定量证明本机不可行，§4am）'],""",
    """['正确性', '算子正确性四格', '16', '7.7', 'RTL 两格齐（含 CPU 平台 1000 题优化前/后两档）；门级：加速器 P3 算子块 <b>330/330、0 mismatch</b>（路由后网表 gatesim 重放，1,312,690 周期），CPU 平台门级需整 SoC 网表（不可行，§4am）'],""")
rep("""['<b>合计</b>', '', '<b>100</b>', '<b>87.8</b>',""",
    """['<b>合计</b>', '', '<b>100</b>', '<b>88.7</b>',""")

# 4. 口径说明段数字
rep("""若按「4 类 case 通过率 × 覆盖系数」读，则为 13.6/16，差 6.8 分。因此自评区间是 <b>81.8（Nano 严格）／85.8（本表）／92.6（四格按 case 通过率读）</b>；本表取中间口径并在表中同时标注严格值。""",
    """若按「4 类 case 通过率 × 覆盖系数」读，则为 13.6/16，差 6.8 分。因此自评区间是 <b>84.7（Nano 严格）／88.7（本表）／95.5（四格按 case 通过率读）</b>；本表取中间口径并在表中同时标注严格值。""")

# 5. 局限 L6 行
rep(""" ['L6', '门级四格缺', '<span class="no">本机不可行</span>', '综合把 2.148 Gbit 存储 mock 掉；保留存储需 ~1.36M 单元 → 22–96 h/格（§4am）'],""",
    """ ['L6', '门级四格', '<span class="pass">部分完成</span>', '加速器 P3 算子块：路由后网表 gatesim 重放 330/330、0 mismatch（本轮）；CPU 平台须整 SoC 网表 ⇒ 综合把 2.148 Gbit 存储 mock 掉，保留存储 ~1.36M 单元 → 22–96 h/格（§4am）'],""")

io.open(P, 'w', encoding='utf-8', newline='\n').write(s)
print('builder patched')

# score_project.py
Q = '/mnt/c/1/course-plan/run/py/score_project.py'
q = io.open(Q, encoding='utf-8').read()
old = "('算子正确性四格', 16, 6.8,"
assert q.count(old) == 1
q = q.replace(old, "('算子正确性四格', 16, 7.7,")
if '330/330' not in q:
    q = q.replace("'RTL 两格齐（含 CPU 平台 1000 题优化前/后两档）；门级两格缺（L6 已定量证明本机不可行，§4am）'",
                  "'RTL 两格齐；加速器 P3 算子块门级 330/330、0 mismatch（gatesim 重放路由后网表 1,312,690 周期）；CPU 平台门级不可行（整 SoC）'")
io.open(Q, 'w', encoding='utf-8', newline='\n').write(q)
print('score patched')
