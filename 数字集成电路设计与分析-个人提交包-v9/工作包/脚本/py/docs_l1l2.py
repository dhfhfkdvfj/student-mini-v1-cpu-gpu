#!/usr/bin/env python3
"""把 L1(版本绑定)/L2(单文件报告) 的成果写进执行报告、台账、看板。"""
import io
import os
import re

RUN = '/mnt/c/1/course-plan/run'

REPORT_SEC = """
## 4ag 阶梯任务 L1/L2：版本绑定与单文件报告（2026-12-13）

**背景**：按 `report.html` 的评分口径自评 58.3 分后，用户要求"创建阶梯任务并依次运行，力求达到满分"。
阶梯共 9 级（L1 版本绑定 → L2 报告交付 → L3 修 p1/p2 回退 → L4 归因消融 → L5 Nano 12 题 →
L6 门级 ROM 预载 → L7 CPU 平台优化 → L8 理解/溯源 → L9 收尾）。本节记录 L1/L2。

**L1 版本绑定（完成）**
- 采集脚本 `run/sh/version_bind.sh`/`version_bind2.sh`/`version_bind3.sh`，产出 `run/版本绑定表.md`（9 节）：
  题面 SPEC `d7b8ee7f`、golden `42a25ab1`、records `9e35d5e9`、Nano `ptq.npz` `809472c0`
  （11,344 参数、父检查点 `fe4dbb64`）、Yosys 0.52 `fee39a32`、OpenROAD `e1f9f55d`、
  OpenSTA 2.3.1 `017aa5ee`、ORFS `5d5989f6`、liberty `ec0e1067`、终版 `6_final.{odb,def,v,sdc,spef,cdl,gds}` 全部 SHA256。
- 意义：原先"交付物是否被替换/是否同一版本"只能靠文件名，现在一条 `release_gate.py verify` 即可判定。

**L2 单文件报告（完成）**
- `run/py/collect_report_data.py` 从 `results.json`、`accel4-pow2.log`、`6_finish.rpt`、
  `structural_lvs.json`、`gds_stats.txt`、`g14_sweep.log`、`power-saif.json`、DRT 日志汇总出 `run/report/data.json`。
- `run/py/build_report.py` 用纯标准库生成 `run/report/report.html`（17 章、4 张内联 SVG、17 张表、~32 KB），
  章节：概览/赛道/时间线/1000 题矩阵/KPI/SPEC/正确性四格/Nano/剖析/优化链/物理/功耗/流量/晋升/自评/证据/局限。
- 数据一致性：报告数字与 `score_speedup.py` 逐一核对（ALL 1.2059、p3 3.2325、p2 0.6688、p1 0.8257）。
- DRC 曲线补全为完整 10 点：**262,121 → 68,301 → 49,526 → 2,415 → 236 → 171 → 104 → 97 → 51 → 0**。
- 布线 DRC 0 的证据改用 signoff 副本 `run/signoff/gates-20261212/5_2_route_more_drc.rpt`（0 B，原报告文件在 12-13 清理时删除）；
  GDS 级 DRC 明确标注"块级 0、整芯片因 KLayout 单线程 13 h 20 min 未完成"，不夸大。
- 结构校验：`run/sh/check_report_html.sh` → 17 section 全闭合、doctype 正常、无模板残留。
- 配套交付入口 `run/README.md` 与 `run/贡献与引用.md`（贡献四类 + 外部引用 + 未声明事项）。
"""

