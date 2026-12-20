# 路线 B 环境记录（交付包）

本目录是本机安装 **路线 B（CPU VexRiscv + GPU Vortex）** 环境的完整交付物：记录 + 机器可读数据 + 原始日志 + 一键复现脚本。

## 阅读顺序

1. **`环境记录.md`** ← 主文档。结论摘要、§0.5 步骤完成度、§0.6 第 3 步入口实测、§0.7 第 4 步等价验收证据、逐项对照表（component / expected / actual / path / sha256 / exit_code / log）、与清单的 17 条偏离、踩坑修复、复现命令。
2. **`env-record.csv`** ← 同一份对照表的机器可读版，可直接导入表格。
3. **`logs/env-inventory.json`** ← 用课程包自带 `sources/scripts/collect_student_mini_environment.py` 产出的官方格式盘点（25 个 Python 包 + 14 个工具，含 sha256 与退出码）。
4. `logs/*.log` ← 冒烟原始输出（CPU 启动、GPU vecadd PASSED、工具链安装、版本表）。
5. `logs/raw/` ← 未过滤的构建日志，排查用。

## 一屏结论

| 验证项 | 结果 |
| --- | --- |
| 包完整性 `verify_release.py` | ✅ exit 0，`problem_count=0` |
| **CPU 清单入口** `run_student_mini_combined_cpu_v2.py` | ✅ **真跑通过**：1000 条 baseline + native Nano 同一 ROM，`numeric_matches=1000/1000`，87.6 s |
| CPU RTL（Verilator 5.040 + LiteX 2026.04 + VexRiscv_Full_4k） | ✅ BIOS 启动到 `litex>` |
| GPU RTL（Vortex b8c5a243 + Verilator 5.050 + LLVM 20.1.8 + riscv32-gcc 12.2.0） | ✅ `vecadd` **PASSED!**（instrs=416, cycles=699, IPC=0.595），并已产出 dcache/memory 计数器（**第 4 步等价证据**，见主文档 §0.7） |
| GPU SimX | ⚠️ 可构建，运行期 SIGFPE（上游缺陷，已定位到 `sim/simx/types.h:1729`，评测走 RTLSIM） |
| 第 5 步（OpenROAD/SKY130/STA） | ⏸ 按用户选择未安装 |

## 复现脚本（logs/）

| 脚本 | 作用 |
| --- | --- |
| `00-apt-install.sh` | 系统依赖（清单 24 包 + json-c/event/lz4/png） |
| `01-venv.sh` | `sources/.venv` + 锁文件依赖 |
| `02-build-verilator-5.040.sh` | Verilator 5.040 源码构建 |
| `03-install-vortex-toolchain.sh` | 2.1G 预编译 GPU 工具链（含 bzip2 校验与 ICD 重建） |
| `04-run-litex-vexriscv-sim.sh` | CPU 冒烟（伪终端跑 litex_sim） |
| `05-build-vortex-simx-demo.sh` / `05b-configure-and-build-vortex.sh` | Vortex 配置与 SimX 构建 |
| `06-build-vortex-rtlsim.sh` | `librtlsim.so` 构建 |
| `07-run-vortex-rtlsim-vecadd.sh` | GPU RTL 冒烟（`--driver=rtlsim --app=vecadd`） |
| `10-run-cpu-combined.sh` | **第 3 步完整复现**：补 6 处缺失 → 生成 1000 条 baseline 输入 → 跑课程入口 → 与 golden 联合 |

`08-cpu-combined-*.{log,json}` 与 `09-cpu-results-joined.json.gz` 是第 3 步的证据（console 227 KB、completion、inputs、联合结果 1.29 MB gzip）。
`11-vortex-rtlsim-perf4-perf7.log`（55,671 B）是**第 4 步等价证据**：两次 RTLSIM（`--perf=4`、`--perf=7`）分别打印 `PERF: core0: dcache: reqs=97, miss_r=49 (hit=40%), miss_w=16 (hit=0%), evicts=0, bank_st=5 (utility=95%)` 与 `PERF: memory: reqs=50 (r=18, w=32), lat=22.2 cyc, bank_st=0 (utility=100%)`，均 `PASSED!`。课程 GPU 入口缺的 `assemble_student_mini_gpu_counters.py` 正是解析这三类行，映射表见主文档 §0.7。

## 环境要点（详见主文档 §1/§4）

- 发行版：Ubuntu **26.04.1**（非清单的 24.04，用户选择复用）；内核 6.18.58.1-microsoft-standard-WSL2。
- Python **3.14.4**（非 3.12）；gcc **15.2.0**（非 13）→ Vortex 构建需 `-Wno-error=…` 抑制清单见 §5.3。
- 内存 **7.3 GiB**（守卫要求 8 GiB）→ 全程 `-j2` / `THREADS=2`。
- 关键版本仍与清单严格一致：Verilator 5.040/5.050、LLVM-Vortex 20.1.8、riscv32-gcc 12.2.0、Vortex b8c5a243、工具链 d0e3fed1、VexRiscv_Full_4k.v sha `1ee38dc4…`。

生成于 2026-12-08。
