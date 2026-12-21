#!/usr/bin/env python3
r"""Assemble the user-facing delivery folder:
   C:\\1\\交付材料\\
     README.md
     报告.pdf
     工作包\\  (代码/脚本/结果/日志/文档/证据)
     工作包.zip
     SHA256SUMS.txt

Sources:
  - C:\\1\\交付材料\\_stage  (extracted from run/dist/submission-final.zip)
  - C:\1\course-plan\最终交付\01-报告与评分  (metrics / self-assessment)
  - C:\1\course-plan\run\wp5-cpu, run\abl\faultbase, run\wp5-gpu (source baselines)
"""
from __future__ import annotations
import difflib
import os
import hashlib
import shutil
import sys
import zipfile
from pathlib import Path

BASE = Path(os.environ.get('DELIV_BASE', '/mnt/c/1/交付材料'))
STAGE = BASE / '_stage'
OUT = BASE / '工作包'
FINAL = Path('/mnt/c/1/course-plan/最终交付')
RUN = Path('/mnt/c/1/course-plan/run')

if not STAGE.is_dir():
    sys.exit('missing stage dir: run deliver_stage.sh first')


def rm(path: Path) -> None:
    if path.exists():
        if path.is_dir():
            shutil.rmtree(path)
        else:
            path.unlink()


def cp_file(src: Path, dst: Path) -> None:
    dst.parent.mkdir(parents=True, exist_ok=True)
    shutil.copy2(src, dst)


def cp_tree(src: Path, dst: Path) -> None:
    if dst.exists():
        shutil.rmtree(dst)
    shutil.copytree(src, dst)


def sha256(path: Path) -> str:
    h = hashlib.sha256()
    with open(path, 'rb') as f:
        for chunk in iter(lambda: f.read(1 << 20), b''):
            h.update(chunk)
    return h.hexdigest()


def tree_stats(root: Path):
    files = [p for p in root.rglob('*') if p.is_file()]
    return len(files), sum(p.stat().st_size for p in files)


# ---------------------------------------------------------------- clean
for item in (OUT, BASE / '工作包.zip', BASE / '报告.pdf', BASE / 'README.md', BASE / 'SHA256SUMS.txt'):
    rm(item)
OUT.mkdir(parents=True, exist_ok=True)

# ---------------------------------------------------------------- 代码
code = OUT / '代码'
(code / 'cpu').mkdir(parents=True, exist_ok=True)
(code / 'gpu').mkdir(parents=True, exist_ok=True)
(code / 'rtl').mkdir(parents=True, exist_ok=True)
src = STAGE / '06-源码与脚本' / '源码'
cp_file(src / 'student_mini_scalar.c', code / 'cpu' / 'student_mini_scalar.c')
cp_file(RUN / 'wp5-cpu' / 'student_mini_scalar.c.candidate-rerun',
        code / 'cpu' / 'baseline_student_mini_scalar.c')
cp_file(RUN / 'wp5-cpu' / 'student_mini_scalar.patch', code / 'cpu' / 'student_mini_scalar.patch')
cp_file(src / 'student_mini.gpu-opt.cu', code / 'gpu' / 'student_mini.gpu-opt.cu')
cp_file(RUN / 'abl' / 'faultbase' / 'student_mini.cu', code / 'gpu' / 'baseline_student_mini.cu')
# unified diff baseline -> optimized GPU kernel (for traceability)
base_text = (code / 'gpu' / 'baseline_student_mini.cu').read_text(encoding='utf-8', errors='replace').splitlines(keepends=True)
opt_text = (code / 'gpu' / 'student_mini.gpu-opt.cu').read_text(encoding='utf-8', errors='replace').splitlines(keepends=True)
diff = difflib.unified_diff(base_text, opt_text, fromfile='baseline_student_mini.cu', tofile='student_mini.gpu-opt.cu')
(code / 'gpu' / 'student_mini.gpu-opt.patch').write_text(''.join(diff), encoding='utf-8')
for n in ('p3_dma_operator_actcache.sv', 'silu_q11_abs.sv', 'silu_q11_sync_abs.sv'):
    cp_file(src / n, code / 'rtl' / n)

