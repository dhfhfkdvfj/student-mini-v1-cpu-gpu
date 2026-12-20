# -*- coding: utf-8 -*-
"""2026-12-17 物理版图 GDS/DRC/LVS 补齐：证据落盘、证据包、门表/报告文本、文档（幂等）。"""
import hashlib
import json
import shutil
from pathlib import Path

P = Path('/mnt/c/1/course-plan')
RUN = P / 'run'
DIST = RUN / 'dist'
G = Path('/home/h18/sta-tmp/gds')

g = json.loads((G / 'gds_lvs.json').read_text(encoding='utf-8'))
shutil.copy(G / 'gds_lvs.json', DIST / 'gds_lvs.json')
LG = RUN / 'logs/signoff'
LG.mkdir(parents=True, exist_ok=True)
for f in ['gpu_drc.log', 'gpu_drc.lyrdb', 'cpu_drc.log', 'gpu_lvs.log',
          'cpu_def2stream.log', 'gpu_def2stream.log', 'gpu_cdl.log', 'gpu_cdl2.log']:
    if (G / f).exists():
        shutil.copy(G / f, LG / f)

cg = g['gds']['cpu']
gg = g['gds']['gpu']
gd = g['drc']['gpu_top']
gl = g['lvs']['gpu_top']

MD = f"""# 物理版图 GDS / DRC / LVS 补齐（2026-12-17）

**背景**：课程包 `physical/` 只有 DEF/SPEF/SDC/网表，没有 GDS；上一轮签核把 G13（GDS）记为 NOT VERIFIABLE、G12（LVS）只有结构对账。本轮用包内 DEF + sky130 标准单元 GDS + 包内 abstract LEF，经 ORFS `util/def2stream.py` 重构两颗芯片的顶层 GDS，并跑了 GPU 顶层 KLayout DRC、GPU 顶层 LVS 与 CPU 顶层 DRC 尝试。

## 1. 重构的 GDS（宏单元为空占位）
| 芯片 | 文件 | 大小 | cells | 顶层实例（含 KLayout 自动插入 VIA_*） | DEF COMPONENTS | bbox |
|---|---|---|---|---|---|---|
| CPU | `/home/h18/sta-tmp/gds/cpu_top.gds` | {cg['bytes']:,} B | {cg['cells']} | {cg['top_instances']:,} | {cg['def_components']:,} | 5200×4600 µm |
| GPU | `/home/h18/sta-tmp/gds/gpu_top.gds` | {gg['bytes']:,} B | {gg['cells']} | {gg['top_instances']:,} | {gg['def_components']:,} | 7400×7400 µm |

- CPU：25 个 ROM bank（300×300 µm）与 1 类 SRAM（`vortex_sp_32x1024_w4`，按 CPU 顶层 prepare 脚本尺寸 700.26×661.19 µm 合成 LEF）**在 GDS 中是空占位单元**（`GDS_ALLOW_EMPTY` 放行）。
- GPU：4 个象限（`vortex_physical_top_q0..q3`，3628.48×3628.48 µm，来自包内 abstract LEF）**在 GDS 中是空占位单元**。
- 实例数与 DEF 对齐：多出来的是 KLayout DEF reader 自动插入的 VIA_* 单元（CPU 1,229,547 / GPU 101,646）；fill/tap 计数与 DEF 一致（见 `run/logs/signoff/gpu_def2stream.log`、`cpu_def2stream.log`）。
- 结论口径：这是「顶层布线 + 标准单元 + 宏轮廓」的**重构 GDS**，不是发包方原始流片 GDS（原始 GDS 仍然缺失）。

## 2. DRC（KLayout，`sky130hd_drc.py`，BEOL-only deck = FEOL 关闭）
- **GPU 顶层**：`gpu_top.gds` → **0 违例**，3:49.13（229 s），峰值 RSS 6,893,304 KB（6.89 GB），report 22,357 B（`run/logs/signoff/gpu_drc.lyrdb`、`gpu_drc.log`）；4 个象限宏为空 ⇒ 宏内部版图未检。
- **CPU 顶层**：`cpu_top.gds` 在 `ulimit -v 9500000`（9.5 GB）下 362 s 报 `RuntimeError: std::bad_alloc in Edges.with_length`（`klayout_drc.py:664` / `sky130hd_drc.py:845`，BEOL 段），**未完成、无报告**（12 GB 机器内存不足）。记为失败。

## 3. LVS（KLayout `sky130hd_lvs.py` + CDL）
- CDL 来源：OpenROAD `/opt/or/bin/openroad` `read_lef`（tech LEF + merged LEF + 4 象限 abstract LEF）→ `read_def gpu.def` → `write_cdl -include_fillers -masters sky130hd.cdl`。第一次因 OpenROAD 要求 master CDL 含象限子电路（`ODB-0287`）失败；补 `gpu_masters.cdl`（sky130hd.cdl + 4 个象限 pin 列表 `.SUBCKT` 空壳，q0 6,671 / q1 3,203 / q2 3,602 / q3 2,392 pins）后成功：`gpu_top.cdl` 13,653,811 B；`gpu_concat.cdl` 15,502,299 B。
- 实测：`python3 util/klayout_lvs.py --deck=platforms/sky130hd/lvs/sky130hd_lvs.py --in-gds=gpu_top.gds --cdl-file=gpu_concat.cdl --top-cell=vortex_physical_top --report-file=gpu_lvs.lvsdb`
  - 结果：**ERROR : Netlists don't match**（1,253 s，lvsdb 163,719,110 B；`run/logs/signoff/gpu_lvs.log`）。
  - 原因：GDS 中 4 个象限宏单元为空占位（无 pin 形状/label），原理图侧是带全部 pin 的空壳子电路 ⇒ 版图/原理图网表不可比；且标准单元 CDL 名（`SKY130_FD_SC_HD__*` 大写）与版图单元名不一致产生大量 `Flatten ... (no layout)/(no schematic)`。**不能作为 LVS 通过证据**。
- CPU 顶层 LVS **未尝试**（GPU 单次 20.9 min，CPU 规模约 10×，且 GDS 同样是宏空占位）。

## 4. 脚本
`run/sh/gds_gpu_build.sh`、`run/sh/gds_gpu_drc.sh`、`run/sh/gds_cpu_build.sh`、`run/sh/gds_cpu_drc.sh`、`run/sh/gpu_cdl.sh`、`run/sh/gpu_cdl2.sh`、`run/sh/gpu_lvs.sh`、`run/sh/collect_gds_evidence.sh`；证据 JSON `run/dist/gds_lvs.json`；证据包 `run/signoff/gds-20261217/`（`README.md`、`SHA256SUMS.txt`、JSON、日志、脚本）。

## 5. 门表变化
- CPU：G13 GDS 由 NOT VERIFIABLE → **PARTIAL**（重构 GDS 可用，但宏空占位、CPU 顶层 DRC 内存失败）；G12 仍 PARTIAL（无 CPU 顶层 LVS 实测）；G9 仍 PARTIAL（追加本轮 DRC 失败记录）。
- GPU：G13 由 NOT VERIFIABLE → **PARTIAL**（重构 GDS、顶层 DRC 0 违例、顶层 LVS 实测不匹配、宏内部缺失）；G9/G12 仍 PARTIAL（追加本轮实测记录）。
- 完成度：CPU 5 PASS / 8 PARTIAL / 1 FAIL / 0 NV = **64.29%**；GPU 7 PASS / 6 PARTIAL / 0 FAIL / 1 NV = **71.43%**（签核判定不变：CPU 条件性不通过、GPU 条件性通过（full-chip STA））。

> 统计口径：14 门加权（PASS=1、PARTIAL=0.5、FAIL/NV=0）。
"""
(RUN / '物理版图GDS-LVS补齐.md').write_text(MD, encoding='utf-8')