LEDGER_SEC = """
### 7.24 阶梯 L1/L2：版本绑定与单文件报告（2026-12-13）

| # | 任务 | 判据 | 结果 | 证据 |
|---|---|---|---|---|
| L1 | 版本绑定 | 题面/数据/工具/RTL/产物逐项有版本或 SHA，且写入发布门 | **完成**，215 文件冻结 | `run/版本绑定表.md`、`manifest-20261213T081820Z.json` |
| L2 | 单文件报告 | 一份 HTML 覆盖评分要求的全部分项，数字与脚本一致 | **完成**，17 章 / 32 KB | `run/report/report.html`、`data.json`、`check_report_html.sh` |
| L2b | 交付入口 | 评审不读代码也知道结论与复现路径 | **完成** | `run/README.md`、`run/贡献与引用.md` |
| L3 | 修 p1/p2 回退 | p1/p2 回退（0.83/0.67）定位到可改的 RTL 层并修到 ≥1.0 | 待做 | — |
| L4 | 归因消融 | 关掉行缓存的每算子拍数与硬件计数器一致 | 待做 | — |
| L5 | Nano 12 题 | 12 题重跑并补 ITL/TPOT/E2E 的逐题表 | 部分（ITL 已补） | `run/WP4-ITL-序列.md` |
| L6 | 门级 ROM 预载 | 门级重放与 RTL 位精确一致 | 待做（根因已定位：综合丢失 `$readmemh`） | `run/_soc_trace_notes.md` |
| L7 | CPU 平台优化 | CPU 平台相对基线有可归因的加速 | 待做 | — |
| L8 | 理解/溯源 | 每个数字能指到脚本与日志 | 进行中 | 各节证据列 |
| L9 | 收尾 | 发布门 verify 通过、文档同步 | 待做 | — |
"""

BOARD_BULLET = (
    "- **阶梯 L1/L2：版本绑定 + 单文件报告（12-13 16:25，§4ag）**："
    "①`run/版本绑定表.md` 把题面/数据集/工具链/RTL/终版产物全部锁 SHA（发布门冻结 215 文件，fp `ce2f19f9fc58a942…`）；"
    "②`run/report/report.html` 17 章单文件报告（~32 KB、4 张 SVG、17 张表）由 `collect_report_data.py` + `build_report.py` 生成，"
    "数字与 `score_speedup.py` 逐一核对（ALL 1.2059、p3 3.2325、p2 0.6688、p1 0.8257）；"
    "③DRC 曲线补全 262,121→…→0，GDS 级 DRC 如实标注「块级 0、整芯片未完成」；"
    "④新增交付入口 `run/README.md` 与 `run/贡献与引用.md`。L3 起修 p1/p2 回退。\n"
)


def read(p):
    with io.open(p, encoding='utf-8') as f:
        return f.read()


def write(p, s):
    with io.open(p, 'w', encoding='utf-8', newline='\n') as f:
        f.write(s)


# 执行报告：若已有 §4ag 则替换段，否则追加
rp = os.path.join(RUN, '执行报告.md')
txt = read(rp)
if '## 4ag 阶梯任务 L1/L2' in txt:
    txt = re.sub(r'\n## 4ag 阶梯任务 L1/L2.*\Z', '\n', txt, flags=re.S)
txt = txt.rstrip('\n') + '\n' + REPORT_SEC
write(rp, txt)
print('report bytes', len(txt.encode()))

# 台账：追加 §7.24
lp = os.path.join(RUN, 'SOC项目方向执行台账.md')
lt = read(lp)
if '### 7.24 阶梯 L1/L2' in lt:
    lt = re.sub(r'\n### 7\.24 阶梯 L1/L2.*\Z', '\n', lt, flags=re.S)
lt = lt.rstrip('\n') + '\n' + LEDGER_SEC
write(lp, lt)
print('ledger bytes', len(lt.encode()))

# 看板：删旧条目后插到首个 "- **" 之前
bp = os.path.join(RUN, '进度看板.md')
bt = read(bp)
bt = re.sub(r'- \*\*阶梯 L1/L2：版本绑定 \+ 单文件报告.*?\n', '', bt)
idx = bt.find('- **')
bt = bt[:idx] + BOARD_BULLET + bt[idx:]
write(bp, bt)
print('board bytes', len(bt.encode()))