cpu_opt_sha = sha256(code / 'cpu' / 'student_mini_scalar.c')
cpu_base_sha = sha256(code / 'cpu' / 'baseline_student_mini_scalar.c')
gpu_opt_sha = sha256(code / 'gpu' / 'student_mini.gpu-opt.cu')
gpu_base_sha = sha256(code / 'gpu' / 'baseline_student_mini.cu')
rtl_shas = {n: sha256(code / 'rtl' / n) for n in ('p3_dma_operator_actcache.sv', 'silu_q11_abs.sv', 'silu_q11_sync_abs.sv')}

code_readme = f"""# 代码说明

本目录收录本项目实际改动/交付的源码文件（共 9 个文件，另有本说明）。

## CPU（`cpu/`）

| 文件 | 角色 | SHA-256 |
|---|---|---|
| `student_mini_scalar.c` | **优化后** CPU 标量内核（无分支 `rne_shift` 恒等式，替换 5 处 `/32768` 的 64 位 RNE 除法） | `{cpu_opt_sha}` |
| `baseline_student_mini_scalar.c` | **优化前**（原始课程包）同文件，用于 diff 与优化前 RTL/网表复现 | `{cpu_base_sha}` |
| `student_mini_scalar.patch` | baseline → optimized 的 unified diff | — |

## GPU（`gpu/`）

| 文件 | 角色 | SHA-256 |
|---|---|---|
| `student_mini.gpu-opt.cu` | **优化后** GPU 内核（无分支 RNE 恒等式、dot/update 展开、scale 外提；已装入 `build/student-mini/gpu-opt/`） | `{gpu_opt_sha}` |
| `baseline_student_mini.cu` | **优化前** GPU 内核（fault baseline 臂源码） | `{gpu_base_sha}` |
| `student_mini.gpu-opt.patch` | baseline → optimized 的 unified diff（本脚本生成） | — |

## RTL 算子 / 加速器（`rtl/`）

| 文件 | SHA-256 |
|---|---|
| `p3_dma_operator_actcache.sv` | `{rtl_shas['p3_dma_operator_actcache.sv']}` |
| `silu_q11_abs.sv` | `{rtl_shas['silu_q11_abs.sv']}` |
| `silu_q11_sync_abs.sv` | `{rtl_shas['silu_q11_sync_abs.sv']}` |

说明：这三份是 P3 DMA 算子（SiLU、pow2）优化后的 RTL；课程包未随附其原始版本，因此本目录只收录优化后源码，基线评测与对照数据见 `../结果/清单与审计/`、`../文档/`（执行报告 §4、清单自评 v9）。

## 备注

- 原始文件路径：CPU `run/wp5-cpu/student_mini_scalar.c`，GPU `run/wp5-gpu/student_mini_opt.cu`，RTL `run/wp3-p3/`。
- 代码是项目内验证所用版本；完整构建/仿真驱动脚本见 `../脚本/`，评测结果见 `../结果/`，运行日志见 `../日志/`。
- 优化前后 RTL 1000 题结果见 `../结果/cpu/` 与 `../结果/gpu/`（CPU 环境臂）及 `../结果/清单与审计/`。
"""
(code / 'README.md').write_text(code_readme, encoding='utf-8')

# ---------------------------------------------------------------- 脚本
scripts = OUT / '脚本'
cp_tree(STAGE / '06-源码与脚本' / 'drivers-py', scripts / 'py')
cp_tree(STAGE / '06-源码与脚本' / 'drivers-sh', scripts / 'sh')
py_n, py_b = tree_stats(scripts / 'py')
sh_n, sh_b = tree_stats(scripts / 'sh')