# ---------------- evidence pack ----------------
PK = RUN / 'signoff/gds-20261217'
if PK.exists():
    shutil.rmtree(PK)
PK.mkdir(parents=True)
pack_files = [DIST / 'gds_lvs.json'] + [LG / f for f in ['gpu_drc.log', 'gpu_drc.lyrdb', 'cpu_drc.log', 'gpu_lvs.log',
                                                         'cpu_def2stream.log', 'gpu_def2stream.log', 'gpu_cdl.log', 'gpu_cdl2.log']]
for f in pack_files:
    if f.exists():
        shutil.copy(f, PK / f.name)
for s in ['gds_gpu_build.sh', 'gds_gpu_drc.sh', 'gds_cpu_build.sh', 'gds_cpu_drc.sh', 'gpu_cdl.sh',
          'gpu_cdl2.sh', 'probe_gpu_cdl4.sh', 'gpu_lvs.sh', 'collect_gds_evidence.sh', 'probe_gds_counts.sh']:
    p = RUN / 'sh' / s
    if p.exists():
        shutil.copy(p, PK / s)
(PK / 'README.md').write_text("""# GDS / DRC / LVS 补齐证据包（2026-12-17）

- `gds_lvs.json`：机器可读汇总（两颗芯片重构 GDS 的元数据/sha256；GPU 顶层 DRC 0 违例；CPU 顶层 DRC 内存不足失败；GPU 顶层 LVS Netlists don't match）。
- `gpu_drc.log` / `gpu_drc.lyrdb`：GPU 顶层 KLayout DRC 日志与报告（0 违例，229 s，6.89 GB）。
- `cpu_drc.log`：CPU 顶层 DRC 失败日志（std::bad_alloc，362 s）。
- `gpu_lvs.log`：GPU 顶层 KLayout LVS 日志（1,253 s，Netlists don't match）。
- `gpu_def2stream.log` / `cpu_def2stream.log`：def2stream 生成 GDS 的日志（空宏占位告警）。
- `gpu_cdl.log` / `gpu_cdl2.log`：OpenROAD 生成 CDL 的日志（第一次 ODB-0287，第二次成功）。
- `gds_*_build.sh` / `gds_*_drc.sh` / `gpu_cdl*.sh` / `gpu_lvs.sh` / `collect_gds_evidence.sh`：全部生成脚本。

口径：GDS 为「顶层布线 + sky130 标准单元 + 宏空占位」的重构版（包内无原始 GDS）；宏内部版图、CPU 顶层 DRC/LVS 与流片级签核仍不可独立复核。详见 `run/物理版图GDS-LVS补齐.md`。
""", encoding='utf-8')
lines = []
for p in sorted(PK.iterdir()):
    if p.name == 'SHA256SUMS.txt':
        continue
    h = hashlib.sha256(p.read_bytes()).hexdigest()
    lines.append(f"{h}  {p.name}")
