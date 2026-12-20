#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""2026-12-17 清单 v7 复核 + GPU fault 臂 1000/1000 + D.1 GPU 1.2373 文档补丁（幂等）"""
import json
from pathlib import Path

ROOT = Path('/mnt/c/1/course-plan')
RUN = ROOT / 'run'

exec_path = RUN / '执行报告.md'
ledger_path = RUN / 'SOC项目方向执行台账.md'
board_path = RUN / '进度看板.md'
readme_path = RUN / 'README.md'
deliver_path = RUN / '交付说明.md'

# 1) 执行报告 §4bc
EXEC = """
## §4bc 清单 v7 逐项复核：GPU 平台 fault 臂 1000/1000 两臂 + D.1 GPU 1.2373 + A2 四臂真实化（2026-12-17 01:30）

**动机**：用户 2026-12-17 00:07 要求「依照《清单-个人-设计与分析.md》检查各项得分，能提升的尽量提升；实在无法提分，给最终交付文件夹」。复核中定位两处可提升的证据问题并修复。

**4bc.1 GPU 平台 1000 题 970/1000 → 1000/1000**
- 自评 v6 的 A2 GPU 前臂用官方 `run/gpu-results.json`（056d，1000 PASS），报告 §gpu 用本机重建 `run/gpu-results-r2.json`（970/1000），两处口径不一致；且 `run/dist/checklist_metrics.json` 的 `gpu_post_RTL` 曾因 `checklist_metrics.py` 把 `gpu_opt_compare.json` 的 ordinal 映射错（`P%d-MINI-%02d` + `seed=ordinal//100+1` 错位）全为 0。
- 根因：课程官方平台 RTL 的功能核是 **fault 变体** `sources/build/student-mini/gpu-fault/`（`student_mini_host_fault.inc`：kernel 在 status==6 时向 `0xE0000000` 发一次真实读，故障桥给该读打 tag 并回 `rsp_error`，存储适配器锁存到 DCR 0xFFF，assemble 才把 `UNSUPPORTED_BUS_INJECTION`+`device_fault=1` 判为 `BUS_ERROR`）。我们的两个重建臂（基线 `gpu/13df1469…`、优化 `gpu-opt`）用的是非故障 kernel（`student_mini_host.inc`），所以 30 条 dma-error 返回 status 6 但 `device_fault=0`。
- 修复：新写 `run/py/build_fault_functional.py` 生成两个 fault functional（只把 `student_mini.cu` 结尾的 host include 换成 `student_mini_host_fault.inc`，其余不变；修 Makefile 第 1 行 `VORTEX_BUILD :=` 指向自身目录）；`run/sh/fault_build2.sh` 以官方 `--boundary gpu-macro-boundary/e2d3…` + 各自 fault functional 重建平台：
  - base work `sources/build/student-mini/gpu-platform-rtl/206dede404dc431be6fe7a78a57a25213f243a3ae5d9f2895229ffeecc670d2e`（2m34s，GPU_PLATFORM_RTL_BUILD_STAGE_PASS）
  - opt work `sources/build/student-mini/gpu-platform-rtl/00372bfe366e21855ecf50acfbc3c218676b46b648cacd20e217c95710252351`（2m28s，同状态）
- 复跑：`run/sh/fault_run_full.sh base|opt` 各 8 shard × 3000 run（每臂 2m×8 并发，单臂约 22 min），assemble 修正为 `--functional-results` 用原始 SimX functional（`…/gpu-functional/simx-functional-056d.json`，sha `36b96ba9…`；传已组装的 `run/gpu-results.json` 会因 290 号 `BUS_ERROR` vs `UNSUPPORTED_BUS_INJECTION` 报 disagreement）。结果：
  - `run/gpu-fault-base-results.json`：**PASS 1000 / FAIL 0**, numeric_matches 1000；总 187,088,542 拍，p1 35,261,335 / p2 42,759,262 / p3 109,067,945
  - `run/gpu-fault-opt-results.json`：**PASS 1000 / FAIL 0**；总 134,027,053 拍，p1 32,203,845 / p2 34,116,641 / p3 67,706,567
  - 状态分布（两臂同）：OK 770 / NUMERIC_ERROR 150 / BAD_DESCRIPTOR 30 / BAD_LENGTH 20 / **BUS_ERROR 30**（dma-error 全部 device_fault=1）
- 报告 §gpu 的表格与 KPI 更新为 1000/1000 与上述分算子拍数（本机 vs 参考 164,136,783，1.140×）。

**4bc.2 D.1 GPU 与 A2 重算**
- `run/py/checklist_metrics.py` 重写：CPU 前/后臂 = `run/logs/cpuonly-os.log` / `cpuonly-o2b.log`；GPU 前/后臂 = `run/gpu-fault-base-results.json` / `run/gpu-fault-opt-results.json`；A2 按 6 组（cpu/gpu × p1/p2/p3）通过率平均并校验每 (op,case) 10 种子全过。
- 结果：**A2 四臂四类通过率全 1.0**（A2.1 36/36、A2.2 36/36、A2.3 18/18、A2.4 10/10；`run/dist/checklist_a2_rtl_arms.json`、`run/dist/checklist_metrics.json` `A2_calc`）；系数 0.7（缺布线后网表 1000 题）⇒ A2 = 11.2/16。
- GPU D.1：逐题几何 **1.2373**（p1 1.0816 / p2 1.1997 / p3 1.4612），总拍 187,088,542→134,027,053（1.3959×），**0 题变慢**（min 1.0220，最慢题快 2.2%）；CPU D.1：1.3916（0 变慢）。旧值 1.2244（186,669,248→134,495,598）保留于 `run/logs/gpu_opt_compare.json` 作历史。

**4bc.3 复核结论**
- 48 行逐项复核后总分 **90.2 维持**（A 34.2 / B 20 / C 20 / D 16）；**能补强的证据都已写入**：GPU 1000 题两臂 1000/1000、A2 四臂真实化、D.1 GPU 1.2373、报告 §gpu 改数、报告 §correct 加 route B 口径注、§nano 改口径注、优化档 flags 补 `-flto`（`run/py/build_report.py`）。
- 剩余 9.8 分不可提：A2 系数 +4.8（需两平台布线后网表 1000 题，GPU 门级 28.7 h/臂、4 格 ≥ 多日，CPU 缺 DFI harness）、D.2 ×2（同上 + 重签核）、A3.5 CPU +1（缺 CPU 门级 harness）。
- 文档：`run/清单个人-自评-v7.md`；`run/dist/checklist_ladder.json` 更新 L1/L3/L9/L10 注；报告重建 → `run/dist/report.pdf`、`run/dist/evidence-index.*`、`run/dist/submission-final.zip`、发布门重冻结；最终交付文件夹 `C:\\1\\course-plan\\最终交付\\`。
"""