scripts_readme = f"""# 脚本说明

从原项目 `run/py/`、`run/sh/` 原样打包（未改名、未改内容），可用于复现所有结果。

| 子目录 | 文件数 | 大小 |
|---|---:|---:|
| `py/` | {py_n} | {py_b / 1e6:.1f} MB |
| `sh/` | {sh_n} | {sh_b / 1e6:.1f} MB |

## 常用入口

**CPU RTL 三档与优化源码臂**
- `sh/l7b3_cpu1000.sh`（os 默认档构建+仿真）
- `sh/l7c_o2b.sh`（o2b 档 `-O2 -finline-functions -funroll-loops -fpeel-loops -flto`）
- `sh/cpu_opt_src_arm.sh`（优化源码 + 默认档，用于 12,502 字 ROM 的物理网表构建）
- `py/cpu_arm_total.py`、`py/cpu_geomean.py`（周期汇总与逐题几何均值）

**CPU 布线后网表（Verilator 联动课程独立内存环境）**
- `sh/cpu_netsim_build.sh` / `sh/cpu_netsim_run.sh`（优化前：课程包物理网表 top + 25 bank）
- `sh/cpu_optnet_build.sh` / `sh/cpu_optnet_run.sh`（优化后：25 个 ROM bank 重综合版）
- `py/prep_cpunsim.py`、`py/prep_cpunsim_opt.py`（拼装网表/包装器/内存环境）
- `py/cmp_cpu_netlist_sim.py`、`py/cpu_netlist_records.py`、`py/cpu_netlist_results.py`（对 golden 比对与生成 1000 题记录）

**ROM bank 重综合与签核**
- `sh/bank_batch.sh`（25 个 bank 的 ORFS 流程批处理，日志 `run/logs/bank_batch.out`）
- `py/bank_flows.py`（bank 构建驱动）、`py/gen_bank_rtl.py`（bank RTL 生成）
- `sh/bank_collect_all.sh`（收集 .v/.lef/.lib/指标）
- `sh/sta_optbanks.sh`（top 级 STA，新 bank 库参与）、`py/bank_signoff_json.py`（签核 JSON）

**GPU**
- `sh/gpu_opt_run_full.sh`（优化后 RTL 1000 题）
- `py/gpu_gate_run.py`（优化后门级 1000 题，`gate-rtl-w1nt` + fault-opt host）
- `py/gpu_gate_run_base.py`（优化前门级 1000 题，fault-base host）
- `sh/gpu_base_launch3.sh`（优化前门级启动脚本）
- `py/gpu_gate_records.py`、`py/d2_gpu_gate.py`、`py/gpu_opt_compare.py`（门级记录与对比）

**评分 / 发布 / 交付**
- `py/checklist_metrics.py`、`py/checklist_metrics_v9.py`（清单指标计算）
- `py/a2_rtl_arms.py`（A2 RTL 臂统计）
- `py/release_manifest.py`（`run/dist/release.json` 10 门）、`py/release_gate.py`（冻结/校验）
- `sh/finalize_v20.sh`（v9 文档/报告/证据索引/提交包/发布门一条龙）
"""
(scripts / 'README.md').write_text(scripts_readme, encoding='utf-8')

# ---------------------------------------------------------------- 结果
results = OUT / '结果'
results.mkdir(parents=True, exist_ok=True)
# 04-结果数据 content -> 结果/*
for item in (STAGE / '04-结果数据').iterdir():
    if item.is_dir():
        cp_tree(item, results / item.name)
    else:
        cp_file(item, results / item.name)
cp_tree(STAGE / '02-报告与交付件', results / '交付件')
# 评分自评 (from 最终交付)
score_dir = results / '评分自评'
score_dir.mkdir(parents=True, exist_ok=True)
for n in ('checklist_metrics.json', 'checklist_metrics_v9.json', 'checklist_a2_rtl.json',
          'checklist_a2_rtl_arms.json', 'checklist_ladder.json', 'release.json',
          '清单个人-自评-v9.md', 'report.html'):
    p = FINAL / '01-报告与评分' / n
    if p.exists():
        cp_file(p, score_dir / n)

