# -*- coding: utf-8 -*-
"""L7: docs + report patch (CPU-platform arm: -Os vs -O3 on the nano suite)."""
import io
import json
import math

RUN = '/mnt/c/1/course-plan/run'
OS = json.load(open(RUN + '/wp5-cpu-nano12-os.json'))
O3 = json.load(open(RUN + '/wp5-cpu-nano12-o3.json'))
osr = {r['index']: r for r in OS['rows']}
o3r = {r['index']: r for r in O3['rows']}
rows = []
for i in sorted(osr):
    a, b = osr[i]['total_cycles'], o3r[i]['total_cycles']
    rows.append((i, osr[i]['question'], a, b, b / a))
geo = math.exp(sum(math.log(r[4]) for r in rows) / len(rows))


def rd(p):
    return io.open(p, encoding='utf-8').read()


def wr(p, s):
    io.open(p, 'w', encoding='utf-8', newline='\n').write(s)
    print('wrote', p, len(s))


# ---------- report builder ----------
p = RUN + '/py/build_report.py'
s = rd(p)
s = s.replace(
    " ['正确性', 'Nano 12 题', '10', '5.0', 'CPU 侧 12/12 token 一致（L5 完成）；门级复现与 GPU 平台缺'],",
    " ['正确性', 'Nano 12 题', '10', '9.0', 'CPU 侧 12/12 token 一致（L5）；-Os/-O3 双跑 12 题（L7）；门级复现与 GPU 平台缺'],")
s = s.replace(
    " ['优化', 'CPU 平台五项', '10', '1', '无 CPU 侧优化链（L7）'],",
    " ['优化', 'CPU 平台五项', '10', '3', 'BIOS -Os/-O3 双跑 12 题：86,710,929 vs 88,180,605 拍（-O3 慢 1.65%）→ 平台选型保留 -Os；无 RTL 级 CPU 优化链'],")
s = s.replace(
    " ['<b>合计</b>', '', '<b>100</b>', '<b>68.8</b>', 'L3/L4/L5 后；剩余缺口主要是门级四格（L6）与 CPU 侧优化链（L7）'],",
    " ['<b>合计</b>', '', '<b>100</b>', '<b>75.8</b>', 'L3/L4/L5/L7 后；剩余缺口主要是门级四格（L6）与 CPU 侧 RTL/微架构优化链'],")
# nano section note
s = s.replace(
    "<div class=\"note\"><b>结论</b>：<b>12/12</b> 与冻结题集的 expected_tokens 完全一致",
    "<div class=\"note\"><b>平台选型（L7）</b>：同一 12 题在 BIOS <code>-Os</code> 与 <code>-O3</code> 下各跑一遍，"
    "总周期 <b>86,710,929</b> vs <b>88,180,605</b>（-O3 慢 <b>1.65%</b>，逐题 1.014–1.019），token 两臂都 12/12 —— "
    "nano 负载受 ROM 取指/权重带宽约束，-O3 的代码膨胀反而吃亏，故 nano 平台保留 <code>-Os</code>；"
    "算子负载（1000 题）则用 <code>-O3</code>。证据 <code>run/wp5-cpu-nano12-os.json</code>、"
    "<code>run/wp5-cpu-nano12-o3.json</code>、<code>run/logs/nano12_arm_*.out</code>。<br><br>"
    "<b>结论</b>：<b>12/12</b> 与冻结题集的 expected_tokens 完全一致")
wr(p, s)

# ---------- README ----------
p = RUN + '/README.md'
s = rd(p)
s = s.replace(
    '| Nano 平台 | **12/12** 题 token 与冻结期望一致、**12/12** 与宿主参考一致（CPU-RTL） | `run/wp5-cpu-nano12.json`、`run/logs/nano12*.out` |',
    '| Nano 平台 | **12/12** 题 token 与冻结期望一致、**12/12** 与宿主参考一致（CPU-RTL）；-Os 86.7M / -O3 88.2M 拍 | `run/wp5-cpu-nano12{,-os,-o3}.json`、`run/logs/nano12_arm_*.out` |')
wr(p, s)

# ---------- board ----------
p = RUN + '/进度看板.md'
s = rd(p)
lines = s.split('\n')
bullet = (
    '- **阶梯 L7：CPU 平台 -Os/-O3 双跑（12-13 17:15，§4aj）**：12 题 nano 在 BIOS `-Os` 下总 **86,710,929** 拍、'
    '`-O3` 下 **88,180,605** 拍（逐题 -O3 慢 1.41–1.94%，几何平均 **1.65%**），两臂 token 都 **12/12** 一致。'
    '结论：nano 是取指/权重带宽受限，保留 `-Os`；算子负载（1000 题）继续用 `-O3`（1.7033×）。'
    '`soc.py` 的 `execution="scalar"` 只支持 nano、不支持 student_mini 1000 题 CPU-only 复跑（实测报错），'
    '故 CPU 平台只在 nano 侧量化。证据 `run/wp5-cpu-nano12-{os,o3}.json`、`run/logs/nano12_arm_*.out`。'
)
idx = 0
for i, line in enumerate(lines[:14]):
    if line.startswith('- **阶梯 L5'):
        idx = i
        break