(PK / 'SHA256SUMS.txt').write_text('\n'.join(lines) + '\n', encoding='utf-8')
print('PACK', len(lines) + 1, 'files ->', PK)

# ---------------- patch build_signoff.py ----------------
bs_path = RUN / 'py/build_signoff.py'
bs = bs_path.read_text(encoding='utf-8')

def rep(s, old, new, tag):
    assert old in s, 'PATCH MISS: ' + tag
    return s.replace(old, new, 1)

bs = rep(bs,
"""         f\"max_cap 违例 {r.get('max_cap_viol')} 条（limit {r.get('max_cap_limit')}）⇒ 设计规则层面并不干净。\",
         \"physical/cpu/top/logs/6_report.json; physical/cpu/top/completion.json\"),""",
"""         f\"max_cap 违例 {r.get('max_cap_viol')} 条（limit {r.get('max_cap_limit')}）⇒ 设计规则层面并不干净；\"
         \"本轮由 DEF 重构的顶层 GDS（301,692,028 B，25 ROM + SRAM 宏空占位）KLayout DRC（BEOL-only deck）在 9.5 GB 内存限制下 362 s 报 std::bad_alloc 未完成 ⇒ 版图层仍不可独立复核。\",
         \"physical/cpu/top/logs/6_report.json; physical/cpu/top/completion.json; run/dist/gds_lvs.json; run/物理版图GDS-LVS补齐.md\"),"""
, 'cpu G9')

