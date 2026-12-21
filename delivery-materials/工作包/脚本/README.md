# 脚本说明

从原项目 `run/py/`、`run/sh/` 原样打包（未改名、未改内容），可用于复现所有结果。

| 子目录 | 文件数 | 大小 |
|---|---:|---:|
| `py/` | 1006 | 2.3 MB |
| `sh/` | 2004 | 1.4 MB |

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
