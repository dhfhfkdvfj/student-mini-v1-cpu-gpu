"""Write the whole-chip signoff docs: report §4aw, ledger §7.45, dashboard entry, README row."""
import io
import os

RUN = "/mnt/c/1/course-plan/run"

REPORT_ADD = """

## §4aw 整芯片签核（G1–G14）：CPU SoC 64.3%、GPU 46.4%（2026-12-14 15:15）

按 `SOC-双芯片签核推进指南-2026-12-11.md`（v1.0）的 14 个签核门，对包内给的 **v5 物理数据库**（`physical/{cpu,gpu}/top/`：`6_final.v.gz`、
`6_final.def`、`6_final.spef.gz`、`6_final.sdc`、`completion.json`、ORFS `logs/6_report.json`、`logs/6_finish.rpt.gz`）逐门复核。
**包内没有 GDS、没有 LVS 报告、没有版图 DRC 结果**，所以「签核」只能是「数据库级 + 独立 STA + 结构对账」的签核，不是流片签核。

### 4aw.1 做法（三条独立线，都不复用包内数字）

1. **独立 STA**：自己的 OpenSTA 重读 `6_final.v.gz` + `6_final.spef.gz` + `6_final.sdc`（sky130 HD Liberty + 包内 abstract 宏 Liberty），
   CPU 顶层 57,397 实例 / 31,006 寄存器 / 42 s，GPU 顶层 132 实例 / 7,537 寄存器 / 2 s；
   另把 25 个 ROM bank、4 个 GPU 象限当独立块各跑一遍（`run/py/chip_sta_all.py`、`run/sh/sta_blocks.sh`）。
2. **结构对账**：DEF 的 COMPONENTS/PINS/NETS 与网表逐类目比（`run/py/chip_audit.py`）。
3. **声明回查**：`completion.json` 的 `route_metrics`/`report_metrics`/`macro_audit`/`antenna_rounds` 与 ORFS 报告原文逐字段核对。

### 4aw.2 结论表（四档：PASS / PARTIAL / FAIL / NOT VERIFIABLE）

| 门 | CPU SoC | GPU |
|---|---|---|
| G1 前端一致性 | PASS（1000/1000 RTL 位精确 + 330/330 门级回放 + nano 12/12） | PARTIAL（970/1000，30 条 dma-error 为 fault bridge 未触发） |
| G2 功能位精确 | PASS | PARTIAL（同上，优化前后 1000/1000 一致） |
| G3 门级等价 | PARTIAL（P3 算子 330 条门级；整芯 1.36M 单元，22–96 h/格不可行） | NOT VERIFIABLE（无 GPU 门级网表） |
| G4 引脚一致性 | PASS（结构） | PASS（结构） |
| G5 SDC / 时钟 | PASS（单时钟 10 ns，0 false_path；fmax 100.652 MHz） | FAIL（fmax 99.587 MHz < 100 MHz） |
| G6 Setup | PARTIAL（声明 +0.0648 ns，我们只能复算到 +1.1408，缺宏 Liberty） | FAIL（−0.0414961 ns，1 条违例；复算 −0.04149925） |
| G7 Hold | PARTIAL（声明 +0.3252 / 复算 +0.2189） | PASS（声明 +0.48474 / 复算 +0.484738） |
| G8 独立 STA 引擎 | PARTIAL（引擎跑通，输入缺宏时序） | PASS（与包内差 3.15 fs） |
| G9 DRC / DRV | PARTIAL（route DRC 0，但 max_slew 581 / max_cap 52 违例；版图 DRC 无法复核） | PARTIAL（声明 0，无版图可复核） |
| G10 天线 | PARTIAL（6 轮清零、插 1,576 二极管，无版图复核） | PARTIAL（1 轮清零、41 二极管） |
| G11 宏 / PDN | PASS（结构：37 宏双向对上、电源脚 74 连接 0 失败） | PARTIAL（4 象限宏对上，内部 37 存储器宏悬空输出 37 脚） |
| G12 LVS | PARTIAL（结构相等 57,360；4,327 天线二极管不在网表） | PARTIAL（结构相等 128+4；41 二极管不在网表） |
| G13 GDS / 流片数据 | NOT VERIFIABLE（包内无 GDS） | NOT VERIFIABLE（同） |
| G14 功耗 | PARTIAL（向量无关 0.187 W ≈ 指南 188.9 mW；工作负载功耗缺 SAIF） | PARTIAL（顶层抽象视角 1.3 mW，不可当全芯） |
| **完成度（PASS=1，PARTIAL=0.5）** | **9/14 = 64.3%**，判定「条件性不通过」 | **6.5/14 = 46.4%**，判定「签核不通过（时序）」 |

### 4aw.3 关键实测与缺陷

- **GPU 可复现**：setup −0.04149925 vs 声明 −0.0414961（差 **3.15 fs**）、hold +0.4847380 vs 声明 +0.48474 ⇒ 包内 GPU 时序数据自洽，**它本身就不收敛**（fmax 99.59 MHz、1 条违例），不是我们引擎的问题。
- **CPU 不可闭合**：我们复算 +1.1408 ns 比声明 +0.0648 ns 乐观 1.08 ns，差值可完全由「包内没给 25 个 ROM bank / 12 个 SRAM 的时序 Liberty」解释（宏内部路径不在我们的网表里）；因此**声明读数无法独立确认，也不能推翻**。
- **CPU 功耗可复现**：向量无关 0.187 W 与指南 188.9 mW / 202.67 mW 落在 1% 内 ⇒ 指南的 CPU 功耗口径与我们的 STA 一致。
- **结构性缺陷（两芯片都有）**：DEF 里布了天线二极管（CPU 4,327 / GPU 41），但 `6_final.v` 里**没有这些实例** ⇒ 网表与版图在二极管上不闭合；
  CPU 还有 max_slew 581 / max_cap 52 条 DRV 违例没清；GPU 有 37 个宏信号脚未布线（悬空输出）。
- **两个 `physical_evidence_complete=false`**：包内自己给的理由都是「macro access and PDN connectivity pass; **workload power remains**」⇒ 功耗是官方承认的缺口。

### 4aw.4 四件「无法复核」的事（写清边界，不用声明顶替实测）

1. **GDS**：包内两个芯片都没有 `.gds`（指南引用 CPU 553 MB / GPU 1.4 GB），版图类检查一条也做不了 ⇒ G13 记 NOT VERIFIABLE。
2. **版图 DRC**：无 GDS 就无 KLayout 结果，`route_drc_errors=0` 只是布线器口径 ⇒ G9 两芯片都只能 PARTIAL。
3. **LVS**：无 `.lvsdb`/`.lvs.rpt`，只能做结构对账（单元数/宏数/端口名），提取层连接无法比 ⇒ G12 PARTIAL。
4. **宏内时序**：ROM/SRAM 只有 abstract Liberty（无内部路径），CPU 的 setup/hold 声明无法用我们的引擎闭合 ⇒ G6/G7/G8 PARTIAL。

### 4aw.5 交付与自评

- 交付包 `run/physical-signoff/`：`README.md`（判定表 + 立场）、`gates.csv`（28 行逐门）、`cpu/signoff.json`、`cpu/SIGNOFF.md`、
  `gpu/signoff.json`、`gpu/SIGNOFF.md`、`SHA256SUMS`；生成脚本 `run/py/build_signoff.py`（可重跑，数字全部来自上述证据文件）。
- 报告新增第 25 章「整芯片签核」（导航 `#chip`），KPI 卡与逐门表直接读 `signoff.json`，不手抄。
- **自评不变**：评分表 100 分里没有「签核门」这一项，这轮的价值是把「物理声明」换成可核对、可复现的证据链（报告/理解/证据三类受益已计入 93.7）。
  诚实结论：**CPU SoC 条件性不通过、GPU 不通过（setup 不收敛）**，两者都不能宣称「整芯片签核通过」。
"""