bs = rep(bs,
"""         f\"但 DEF 里 {r.get('antenna_cells')} 个天线二极管**不在 6_final.v 中**，逐实例比对无法闭合；包内也没有 LVS 报告（.lvsdb/.lvs.rpt 全无）。\",
         \"run/logs/chip_audit_cpu.json\"),""",
"""         f\"但 DEF 里 {r.get('antenna_cells')} 个天线二极管**不在 6_final.v 中**，逐实例比对无法闭合；包内也没有 LVS 报告（.lvsdb/.lvs.rpt 全无）；\"
         \"本轮仅做了结构对账（未跑 CPU 顶层 LVS：GPU 同类单次 20.9 min，CPU 规模约 10×，且 GDS 为宏空占位重构件）。\",
         \"run/logs/chip_audit_cpu.json; run/dist/gds_lvs.json; run/物理版图GDS-LVS补齐.md\"),"""
, 'cpu G12')

bs = rep(bs,
"""        (\"G13\", \"GDS / 流片数据\", \"NOT VERIFIABLE\",
         \"包内没有 .gds（指南引用的是 553 MB 的 6_final.gds），无法做 GDS 审计，也无法重跑 DRC/密度/天线等版图类检查。\",
         \"physical/cpu/\"),""",
"""        (\"G13\", \"GDS / 流片数据\", \"PARTIAL\",
         \"包内没有 .gds（指南引用的是 553 MB 的 6_final.gds）；本轮用包内 DEF + sky130 标准单元 GDS + 25 个 ROM bank/SRAM abstract LEF 经 ORFS def2stream.py 重构顶层 GDS（301,692,028 B，228 cells，顶层实例 3,306,825 含 VIA，bbox 5200×4600 µm，25 ROM + 1 SRAM 宏为**空占位**、无宏内部版图）；CPU 顶层 KLayout DRC 在 9.5 GB 内存限制下 362 s 报 std::bad_alloc 未完成；CPU 顶层 LVS 未尝试 ⇒ 只能作为标准单元+布线层的部分证据，不是流片 GDS。\",
         \"run/dist/gds_lvs.json; run/物理版图GDS-LVS补齐.md; run/sh/gds_cpu_build.sh; run/sh/gds_cpu_drc.sh\"),"""
, 'cpu G13')

bs = rep(bs,
"""         f\"{r.get('max_slew_viol')}/{r.get('max_cap_viol')}/{r.get('max_fanout_viol')} 条；无 GDS，版图层不能复核。\",
         \"physical/gpu/top/logs/6_report.json; physical/gpu/top/completion.json\"),""",
"""         f\"{r.get('max_slew_viol')}/{r.get('max_cap_viol')}/{r.get('max_fanout_viol')} 条；包内无 GDS；\"
         \"本轮重构的顶层 GDS（34,141,506 B，4 象限宏空占位）KLayout DRC（BEOL-only deck）实测 **0 违例**（229 s，峰值 6.89 GB）⇒ 顶层标准单元/布线层可复核，宏内部与流片级 DRC 仍不可复核。\",
         \"physical/gpu/top/logs/6_report.json; physical/gpu/top/completion.json; run/dist/gds_lvs.json; run/物理版图GDS-LVS补齐.md\"),"""
, 'gpu G9')

bs = rep(bs,
"""         f\"但 DEF 里 {r.get('antenna_cells')} 个天线二极管不在网表中；包内无 LVS 报告。\",
         \"run/logs/chip_audit_gpu.json\"),""",
"""         f\"但 DEF 里 {r.get('antenna_cells')} 个天线二极管不在网表中；包内无 LVS 报告；\"
         \"本轮实测顶层 LVS（OpenROAD 由 DEF 生成 CDL 15.5 MB + KLayout LVS 1,253 s）结果为 **Netlists don't match**：4 个象限宏在 GDS 中为空占位（无 pin 形状/label）⇒ 不能作为通过证据。\",
         \"run/logs/chip_audit_gpu.json; run/dist/gds_lvs.json; run/物理版图GDS-LVS补齐.md\"),"""
, 'gpu G12')