if '## §4bc 清单 v7 逐项复核' not in exec_path.read_text(encoding='utf-8'):
    with exec_path.open('a', encoding='utf-8') as f:
        f.write(EXEC)
    print('appended §4bc')
else:
    print('§4bc exists')

# 2) 台账 §7.53
LEDGER = """
## §7.53 清单 v7 复核：GPU 平台 fault 臂 1000/1000 两臂 + D.1 GPU 1.2373 + A2 四臂（2026-12-17 01:30）

| 项 | 内容 |
|---|---|
| 根因 | 课程官方平台 RTL 的功能核是 fault 变体（`gpu-fault/`，`student_mini_host_fault.inc`）；我们重建两臂误用非故障 `host.inc` ⇒ 30 条 dma-error 返回 status 6、device_fault=0（970/1000） |
| 修复 | `run/py/build_fault_functional.py` 生成 base/opt 两个 fault functional；`run/sh/fault_build2.sh` 重建两臂平台（work `206dede4…` / `00372bfe…`）；`run/sh/fault_run_full.sh base|opt` 8 分片 × 3000 run；assemble 改 `--functional-results simx-functional-056d.json` |
| 结果 | 两臂 **1000/1000 PASS**（`run/gpu-fault-base-results.json` / `run/gpu-fault-opt-results.json`）；状态 OK 770 / NUMERIC 150 / BAD_DESCRIPTOR 30 / BAD_LENGTH 20 / BUS_ERROR 30（两臂同）；总拍 187,088,542→134,027,053 |
| A2 | `run/py/checklist_metrics.py` 重写，四臂真实化；A2_calc 6 组 × 四类全 1.0；系数 0.7；A2 = 11.2/16（`run/dist/checklist_metrics.json`、`checklist_a2_rtl_arms.json`） |
| D.1 GPU | 逐题几何 **1.2373**（p1 1.0816 / p2 1.1997 / p3 1.4612），0 题变慢（min 1.0220）；CPU 1.3916 |
| 总分 | 90.2 维持（A 34.2 / B 20 / C 20 / D 16）；剩余 9.8 分不可提（网表级 1000 题 / CPU harness） |
| 报告 | `run/py/build_report.py` 改 §gpu 表/KPI/说明、§correct/§nano 口径注、flags `-flto`、§score 摘要、v7 注；报告重建 80,694 字符 |
| 文档 | `run/清单个人-自评-v7.md`；阶梯 json 注更新；最终交付文件夹 `C:\\1\\course-plan\\最终交付\\` |
"""
if '## §7.53' not in ledger_path.read_text(encoding='utf-8'):
    with ledger_path.open('a', encoding='utf-8') as f:
        f.write(LEDGER)
    print('appended §7.53')
