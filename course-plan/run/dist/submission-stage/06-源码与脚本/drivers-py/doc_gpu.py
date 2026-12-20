# -*- coding: utf-8 -*-
"""Write the GPU-platform boundary section (execution report / ledger / board)."""
import datetime, io, json

RUN = '/mnt/c/1/course-plan/run'
NOW = datetime.datetime.now().strftime('%Y-%m-%d %H:%M')

section = """
## §4as GPU 平台：硬件在位、工具链缺失（@NOW@）

用户（m11505）选择走 GPU 路线（Nano GPU 5 分 + GPU 平台优化 10 分）。本轮把「有没有 GPU 环境」查到了底。

### 4as.1 硬件：有
`nvidia-smi`（WSL 透传）返回 NVIDIA-SMI 590.52.01 / Driver 591.74 / **CUDA 13.1** / **GeForce RTX 5070**（12,231 MiB，采样时 2,099 MiB 占用、43 °C、13 W）。但 WSL 内**没有 nvcc**、没有 `/usr/local/cuda*`——驱动在、工具包不在。

### 4as.2 课程 GPU 平台：工具链不在
课件 GPU 平台不是消费级 CUDA 路径，而是 **Vortex + POCL + LLVM-Vortex** 的 RTL 仿真链。本机 2026-12-08 的 `run-command.sh` 原样记录了它依赖的路径，全部位于已消失的 D 盘工具目录：

| 依赖 | 原路径 | 现状 |
|---|---|---|
| Vortex 源码 | `/mnt/d/open-soc-ai-labs-vortex` | 不存在 |
| POCL | `/mnt/d/open-soc-ai-labs-vortex-tools/pocl/lib` 与 `.../pocl/etc/OpenCL/vendors` | 不存在 |
| LLVM-Vortex | `.../llvm-vortex/bin` 与 `.../llvm-vortex/lib`（`llvm-spirv`、`llvm-objcopy`） | 不存在 |
| riscv32 工具链 | `.../riscv32-gnu-toolchain/riscv32-unknown-elf` | 不存在 |
| chipStar / libc32 / libcrt32 | `.../chipstar/lib`、`.../libc32/lib`、`.../libcrt32/lib` | 不存在 |

route-b 提交包里的 `work/environment/gpu-env.sh` 也印证同一套依赖（他们的机器是 `TOOLDIR=/home/soclab/tools/vortex`，外加 `/mnt/f/.../opencl-vendors`）。本机两份路径都不存在；网络也不通（`curl https://github.com`、`https://pypi.org` 均在 6 s 内无响应）。

### 4as.3 仍然存活的东西
- **编译好的 Verilated 运行库**（`sources/build/student-mini/gpu-platform-rtl/056d…/vortex-build/sw/runtime/`）：`librtlsim.so` 1,932,064 B、`libvortex-rtlsim.so` 106,840 B、`libvortex.so` 305,368 B、`libsimx.so` 1,884,656 B、`kernel_compat/libvortex2.a` 52,724 B。
- **3000 份原始运行记录**：`runs/<ordinal>-c<class>/record.json` 与 `transcript.log`，覆盖 1000 ordinal × counter class 0/4/7。
- 缺的是**再生成能力**：host 程序 `student_mini` 已被清理、没有任何 `.vxbin` 内核镜像、kernel 源码树也不在——原流程是运行时用 POCL+LLVM-Vortex 现编 SPIR-V，工具链没了就一步也走不动。

### 4as.4 能做的部分：GPU 平台「优化前 RTL」格独立复算
用**原始 run 记录**与**冻结逐 seed 向量** `data/golden/vectors.jsonl` 直接比对（不采信汇编产物，只用它核对 ordinal→case 对齐；BUS_ERROR 判定沿用课件规则：仅当设备状态寄存器 fault=1 时把 `UNSUPPORTED_BUS_INJECTION` 记为 `BUS_ERROR`）：

| 算子 | 复算周期 | 冻结 GPU 基线周期 | 比值 |
|---|---|---|---|
| p1 | 33,261,451 | 36,922,392 | 0.9008 |
| p2 | 40,562,415 | 43,984,627 | 0.9222 |
| p3 | 90,312,917 | 98,464,821 | 0.9172 |
| 合计 | **164,136,783** | 179,371,840 | — |

- 位级/状态 **1000/1000 PASS**，`device_fault=1` 的记录正好 **30** 条（与 `wp5-gpu-summary.json` 的 `bus_error_records: 30` 吻合），指令合计 15,888,451。
- 逐算子几何平均（复算 ÷ 冻结）= **0.9134**：这是重建的映射核心与课件原始构建之间的实现差异，**不是优化收益**，不能记到优化项。
- 产物：`run/logs/gpu_recompute.json`、`run/GPU平台基线复算.md`、脚本 `run/py/gpu_recompute.py`。

### 4as.5 结论与恢复清单
GPU 平台的两个计分项（Nano GPU 5 分、GPU 平台优化 10 分）都要求**重新编译并运行内核**，当前一步也做不到；自评维持 **89.4**，GPU 侧只交付「优化前 RTL」格与复算证据。要打通，需要把下列任一套工具链放回本机（或给网络权限）：

1. `/mnt/d/open-soc-ai-labs-vortex`（Vortex 源码）与 `/mnt/d/open-soc-ai-labs-vortex-tools/` 下的 `pocl`、`llvm-vortex`、`riscv32-gnu-toolchain`、`chipstar`、`libc32`、`libcrt32`；
2. 或 route-b 那套 `TOOLDIR=/home/soclab/tools/vortex`（含 `verilator/bin`、`llvm-vortex/bin`、`riscv32-gnu-toolchain/bin`、`pocl/lib`）加 `opencl-vendors` 目录；
3. 或放开网络，我从 Vortex 上游重建（预计 2–4 h 编译 + 环境适配）。

恢复后我会先跑 `grading_tools/run_gpu_platform_rtl.py build`（45 s 量级）确认链路，再做 nano GPU 与原/候选内核对比。
""".replace('@NOW@', NOW)