bs = rep(bs,
"""        (\"G13\", \"GDS / 流片数据\", \"NOT VERIFIABLE\",
         \"包内没有 .gds（指南引用 1.4 GB GDS），无法做版图类检查。\",
         \"physical/gpu/\"),""",
"""        (\"G13\", \"GDS / 流片数据\", \"PARTIAL\",
         \"包内没有 .gds（指南引用 1.4 GB GDS）；本轮用包内 DEF + sky130 标准单元 GDS + 4 象限 abstract LEF 经 ORFS def2stream.py 重构顶层 GDS（34,141,506 B，32 cells，顶层实例 319,386 含 VIA，bbox 7400×7400 µm，4 象限宏为**空占位**、无宏内部版图）；顶层 KLayout DRC（BEOL-only deck）实测 **0 违例**（229 s、6.89 GB）；顶层 LVS 实测 Netlists don't match（象限空单元） ⇒ 仅部分可复核，不是流片 GDS。\",
         \"run/dist/gds_lvs.json; run/物理版图GDS-LVS补齐.md; run/sh/gds_gpu_build.sh; run/sh/gds_gpu_drc.sh; run/sh/gpu_lvs.sh\"),"""
, 'gpu G13')
bs_path.write_text(bs, encoding='utf-8')
print('build_signoff.py patched')

# ---------------- patch build_report.py lead/warn ----------------
br_path = RUN / 'py/build_report.py'
br = br_path.read_text(encoding='utf-8')
br = rep(br,
"'<p class=\"lead\">包内给的是 v5 物理数据库（DEF/SPEF/SDC/网表 + 完成记录），不是流片用的 GDS。'",
"'<p class=\"lead\">包内给的是 v5 物理数据库（DEF/SPEF/SDC/网表 + 完成记录），不是流片用的 GDS（本轮已由 DEF 重构顶层 GDS，宏单元空占位，并跑 DRC/LVS，见《物理版图 GDS-LVS 补齐》）。'",
'report lead')
br = rep(br,
"'但 6 个宏 Liberty 与 GDS/LEF 不在包内，宏内时序、版图层 DRC/LVS/天线与带工作负载功耗仍不可独立复核（包内 <code>physical_evidence_complete</code> = false，「workload power remains」）。'",
"'包内 6 个原始 OpenRAM 宏 Liberty/GDS/LEF 仍不在；本轮由 DEF 重构顶层 GDS（宏空占位）：GPU 顶层 KLayout DRC 0 违例（BEOL-only，229 s、6.89 GB）、顶层 LVS 实测不匹配（象限空单元无 pin）、CPU 顶层 DRC 在 9.5 GB 内存限制下 362 s 报 std::bad_alloc 未完成 ⇒ 宏内时序与版图层 DRC/LVS 仍不可独立复核（包内 <code>physical_evidence_complete</code> = false，「workload power remains」）。'",
'report warn')
br_path.write_text(br, encoding='utf-8')
print('build_report.py patched')