else:
    print('§7.53 exists')

# 3) 看板置顶
BOARD = """- **2026-12-17 01:30 清单 v7 逐项复核（总分 90.2 维持，证据补强）**：GPU 平台两臂 1000/1000 PASS（课程官方 fault 功能核 `student_mini_host_fault.inc`；先前 970/1000 是非故障 kernel 所致）—— work `206dede4…`（base 187,088,542 拍）/`00372bfe…`（opt 134,027,053 拍），30 条 dma-error 全 `BUS_ERROR`（`run/gpu-fault-{base,opt}-results.json`）；D.1 GPU 逐题几何 **1.2373**（p1 1.0816 / p2 1.1997 / p3 1.4612），0 题变慢；`checklist_metrics.py` 重写修 gpu_post 映射 bug → A2 四臂全 1.0、系数 0.7 → 11.2/16；报告 §gpu/§correct/§nano 同步并重建；自评 `run/清单个人-自评-v7.md`；最终交付文件夹 `C:\\1\\course-plan\\最终交付\\`。
"""
txt = board_path.read_text(encoding='utf-8')
marker = '- **2026-12-17 01:30 清单 v7 逐项复核'
if marker not in txt:
    lines = txt.splitlines(keepends=True)
    # insert after title line
    idx = 1
    while idx < len(lines) and not lines[idx].strip():
        idx += 1
    lines.insert(idx, BOARD)
    board_path.write_text(''.join(lines), encoding='utf-8')
    print('board prepended')
else:
    print('board entry exists')

# 4) README row
ROW = '| 清单自评 v7（逐项复核） | **90.2 / 100**（A 34.2 / B 20 / C 20 / D 16）：GPU 平台 fault 臂 1000/1000 两臂、D.1 GPU 1.2373、A2 四臂真实化（系数 0.7 → 11.2/16）；剩余 9.8 分全卡网表级 1000 题 / CPU harness | `run/清单个人-自评-v7.md`、`run/gpu-fault-base-results.json`、`run/gpu-fault-opt-results.json`、`run/dist/checklist_metrics.json` |\n'
t = readme_path.read_text(encoding='utf-8')
if '清单自评 v7' not in t:
    anchor = '| 清单自评 v6'
    i = t.find(anchor)
    if i >= 0:
        j = t.find('\n', i) + 1
        t = t[:j] + ROW + t[j:]
        readme_path.write_text(t, encoding='utf-8')
        print('readme row inserted')
    else:
        print('readme anchor not found')
