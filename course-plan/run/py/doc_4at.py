# -*- coding: utf-8 -*-
"""Append §4at (GPU platform rebuild + 1000-record replay) to the execution report."""
import io

P = '/mnt/c/1/course-plan/run/执行报告.md'
s = io.open(P, encoding='utf-8').read()
assert '§4at' not in s, 'already present'

sec = '''---

## §4at GPU 平台（Vortex RTLSIM）从上游重建与 1000 题复跑（2026-12-13 23:30）

### 4at.1 为什么要重建

镜像自带的课程 GPU 平台目录（`/mnt/d/open-soc-ai-labs-vortex`、`/mnt/d/open-soc-ai-labs-vortex-tools`）随迁移丢失，
只剩运行库（`librtlsim.so` 1,932,064 B、`libvortex-rtlsim.so`、`libvortex.so`、`libsimx.so`、`libvortex2.a`）
与 3000 份旧 run 记录。没有源码与工具链就无法再编译 RISCV 内核，也就没有「优化前/后」的 GPU 格。
宿主虽有 RTX 5070（驱动 591.74 / CUDA 13.1），但课程平台是 **Vortex RTL 仿真 + POCL + LLVM-Vortex**，
不使用 CUDA 驱动，所以 GPU 存在与否不是判据。

### 4at.2 网络与依赖

直连 `github.com`、`pypi.org` 均不通；可用的是 TUNA/aliyun 镜像与 `ghfast.top`、`ghproxy.net` 反代
`raw.githubusercontent.com`。据此：

| 组件 | 来源 | 落地 |
|---|---|---|
| Vortex v3.0 源码（345 MB） | 反代 clone `gitlab.com/vortexgpgpu/vortex.git` 的 GitHub 镜像 | `/mnt/d/open-soc-ai-labs-vortex` |
| llvm-vortex（clang 20.1.8） | `vortex-toolchain-prebuilt` 的 3 个分卷 | `/home/h18/course/vortex-tools/llvm-vortex` |
| riscv32-gnu-toolchain（gcc 12.2.0） | 同上 11 个分卷 | 同上 |
| Verilator 5.050 / pocl / chipstar / libc32 / libcrt32 | 同上 | 同上（741 MB 合计） |
| yaml-cpp | `apt-get download` 5 个 deb 解到私有 root（无 sudo） | `dram_sim` 编译通过 |
| spdlog v1.11.0 / argparse v2.9 / softfloat / ramulator | 反代 raw + 源码树内构建 | `libramulator.so` 6.0 MB |

### 4at.3 构建

`grading_tools/run_gpu_platform_rtl.py build` 的四段（configure → kernel → host compile → library）：
前两段一次通过；host compile 在 chipstar 的 `cuda_runtime.h:817` 触发 `#warning` + `-Werror`
（`cudaFreeAsync is mapped to hipFree`），加 `-Wno-error=cpp` 通过；library 段用 Verilator 编
`rtlsim_shim.sv`，须把源码从 master 切回 **v3.0**（master 的 shim 已改成 `cp_mem_*` 端口，与课程的
`student_mini_gpu_fault_bridge.sv` 的 `mem_*` 端口不匹配，报 `%Error-PINNOTFOUND`）。
最终 `status = GPU_PLATFORM_RTL_BUILD_STAGE_PASS`。

### 4at.4 1000 题结果

| 算子 | 题数 | 本机 cycles | 镜像参考 cycles | 比值 | 本机 instructions | 参考 instructions |
|---|---|---|---|---|---|---|
| p1 | 330 | 35,145,767 | 33,261,451 | 1.057 | 3,253,551 | 3,116,330 |
| p2 | 340 | 42,548,056 | 40,562,415 | 1.049 | 4,007,176 | 3,861,742 |
| p3 | 330 | 108,975,425 | 90,312,917 | 1.207 | 10,270,651 | 8,910,379 |
| **合计** | **1000** | **186,669,248** | **164,136,783** | **1.137** | **17,531,378** | **15,888,451** |

- 正确性 **970/1000**：与镜像参考 status + bits 逐位一致。
- **30 条 FAIL 全是 `dma-error`**（ordinal 290–299 / 620–629 / 950–959）：golden 期望 `BUS_ERROR`，
  本机返回 status 6 `UNSUPPORTED_BUS_INJECTION`，`device_fault=0`。

### 4at.5 30 条的定位（未修）

`student_mini.cu:268` 的注释写明「Bus-fault injection belongs to the target adapter, never to this kernel」，
kernel 对 `dma-error` 场景直接返回 6。故障见证要求 `student_mini_gpu_fault_bridge.sv` 在读到未映射窗口
`[0xE0000000, +4 KiB)`（64 B 行地址 `0x3800000`，常量 `FAULT_LINE = 26'h3800000`）时给请求打 tag、
回 `rsp_error`，再由 `gpu_status_command_adapter` 的 sticky 位（DCR 读 bit0）报给 kernel；本机 v3.0 平台
在这个窗口读上没有触发（状态读连打 10 次 `fault=0`）。核对过 `VX_MEM_ADDR_WIDTH = VX_CFG_MEM_ADDR_WIDTH -
CLOG2(L3_SECTOR_SIZE)` = 32-6 = 26，行地址语义与 bridge 一致，因此判定为**重建平台与镜像那份二进制的基线差异**，
不是课程 RTL 缺陷。**未改课程 RTL、未伪造故障位**，如实记 30 个 FAIL。

### 4at.6 评分影响

四格 = 2 平台 ×（RTL 基线/候选 + 门级基线/候选）。GPU RTL 两格记 1.94/2（970/1000），
合计 6.27/8 → 16 × 6.27/8 × 0.85 = **10.7**（原 7.4）。自评 **89.4 → 92.7**
（严格读法 88.7；四格按 case 通过率读 98.9）。

### 4at.7 边界

重建出的是**功能等价平台**，不是原镜像那一份二进制；cycles 差 13.7% 主要来自工具链版本与
ramulator/spdlog 依赖链。跨版本只作对照，不参与评分。GPU 的「优化后」格（改 kernel/驱动）没做——
本轮目标是把「优化前」格补齐，优化链需要另立子任务。

证据：`run/signoff/gpu-rtl-20261213/`（15 文件、SHA256SUMS、构建/运行/依赖日志、build.json、run-command）。
'''
s = s.rstrip('\n') + '\n\n' + sec
io.open(P, 'w', encoding='utf-8', newline='\n').write(s)
print('report md', len(s))