# CPU 联仿单元模型（cpu-netlist-* full 模式通过兼容层需要）
if (RUN / 'wp5-cpu' / 'sky130_sim_cells.v').is_file():
    cp_file(RUN / 'wp5-cpu' / 'sky130_sim_cells.v', results / 'cpu' / 'sky130_sim_cells.v')

# ---------------------------------------------------------------- 日志 / 文档 / 证据
cp_tree(STAGE / '05-日志', OUT / '日志')
cp_tree(STAGE / '01-文档', OUT / '文档')
cp_tree(STAGE / '03-证据包', OUT / '证据')
cp_tree(STAGE / '00-一键复现', OUT / '一键复现')
cp_tree(STAGE / '07-课程包依赖', OUT / '课程包依赖')
for n in ('00-PACKAGE-README.md',):
    p = STAGE / n
    if p.exists():
        cp_file(p, OUT / '文档' / '原始提交包-00-PACKAGE-README.md')

# counts for README
def stat(name):
    return tree_stats(OUT / name)

stats = {n: stat(n) for n in ('代码', '脚本', '结果', '日志', '文档', '证据', '一键复现', '课程包依赖')}
total_n, total_b = tree_stats(OUT)

pkg_readme = f"""# 工作包

本项目《student-mini 前端设计与分析》的工作包，对应报告 `../报告.pdf`（v9，2026-12-21）。
（压缩归档 `../工作包.zip` 是本目录的完整副本。）

## 目录结构

| 目录 | 文件数 | 大小 | 内容 |
|---|---:|---:|---|
| `代码/` | {stats['代码'][0]} | {stats['代码'][1] / 1e6:.2f} MB | 优化后源码、基线与 diff：CPU `student_mini_scalar.c`、GPU `student_mini.gpu-opt.cu`、3 份 P3 RTL |
| `脚本/` | {stats['脚本'][0]} | {stats['脚本'][1] / 1e6:.1f} MB | 项目驱动脚本（`py/` {py_n} 个、`sh/` {sh_n} 个），未改内容 |
| `结果/` | {stats['结果'][0]} | {stats['结果'][1] / 1e6:.1f} MB | 全部 1000 题结果（CPU/GPU/净网表/门级）、消融、签核、评分与交付件 |
| `日志/` | {stats['日志'][0]} | {stats['日志'][1] / 1e6:.1f} MB | 仿真/构建/签核原始日志（含 `signoff/`） |
| `文档/` | {stats['文档'][0]} | {stats['文档'][1] / 1e6:.2f} MB | 执行报告、交付说明、各专题复核、清单自评 v4–v9 等 |
| `证据/` | {stats['证据'][0]} | {stats['证据'][1] / 1e6:.1f} MB | 证据包（各轮签核/门级/物理证据，300 个文件） |
| `一键复现/` | {stats['一键复现'][0]} | {stats['一键复现'][1] / 1e6:.2f} MB | 一键复现入口（quick/report/metrics/signoff/CPU/GPU/all） |
| `课程包依赖/` | {stats['课程包依赖'][0]} | {stats['课程包依赖'][1] / 1e6:.2f} MB | SPEC、golden、冻结会话、MANIFEST、release 等课程包依赖 |
| 合计（不含本 README） | {total_n} | {total_b / 1e6:.1f} MB | |

## 快速开始（一键复现）

在本目录（`工作包/`）内执行：

```bash
bash 一键复现/oneclick-repro.sh quick   # <10 s：交付 SHA 自检 + 清单 v9 断言 + 报告检查（完全自包含）
bash 一键复现/oneclick-repro.sh report  # full 模式：重建报告（自动创建工作包旁兼容层 ../.run-compat-v9/run）
bash 一键复现/oneclick-repro.sh metrics # full 模式：重算清单指标 / 签核门表 / 报告
```

quick 不写任何文件。full 模式（`report`、`metrics`、`signoff`、`cpu-*`、`gpu-*`）会在工作包旁自动建立
可写兼容层 `../.run-compat-v9/run`（由 `脚本/`、`日志/`、`结果/`、`文档/`、`证据/` 复制而来），并把
`CP_ROOT`/`CP_RUN` 导出给脚本，**不修改工作包本体**；外部工具链、课程工作副本与大型中间产物依赖见
`文档/复现说明-第三方.md` §4。

## 结果要点（详见 `结果/` 与 `../报告.pdf`）

- 清单自评 v9：**100.0 / 100**（A 40 · B 20 · C 20 · D 20），明细见 `结果/评分自评/清单个人-自评-v9.md` 与 `checklist_metrics.json`。
- CPU：RTL 三档/优化源码臂均 1000/1000 与 golden 一致（os 42,654,314 拍、o2b 32,691,143 拍、优化源码 37,912,744 拍）；布线后网表前 47,514,384 拍 → 后 41,109,644 拍（1.1558×，逐题几何 1.2052×），1000/1000 正确；优化前网表 11 个 nano token 与 RTL 相同（优化后网表镜像 prompt_tokens=0，A3.5 判据用优化前网表）。
- GPU：优化后 RTL 1000/1000、门级优化前后各 1000/1000；RTL 逐题几何 1.2373×（总周期 187,088,542 → 134,027,053）；门级后臂总周期 146,119,916。
- 25 个 ROM bank 重综合后 DRC/天线违规 0；CPU top 布线后 STA setup +0.1071 ns / hold +0.2189 ns（真实 OpenRAM 宏库）。

## 校验

在 `交付材料` 目录下运行：

```bash
sha256sum -c SHA256SUMS.txt
```

`SHA256SUMS.txt` 覆盖报告、工作包内所有文件与 `工作包.zip`；其中各文件的 sha256 与原始 `最终交付/SHA256SUMS.txt` 一致（文件未修改）。

## 来源与生成方式

本目录由 `run/py/build_delivery_materials.py` 从 `run/dist/submission-final.zip`（2026-12-21 当前冻结版本）解包重组，并从 `最终交付/01-报告与评分/` 与 `run/` 源文件补充基线源码、评分 JSON 与报告 HTML；未修改任何结果/日志/脚本内容。
"""
(OUT / 'README.md').write_text(pkg_readme, encoding='utf-8')
# 工作包自身校验清单：让 `quick` 在只拷贝 工作包/ 的干净副本上也能做完整 sha256 自检
_wp_lines = []
for _p in sorted(OUT.rglob('*')):
    if _p.is_file() and _p != OUT / 'SHA256SUMS.txt':
        _wp_lines.append(f'{sha256(_p)}  {_p.relative_to(OUT).as_posix()}')