# ---------------- docs ----------------
EXEC_MARK = '## §4be 物理版图 GDS/DRC/LVS 补齐'
EXEC = """
## §4be 物理版图 GDS/DRC/LVS 补齐（2026-12-17 13:45）

**动机**：用户 2026-12-17 要求「补齐」GDS/LVS 证据。此前签核 G13（GDS）两芯片都是 NOT VERIFIABLE、G12（LVS）只有结构对账。本轮由包内 DEF + sky130 标准单元 GDS + 包内 abstract LEF 经 ORFS `util/def2stream.py` 重构顶层 GDS，并实测 GPU 顶层 KLayout DRC、GPU 顶层 LVS 与 CPU 顶层 DRC。

**4be.1 重构 GDS**
- CPU：`/home/h18/sta-tmp/gds/cpu_top.gds` **301,692,028 B**（228 cells、顶层实例 3,306,825 含 VIA、bbox 5200×4600 µm、DEF COMPONENTS 2,077,278）；25 ROM bank（300×300 µm）+ 合成 SRAM LEF（`vortex_sp_32x1024_w4`，700.26×661.19 µm）为**空占位单元**（`GDS_ALLOW_EMPTY`）。
- GPU：`/home/h18/sta-tmp/gds/gpu_top.gds` **34,141,506 B**（32 cells、顶层实例 319,386 含 VIA、bbox 7400×7400 µm、DEF COMPONENTS 217,740）；4 个象限（3628.48×3628.48 µm abstract LEF）为**空占位单元**。
- 对齐：与 DEF 相比多出来的是 KLayout DEF reader 自动插入的 VIA_* 单元（CPU 1,229,547 / GPU 101,646）；fill/tap 计数与 DEF 审计一致。

**4be.2 GPU 顶层 DRC**：`gpu_top.gds` KLayout DRC（`sky130hd_drc.py`，BEOL-only，FEOL 关闭）→ **0 违例**，3:49.13（229 s），峰值 RSS **6,893,304 KB**，report 22,357 B；4 象限宏为空 ⇒ 宏内部未检。

**4be.3 GPU 顶层 LVS**：OpenROAD `read_lef`（tech + merged + 4 象限 LEF）→ `read_def gpu.def` → `write_cdl`（先因 `ODB-0287` 缺象限 master CDL 失败；补 `gpu_masters.cdl` 象限 pin 空壳后成功，CPL 13,653,811 B，concat 15,502,299 B）→ KLayout LVS（1,253 s）→ **ERROR : Netlists don't match**（lvsdb 163,719,110 B）。原因：GDS 中 4 象限宏为空占位（无 pin 形状/label），原理图侧是带全部 pin（q0 6,671 / q1 3,203 / q2 3,602 / q3 2,392）的空壳子电路，网表不可比；**不能作为 LVS 通过证据**。

**4be.4 CPU 顶层 DRC**：`cpu_top.gds` 在 9.5 GB 内存限制（`ulimit -v 9500000`）下 362 s 报 `RuntimeError: std::bad_alloc in Edges.with_length`（`klayout_drc.py:664` / `sky130hd_drc.py:845`，BEOL 段），**未完成、无报告**（本机 12 GB 内存不足）；CPU 顶层 LVS 未尝试（GPU 单次 20.9 min，CPU 规模约 10×）。

**4be.5 门表与结论**
- CPU：G13 NV → **PARTIAL**；G12 仍 PARTIAL（未跑 CPU 顶层 LVS）；G9 仍 PARTIAL（追加 DRC 失败记录）。完成度 **64.29%**（5/8/1/0）。
- GPU：G13 NV → **PARTIAL**；G9/G12 仍 PARTIAL（追加本轮实测）。完成度 **71.43%**（7/6/0/1）。
- 签核判定不变：CPU 条件性不通过、GPU 条件性通过（full-chip STA 10 ns 收敛）。**清单自评 90.2 不变**（本轮是物理签核证据增强，不改清单 A/B/C/D 分值）。
- 证据：`run/dist/gds_lvs.json`、`run/物理版图GDS-LVS补齐.md`、证据包 `run/signoff/gds-20261217/`（SHA256SUMS.txt）、脚本 `run/sh/gds_*`、`gpu_cdl*.sh`、`gpu_lvs.sh`；报告 `#chip` 节与 `run/physical-signoff/` 重建。
"""
ep = RUN / '执行报告.md'
if EXEC_MARK not in ep.read_text(encoding='utf-8'):
    ep.write_text(ep.read_text(encoding='utf-8').rstrip() + '\n' + EXEC, encoding='utf-8')
    print('执行报告 §4be appended')
else:
    print('§4be exists')