LEDGER_ADD = """

## 7.45 整芯片签核（G1–G14）：CPU 64.3% / GPU 46.4%（2026-12-14 15:15）

| 项 | 内容 |
|---|---|
| 输入 | 包内 v5 物理库 `physical/{cpu,gpu}/top/`：`6_final.v.gz`、`6_final.def`、`6_final.spef.gz`、`6_final.sdc`、`completion.json`、ORFS `logs/6_report.json`、`logs/6_finish.rpt.gz`（**无 GDS / 无 LVS / 无版图 DRC**） |
| 做法 | ① 自己的 OpenSTA 重读网表+SPEF+SDC（CPU 57,397 实例 / 31,006 寄存器 / 42 s；GPU 132 / 7,537 / 2 s）；② DEF↔网表结构对账；③ `completion.json` 与 ORFS 报告逐字段回查 |
| 结论 | **CPU 9/14 = 64.3%，条件性不通过**（PASS 5 / PARTIAL 8 / NV 1）；**GPU 6.5/14 = 46.4%，不通过（setup）**（PASS 3 / PARTIAL 7 / FAIL 2 / NV 2） |
| 可复现 | GPU setup −0.04149925 vs 声明 −0.0414961（差 3.15 fs）、hold +0.4847380 vs +0.48474 ⇒ GPU 数据自洽且确实不收敛（fmax 99.59 MHz） |
| 不可闭合 | CPU setup 复算 +1.1408 vs 声明 +0.0648（缺 25 ROM + 12 SRAM 的时序 Liberty，宏内路径不在网表） |
| 可复现 | CPU 向量无关功耗 **0.187 W** ≈ 指南 188.9 mW（1% 内） |
| 结构缺陷 | DEF 天线二极管不在网表（CPU 4,327 / GPU 41）；CPU max_slew 581 / max_cap 52 DRV 违例；GPU 37 个宏信号脚未布线 |
| 边界 | G13 GDS、版图 DRC、LVS、宏内时序四类「无法复核」，一律记 NOT VERIFIABLE / PARTIAL，不用声明顶替 |
| 交付 | `run/physical-signoff/{README.md,gates.csv,SHA256SUMS,cpu/{signoff.json,SIGNOFF.md},gpu/{signoff.json,SIGNOFF.md}}`；报告第 25 章 `#chip` |
| 自评 | 不变（**93.7**）；评分表无签核门条目，本轮价值在证据链与物理类判断的可核性 |
"""