else:
    print('readme row exists')

# 5) 交付说明 row
if deliver_path.exists():
    d = deliver_path.read_text(encoding='utf-8')
    if '24.' in d or '24．' in d:
        pass
    mark = '## 25. 清单 v7 逐项复核（2026-12-17 01:30）'
    add = """
## 25. 清单 v7 逐项复核（2026-12-17 01:30）

- GPU 平台 1000 题两臂（优化前/后）用课程官方 fault 功能核重建后各 **1000/1000 PASS**（`run/gpu-fault-base-results.json`、`run/gpu-fault-opt-results.json`）；D.1 GPU 逐题几何 **1.2373**（0 题变慢）；A2 四臂通过率 1.0、系数 0.7 → **11.2/16**（`run/dist/checklist_metrics.json`）。
- 清单 48 行逐项复核：**90.2 维持**（A 34.2 / B 20 / C 20 / D 16）；剩余 9.8 分不可提（布线后网表 1000 题 / CPU 门级 harness）。
- 自评：`run/清单个人-自评-v7.md`；最终交付文件夹 `C:\\1\\course-plan\\最终交付\\`。
"""
    if mark not in d:
        deliver_path.write_text(d.rstrip() + '\n' + add, encoding='utf-8')
        print('交付说明 appended §25')
    else:
        print('交付说明 §25 exists')

# 6) ladder json patch
lad = RUN / 'dist/checklist_ladder.json'
obj = json.loads(lad.read_text(encoding='utf-8'))
for lv in obj['levels']:
    if lv['id'] == 'L1':
        lv['note'] = ('双平台口径已并列：route A（CPU+加速器）score_project TOTAL=93.7；GPU 平台 1000 题两臂 fault 臂 1000/1000 PASS'
                      '（`run/gpu-fault-{base,opt}-results.json`，30 条 dma-error 全 BUS_ERROR）、GPU RTL 12 题与门级开放问题均已实测')
    if lv['id'] == 'L3':
        lv['note'] = ('RTL 四臂完成（CPU 前/后 = cpuonly-os/o2b；GPU 前/后 = gpu-fault-base/opt，四臂 1000/1000；P3 门级 330/330）；'
                      '布线后网表 1000 题未做（GPU 187,088,542 拍≈28.7 h/臂、CPU 缺 DFI harness）→ A2 系数 0.7（补到 1.0 可 +4.8），已如实登记')
    if lv['id'] == 'L9':
        lv['done'] = 'D.1 CPU 1.3916× / GPU 1.2373×；D.3 CPU 三档 / GPU 五变体消融；D.4 CPU 三指标 / GPU RTL 三指标；D.5 已有；D.2 两平台缺网表（0）'
        lv['note'] = 'D.1 CPU 1.3916× / GPU 1.2373×；D.3 CPU 三档 / GPU 五变体消融；D.4 CPU 三指标 / GPU RTL 三指标；D.5 已有；D.2 两平台缺网表 1000 题（0）→ D 16/20'
    if lv['id'] == 'L10':
        lv['note'] = 'v7 自评 90.2 已落地：report.html 80,694 字符（29 章）、报告 PDF、evidence-index 20 包/209 文件、submission-final.zip、release gate 10/10 PASS + freeze/verify；最终交付文件夹 最终交付/（364+ 文件）'
obj['remaining'] = [
    'A2 四格系数 0.7（缺布线后网表 1000 题；补到 1.0 可 +4.8）:+4.8',
    'D.2 有效晋升（缺网表 1000 题）:+4',
    'A3.5 CPU（缺 DFI harness）:+1',
]
obj['final_state_asof'] = '2026-12-17'
obj['self_doc'] = 'run/清单个人-自评-v7.md'
lad.write_text(json.dumps(obj, ensure_ascii=False, indent=2), encoding='utf-8')
print('ladder patched')