LEDGER_MARK = '## §7.54 物理版图 GDS/DRC/LVS 补齐'
LEDGER = """
## §7.54 物理版图 GDS/DRC/LVS 补齐（2026-12-17 13:45）

| 项 | 内容 |
|---|---|
| 动机 | 补齐 GDS/LVS 证据：此前 G13 两芯片 NOT VERIFIABLE、G12 只有结构对账 |
| GDS 重构 | CPU `cpu_top.gds` 301,692,028 B（228 cells、3,306,825 顶层实例、2,077,278 DEF 组件）；GPU `gpu_top.gds` 34,141,506 B（32 cells、319,386 顶层实例、217,740 DEF 组件）；宏（CPU 25 ROM + SRAM / GPU 4 象限）为**空占位**（GDS_ALLOW_EMPTY） |
| GPU DRC | KLayout BEOL-only deck：**0 违例**，229 s，峰值 6.89 GB，报告 22,357 B（宏内部未检） |
| GPU LVS | OpenROAD DEF→CDL（`gpu_top.cdl` 13,653,811 B、`gpu_concat.cdl` 15,502,299 B；先 `ODB-0287` 后补象限 pin 空壳成功）→ KLayout LVS 1,253 s → **Netlists don't match**（象限宏在 GDS 为空、原理图带 15,868 pin 空壳；lvsdb 163.7 MB） |
| CPU DRC | 9.5 GB ulimit 下 362 s `std::bad_alloc in Edges.with_length`（BEOL 段）→ 失败无报告；CPU LVS 未尝试 |
| 门表 | CPU G13 NV→PARTIAL（5/8/1/0=64.29%）；GPU G13 NV→PARTIAL（7/6/0/1=71.43%）；G9/G12 仍 PARTIAL 并补本轮记录；判定不变（CPU 条件性不通过、GPU 条件性通过） |
| 清单 | 自评 **90.2 不变**（物理签核证据增强，不改清单分值） |
| 证据 | `run/dist/gds_lvs.json`、`run/物理版图GDS-LVS补齐.md`、`run/signoff/gds-20261217/`、脚本 `run/sh/gds_*`/`gpu_cdl*`/`gpu_lvs.sh`；报告 `#chip` 与 `run/physical-signoff/` 重建 |
"""
lp = RUN / 'SOC项目方向执行台账.md'
if LEDGER_MARK not in lp.read_text(encoding='utf-8'):
    lp.write_text(lp.read_text(encoding='utf-8').rstrip() + '\n' + LEDGER, encoding='utf-8')
    print('台账 §7.54 appended')
else:
    print('§7.54 exists')

BOARD_MARK = '2026-12-17 13:45 物理版图 GDS/DRC/LVS 补齐'
BOARD = '- **2026-12-17 13:45 物理版图 GDS/DRC/LVS 补齐**：由包内 DEF + sky130 标准单元 GDS + abstract LEF 经 ORFS def2stream.py 重构顶层 GDS（CPU 301,692,028 B / GPU 34,141,506 B；宏空占位）；GPU 顶层 KLayout DRC **0 违例**（BEOL-only、229 s、6.89 GB）、GPU 顶层 LVS 实测 **Netlists don\'t match**（OpenROAD DEF→CDL 后再 KLayout LVS，1,253 s；象限空单元）；CPU 顶层 DRC 在 9.5 GB 内存限制下 362 s 报 std::bad_alloc 未完成；CPU LVS 未尝试。门表：CPU G13 NV→PARTIAL → 完成度 64.29%（5/8/1/0），GPU G13 NV→PARTIAL → 71.43%（7/6/0/1）；签核判定不变；清单自评 90.2 不变。证据 `run/dist/gds_lvs.json`、`run/物理版图GDS-LVS补齐.md`、`run/signoff/gds-20261217/`。\n'
bp = RUN / '进度看板.md'
bt = bp.read_text(encoding='utf-8')
if BOARD_MARK not in bt:
    bt = BOARD + bt
    bp.write_text(bt, encoding='utf-8')
    print('看板 prepended')