DASH_ADD = (
    "- **2026-12-14 15:15 整芯片签核（G1–G14）：CPU 64.3% / GPU 46.4%，两个芯片都不能宣称通过**："
    "用包内 v5 物理库（DEF/SPEF/SDC/网表，**无 GDS/LVS/版图 DRC**）做三条独立复核 —— 自己的 OpenSTA 重读"
    "（CPU 57,397 实例 42 s、GPU 132 实例 2 s）、DEF↔网表结构对账、completion.json 与 ORFS 报告逐字段回查。"
    "结论：**CPU 条件性不通过**（声明 setup +0.0648 ns 无法闭合，我们复算 +1.1408 因缺 25 ROM/12 SRAM 的 Liberty；"
    "max_slew 581 / max_cap 52 违例；4,327 天线二极管不在网表）；**GPU 不通过（setup）**（−0.0414961 ns、1 条违例、"
    "fmax 99.59 MHz，我们独立复算 −0.04149925，差 3.15 fs ⇒ 数据自洽，确实不收敛）。可复现项：CPU 向量无关功耗 "
    "0.187 W ≈ 指南 188.9 mW（1% 内）。交付 `run/physical-signoff/`（README + gates.csv 28 行 + 两芯片 signoff.json/"
    "SIGNOFF.md + SHA256SUMS），报告新增第 25 章 `#chip`；自评不变 93.7（§4aw / §7.45）\n"
)


def append(path, text):
    with io.open(path, "a", encoding="utf-8") as f:
        f.write(text)
    print("appended", text.strip().splitlines()[0][:60], "->", os.path.basename(path))


append(os.path.join(RUN, "执行报告.md"), REPORT_ADD)
append(os.path.join(RUN, "SOC项目方向执行台账.md"), LEDGER_ADD)

# dashboard: insert right after the front-matter bullet block start (first '- **' line)
dpath = os.path.join(RUN, "进度看板.md")
lines = io.open(dpath, encoding="utf-8").read().splitlines(True)
idx = next(i for i, ln in enumerate(lines) if ln.startswith("- **"))
lines.insert(idx, DASH_ADD)
io.open(dpath, "w", encoding="utf-8").writelines(lines)
print("dashboard entry inserted at line", idx + 1)

# README deliverables row
rpath = os.path.join(RUN, "README.md")
s = io.open(rpath, encoding="utf-8").read()
anchor = "| `run/dist/report-top.png` / `negative-results-top.png` |"
row = ("| `run/physical-signoff/` | 整芯片签核包：CPU SoC / GPU 各 14 门（G1–G14）判定 + 依据 + 指纹 | "
       "7 文件 / 28 行 gates.csv |\n")
if "run/physical-signoff/" not in s and anchor in s:
    s = s.replace(anchor, row + anchor, 1)
    io.open(rpath, "w", encoding="utf-8").write(s)
    print("README row inserted")
else:
    print("README row skipped (already present or anchor missing)")