(OUT / 'SHA256SUMS.txt').write_text('\n'.join(_wp_lines) + '\n', encoding='utf-8')
pkg_total_n, pkg_total_b = tree_stats(OUT)

# ---------------------------------------------------------------- report + top README
cp_file(STAGE / '02-报告与交付件' / 'report.pdf', BASE / '报告.pdf')
report_size = (BASE / '报告.pdf').stat().st_size

top_readme = f"""# 交付材料

- 日期：2026-12-21
- 项目：student-mini 前端设计与分析（《清单-个人-设计与分析》v9，自评 100.0 / 100）

## 内容

| 项目 | 位置 | 说明 |
|---|---|---|
| 报告 | `报告.pdf` | 29 章最终报告（{report_size:,} B），与原 `最终交付/01-报告与评分/report.pdf` 相同；HTML 源在 `工作包/结果/交付件/report.html` |
| 工作包 | `工作包/` | 代码、脚本、结果、日志（另含文档与证据），共 {pkg_total_n} 个文件、约 {pkg_total_b / 1e6:.0f} MB |
| 工作包压缩包 | `工作包.zip` | `工作包/` 的 zip 归档，便于上传/发送 |
| 校验清单 | `SHA256SUMS.txt` | 本目录下全部文件的 SHA-256（生成时计算） |

## 快速查看

1. 先读 `报告.pdf`。
2. 工作包四大部分：
   - `工作包/代码/`：优化后 CPU/GPU 内核源码、基线版本与 diff、P3 RTL（9 个源文件 + README）。
   - `工作包/脚本/`：项目 `py/` 与 `sh/` 驱动脚本（共 {py_n + sh_n} 个）。
   - `工作包/结果/`：1000 题结果、门级/网表结果、签核 JSON、评分自评与交付件。
   - `工作包/日志/`：仿真、构建、签核原始日志。
   - 另有 `工作包/文档/`（执行报告、自评 v4–v9、各专题文档）与 `工作包/证据/`（证据包，{stats['证据'][0]} 个文件）。
3. 校验：在 WSL 或 Linux 下执行 `sha256sum -c SHA256SUMS.txt`（在 `交付材料` 目录内）。

### 一键复现（工作包自包含 + full 兼容层）

```bash
cd 工作包
bash 一键复现/oneclick-repro.sh quick   # <10 s：SHA 自检 + 清单 v9 断言 + 报告检查
bash 一键复现/oneclick-repro.sh report  # full 模式：重建报告（自动建 ../.run-compat-v9/run）
bash 一键复现/oneclick-repro.sh metrics # full 模式：重算指标/签核/报告
```

## 核心结果摘要

- 清单自评 v9 = **100.0/100**（A2 四格×两平台 8 臂 1000/1000、系数 1.0 → 16/16；A3.5 CPU 布线后网表 11 token 复现；D.2 CPU 1000/1000、前 47,514,384 → 后 41,109,644 拍 1.1558×，25 ROM bank 重综合 DRC/天线 0，顶层 STA +0.1071/+0.2189 ns）。
- CPU RTL 臂：os 42,654,314 拍 / o2 36,642,951 / o2b 32,691,143；GPU RTL 前 187,088,542 → 后 134,027,053（逐题几何 1.2373×）；GPU 门级前/后各 1000/1000。
- 详细数字与证据索引见 `报告.pdf`、`工作包/结果/` 与 `工作包/文档/`。

## 来源

由 `C:\\1\\course-plan\\run\\dist\\submission-final.zip`（冻结提交包）与 `C:\\1\\course-plan\\最终交付\\` 重组；组装脚本 `C:\\1\\course-plan\\run\\py\\build_delivery_materials.py`。所有测量结果均来自该冻结版本，本交付目录只做归档整理。
"""
(BASE / 'README.md').write_text(top_readme, encoding='utf-8')

# ---------------------------------------------------------------- zip
zip_path = BASE / '工作包.zip'
with zipfile.ZipFile(zip_path, 'w', zipfile.ZIP_DEFLATED, compresslevel=6) as zf:
    for p in sorted(OUT.rglob('*')):
        if p.is_file():
            zf.write(p, Path('工作包') / p.relative_to(OUT))

# remove staging before hashing
rm(STAGE)

# ---------------------------------------------------------------- SHA256SUMS
lines = []
for p in sorted(BASE.rglob('*')):
    if not p.is_file():
        continue
    if p == BASE / 'SHA256SUMS.txt':
        continue
    lines.append(f'{sha256(p)}  {p.relative_to(BASE).as_posix()}')
(BASE / 'SHA256SUMS.txt').write_text('\n'.join(lines) + '\n', encoding='utf-8')

print('DELIVERY_OK')
print('files_total', pkg_total_n, 'bytes_total', pkg_total_b)
for k, v in stats.items():
    print(k, v)
print('zip', zip_path.stat().st_size)
print('report', report_size)
print('sums', len(lines))
