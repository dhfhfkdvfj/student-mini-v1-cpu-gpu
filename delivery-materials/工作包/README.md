# 工作包

本项目《student-mini 前端设计与分析》的工作包，对应报告 `../报告.pdf`（v9，2026-12-21）。
（压缩归档 `../工作包.zip` 是本目录的完整副本。）

## 目录结构

| 目录 | 文件数 | 大小 | 内容 |
|---|---:|---:|---|
| `代码/` | 10 | 0.09 MB | 优化后源码、基线与 diff：CPU `student_mini_scalar.c`、GPU `student_mini.gpu-opt.cu`、3 份 P3 RTL |
| `脚本/` | 3011 | 3.7 MB | 项目驱动脚本（`py/` 1006 个、`sh/` 2004 个），未改内容 |
| `结果/` | 221 | 117.7 MB | 全部 1000 题结果（CPU/GPU/净网表/门级）、消融、签核、评分与交付件 |
| `日志/` | 157 | 11.8 MB | 仿真/构建/签核原始日志（含 `signoff/`） |
| `文档/` | 44 | 0.82 MB | 执行报告、交付说明、各专题复核、清单自评 v4–v9 等 |
| `证据/` | 310 | 84.7 MB | 证据包（各轮签核/门级/物理证据，300 个文件） |
| `一键复现/` | 1 | 0.01 MB | 一键复现入口（quick/report/metrics/signoff/CPU/GPU/all） |
| `课程包依赖/` | 90 | 10.62 MB | SPEC、golden、冻结会话、MANIFEST、release 等课程包依赖 |
| 合计（不含本 README） | 3844 | 229.5 MB | |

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