else:
    print('看板 entry exists')

ROW = '| 物理版图 GDS/LVS 补齐（新） | 重构顶层 GDS：CPU 301,692,028 B / GPU 34,141,506 B（宏空占位）；GPU 顶层 DRC **0 违例**（229 s、6.89 GB，BEOL-only）；GPU 顶层 LVS 实测不匹配（1,253 s，象限空单元）；CPU 顶层 DRC 9.5 GB 内存下 362 s `std::bad_alloc`；门表 CPU 64.29%（5/8/1/0）、GPU 71.43%（7/6/0/1） | `run/dist/gds_lvs.json`、`run/物理版图GDS-LVS补齐.md`、`run/signoff/gds-20261217/` |\n'
rp = RUN / 'README.md'
rt = rp.read_text(encoding='utf-8')
if '物理版图 GDS/LVS 补齐（新）' not in rt:
    anchor = '| GPU 物理后端签核（新）'
    i = rt.find(anchor)
    if i >= 0:
        j = rt.find('\n', i) + 1
        rt = rt[:j] + ROW + rt[j:]
        rp.write_text(rt, encoding='utf-8')
        print('README row inserted')
    else:
        print('README anchor not found')
else:
    print('README row exists')

DELIVER = """## 26. 物理版图 GDS/DRC/LVS 补齐（2026-12-17 13:45）

- 由包内 DEF + sky130 标准单元 GDS + abstract LEF 经 ORFS def2stream.py 重构顶层 GDS：CPU 301,692,028 B（宏空占位）、GPU 34,141,506 B（4 象限空占位）。
- GPU 顶层 KLayout DRC（BEOL-only）**0 违例**（229 s、峰值 6.89 GB）；GPU 顶层 LVS（OpenROAD DEF→CDL 15.5 MB → KLayout 1,253 s）实测 **Netlists don't match**（象限宏空单元）；CPU 顶层 DRC 在 9.5 GB 内存限制下 362 s 报 `std::bad_alloc` 未完成；CPU LVS 未尝试。
- 门表：CPU G13 NV→PARTIAL（5/8/1/0 = 64.29%）、GPU G13 NV→PARTIAL（7/6/0/1 = 71.43%）；签核判定不变；清单自评 **90.2 不变**（物理证据增强，不改清单分值）。
- 证据：`run/dist/gds_lvs.json`、`run/物理版图GDS-LVS补齐.md`、`run/signoff/gds-20261217/`。
"""
dp = P / '交付说明.md'
if dp.exists():
    dt = dp.read_text(encoding='utf-8')
    if '## 26. 物理版图 GDS/DRC/LVS 补齐' not in dt:
        dp.write_text(dt.rstrip() + '\n\n' + DELIVER, encoding='utf-8')
        print('交付说明 §26 appended')
    else:
        print('交付说明 §26 exists')

v7p = RUN / '清单个人-自评-v7.md'
if v7p.exists():
    vt = v7p.read_text(encoding='utf-8')
    if '## 9. 物理版图 GDS/LVS 补齐' not in vt:
        vt += """
## 9. 物理版图 GDS/LVS 补齐（2026-12-17 13:45）

- 本轮为物理签核证据增强，**不改清单 A/B/C/D 任何一行分值，自评仍为 90.2 / 100**。
- 新增：重构顶层 GDS（CPU 301,692,028 B、GPU 34,141,506 B；宏空占位）、GPU 顶层 DRC 0 违例、GPU 顶层 LVS 实测不匹配、CPU 顶层 DRC 内存失败；门表完成度 CPU 64.29%（5/8/1/0）、GPU 71.43%（7/6/0/1）。
- 证据：`run/dist/gds_lvs.json`、`run/物理版图GDS-LVS补齐.md`、`run/signoff/gds-20261217/`。
"""
        v7p.write_text(vt, encoding='utf-8')
        print('v7 §9 appended')
else:
    print('v7 missing')
print('PATCH_GDS_DOCS_OK')