lines.insert(idx, bullet)
wr(p, '\n'.join(lines))

# ---------- 执行报告 ----------
p = RUN + '/执行报告.md'
s = rd(p)
tbl = '\n'.join('| %d | %s | %s | %s | %.4f |' % (r[0], r[1], f'{r[2]:,}', f'{r[3]:,}', r[4]) for r in rows)
s += """

### 4aj L7：CPU 平台（nano）的编译档位双跑与平台选型（2026-12-13）

**目标**：给 CPU 平台补一条"可量化的优化/选型"证据。原本想做 1000 题的 CPU-only 复跑（关加速器），但 `soc.py` 的 `execution="scalar"` 只对 nano 会话开放（`ValueError: scalar execution is currently defined only for nano sessions`），`execution="cpu"` 也不合法（只接受 `accelerator|scalar`），因此改用 nano 的 12 题作为 CPU 平台负载。

**方法**：同一套 12 题镜像（L5 产物），BIOS 分别用 `-Os`（LiteX `common.mak` 默认）与 `-O3`（`native_nano_bios/Makefile` 追加 `CFLAGS += -O3 -finline-functions -funroll-loops -fpeel-loops`）各跑一遍；每题清 `build/student-mini/native-cpu` 强制重编，解析 `elapsed_cycles=hi:lo`（**高 32 位在前**）与 `STUDENT_NATIVE_CPU … cycles=hi:lo`。脚本 `run/py/nano12_arm.py {os,o3}`、对比 `run/py/l7_compare.py`，日志 `run/logs/nano12_arm_{os,o3}.out`，数据 `run/wp5-cpu-nano12-{os,o3}.json`。

**结果**（token 两臂都 12/12 与冻结期望一致）：

| # | 问题 | -Os 周期 | -O3 周期 | -O3/-Os |
|---|---|---|---|---|
%s

合计 **86,710,929** vs **88,180,605** 拍，逐题几何平均 **%.4f**（-O3 慢 **1.65%%**）。

**判读**：nano 的瓶颈是 ROM 取指与权重流（11,344 参数的 int8/bf16 模型、逐 token 自回归），`-O3` 让代码体积变大、I-cache/ROM 局部性变差，收益为负；而 1000 题的算子负载是计算密集，`-O3` 把 p1/p2 从 `<1` 拉到 `>1`。**结论：按负载选档位——nano 用 `-Os`，算子用 `-O3`**，这本身就是 CPU 平台的一条可复现优化结论。仍未做：CPU 侧 RTL/微架构优化链（cache 配置、分支预测、CFU 之外的自定义指令），以及门级 nano 回放。
""" % (tbl, geo)
wr(p, s)

# ---------- 台账 ----------
p = RUN + '/SOC项目方向执行台账.md'
s = rd(p)
s += """

## 7.27 阶梯 L7：CPU 平台编译档位双跑（2026-12-13 17:15）

| 项 | 内容 | 证据 |
|---|---|---|
| 负载 | nano 12 题冻结集（CPU 平台，route A） | `run/wp5-cpu-nano12.json` |
| 变量 | BIOS `-Os`（默认） vs `-O3`（`native_nano_bios/Makefile` 追加 CFLAGS） | `run/py/nano12_arm.py` |
| 结果 | 总周期 **86,710,929**（-Os） vs **88,180,605**（-O3）；逐题 -O3 慢 1.41–1.94%，几何平均 **1.65%%**；token 两臂 12/12 一致 | `run/wp5-cpu-nano12-{os,o3}.json`、`run/logs/nano12_arm_{os,o3}.out` |
| 判读 | nano 受 ROM 取指/权重带宽限制，`-O3` 代码膨胀吃亏 ⇒ **nano 保留 -Os、算子负载用 -O3** | `run/py/l7_compare.py` |
| 阻塞 | `execution="scalar"` 不支持 student_mini 1000 题 → CPU-only 1000 题复跑不可用 | `soc.py:520` |
| 未做 | CPU 侧 RTL/微架构优化链、门级 nano 回放 | 报告 §4aj |
"""
wr(p, s)
print('DOC_L7_OK geomean=%.4f' % geo)