ledger = """
## §7.39 GPU 平台边界与基线复算（@NOW@）
- 硬件：WSL 透传 RTX 5070（驱动 591.74 / CUDA 13.1），无 nvcc、无 `/usr/local/cuda*`。
- 课程 GPU 平台依赖 Vortex+POCL+LLVM-Vortex，全部位于已消失的 `/mnt/d/open-soc-ai-labs-vortex` 与 `/mnt/d/open-soc-ai-labs-vortex-tools`；route-b 的 `gpu-env.sh` 指向 `/home/soclab/tools/vortex`，本机同样没有；网络不通。
- 存活：`librtlsim.so`（1,932,064 B）等编译库、3000 份 `record.json`+`transcript.log`、`libvortex2.a`；缺 host 程序、缺 `.vxbin`、缺 kernel 源码 ⇒ 无法再做任何新的 GPU 测量。
- 交付：GPU 平台「优化前 RTL」格独立复算 **1000/1000 PASS**，周期 **164,136,783**（p1 33.26M / p2 40.56M / p3 90.31M），对冻结基线几何平均 0.9134（实现差异，非收益）；产物 `run/logs/gpu_recompute.json`、`run/GPU平台基线复算.md`。
- 结论：Nano GPU（5）与 GPU 平台优化（10）仍缺，自评 **89.4**；恢复清单见执行报告 §4as.5。
""".replace('@NOW@', NOW)

board = ("- **@NOW@ GPU 边界查清**：硬件 RTX 5070 在（CUDA 13.1 驱动），但课程 GPU 平台依赖的 Vortex/POCL/LLVM-Vortex 工具链随 D 盘目录消失、网络不通 ⇒ 无法再编译内核。"
         "交付 GPU「优化前 RTL」格独立复算 **1000/1000 PASS**（164.1M 周期，对冻结基线 0.9134）。自评仍 **89.4**，恢复清单见 §4as.5。\n").replace('@NOW@', NOW)


def append(path, text):
    s = io.open(path, encoding='utf-8').read()
    io.open(path, 'w', encoding='utf-8', newline='\n').write(s.rstrip('\n') + '\n' + text)
    print('appended', path)


def insert_after_intro(path, text):
    s = io.open(path, encoding='utf-8').read()
    i = s.find('\n\n')
    io.open(path, 'w', encoding='utf-8', newline='\n').write(s[:i + 1] + text + s[i + 1:])
    print('inserted', path)


append(f'{RUN}/执行报告.md', section)
append(f'{RUN}/SOC项目方向执行台账.md', ledger)
insert_after_intro(f'{RUN}/进度看板.md', board)
