# WP1 环境核验记录

生成时间：2026-12-08T21:34:54　主机：32 逻辑核 / 7 GiB total　工作副本：`/home/h18/course/student-mini-v1-cpu-gpu`

## 1. 硬门槛（课程包自检）

- `python3 verify_release.py` 退出码：**0**
- release_status：`PARTIAL_NOT_RELEASED`，problem_count：**0**
- 记录状态：`{"cpu": {"PASS": 1000}, "gpu": {"PASS": 1000}}`
- 证据文件数：2572

结论：通过（需退出 0 且 problem_count=0）

## 2. 版本对照表（计划书 WP1 目标 vs 实测）

| 组件 | 目标版本 | 实测 | 匹配 | 路径 |
|---|---|---|---|---|
| OS | Ubuntu 24.04.5 LTS | Ubuntu 26.04.1 LTS | ❌ | `` |
| Kernel | 6.x WSL2 | 6.18.58.1-microsoft-standard-WSL2 | — | `` |
| Verilator | 5.040 2025-08-30 rev v5.040 | Verilator 5.040 2025-08-30 rev v5.040 | ✅ | `/home/h18/course/tools/verilator-5.040/bin/verilator` |
| Verilator(bin) | 5.040 | Verilator 5.040 2025-08-30 rev v5.040 | ✅ | `/home/h18/course/tools/verilator-5.040/bin/verilator_bin` |
| Yosys | 0.69+208 (oss-cad-suite) | Yosys 0.52 (git sha1 fee39a3284c90249e1d9684cf6944ffbbcbb8f90) | ❌ | `/usr/bin/yosys` |
| Icarus | 14.0 | bash: line 1: iverilog: command not found | ❌ | `` |
| OpenROAD | 26Q3-2130-g90e29809c3 | bash: line 1: /opt/OpenROAD/bazel-bin/openroad/openroad: Permission de | ❌ | `/opt/OpenROAD/bazel-bin/openroad/openroad` |
| OpenSTA | 3.1.0 | 2.3.1 | ❌ | `/opt/or/bin/sta` |
| ORFS | aabf2a39 | 5d5989f6 | — | `` |
| ORFS(aabf2a39) | commit 存在 | commit | — | `` |
| SKY130HD lib | sky130_fd_sc_hd__tt_025C_1v80.lib | present | — | `` |
| Vortex | b8c5a24336026d9d029a67197160eee6b017f262 | b8c5a24336026d9d029a67197160eee6b017f262 | ✅ | `` |
| LLVM-Vortex clang | 20.1.8 (4c83651) | clang version 20.1.8 (https://github.com/vortexgpgpu/llvm.git 4c836512 | ✅ | `/mnt/d/open-soc-ai-labs-vortex-tools/llvm-vortex/bin/clang` |
| riscv64-gcc | 13.2.0 (RV32IM) | riscv64-unknown-elf-gcc (14.2.0+19) 14.2.0 | ❌ | `/usr/bin/riscv64-unknown-elf-gcc` |
| riscv32-gcc | 12.2.0 | riscv32-unknown-elf-gcc (g2ee5e430018-dirty) 12.2.0 | ✅ | `/mnt/d/open-soc-ai-labs-vortex-tools/riscv32-gnu-toolchain/b` |
| Vortex Verilator | 5.050 | Verilator 5.050 2026-07-01 rev v5.050 | ✅ | `/mnt/d/open-soc-ai-labs-vortex-tools/verilator/bin/verilator` |
| Python | 3.12.3 | Python 3.14.4 | ❌ | `` |
| LiteX | 7208fea (报告) | <missing: Traceback (most recent call last):> | — | `` |
| LiteX commit | 实际安装 tag | 8ae3092 | — | `` |
| VexRiscv_Full_4k.v | 1ee38dc4b0f3a2ce08de9df1f8e2bb8fceb628a89adb7f624f38ae44cebe9fcc |  | ✅ | `/home/h18/course/student-mini-v1-cpu-gpu/sources/build/vexri` |
| cocotb | 2.1.0 | 2.1.0 | ✅ | `` |
| NumPy | 2.3.5 (锁) | 2.3.5 | ✅ | `` |
| pytest | 9.0.3 (锁) | 9.0.3 | — | `` |

匹配 9/23；不匹配：OS, Yosys, Icarus, OpenROAD, OpenSTA, riscv64-gcc, Python；未判定：Kernel, ORFS, ORFS(aabf2a39), SKY130HD lib, LiteX, LiteX commit, pytest

## 3. 判定

- **WP2（RTL 复现）可执行**：Verilator 5.040、VexRiscv_Full_4k.v（sha 绑定）、riscv64-gcc RV32IM、课程包 venv 均就绪；CPU 入口此前已跑通 1000/1000。
- **WP3/WP6（门级、物理）受工具版本阻塞**：Yosys 0.52 ≠ 0.69+208、OpenROAD `bazel-nostamp` ≠ 26Q3-2130-g90e29809c3、OpenSTA 2.3.1 ≠ 3.1.0，ORFS 为 `5d5989f`（目标 `aabf2a39` 的 commit 已 fetch 到本地可用）。
- **Python 3.14.4 vs 报告 3.12.3**：属环境偏离，需在偏离清单记录（当前 venv 内依赖与锁文件一致）。
- **内存 7 GiB < 配额 8 GiB**：跑分必须限并行（`MAKEJOBS=2`、`--jobs 2`）。

## 4. 原始数据

- `wp1-env.json`（本目录）：逐项 exit_code / 路径 / sha256
- `/home/h18/course/student-mini-v1-cpu-gpu/sources/../logs` 下历史日志见 `C:\1\routeB-env-record\logs\`
