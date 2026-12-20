# -*- coding: utf-8 -*-
"""Write the GPU platform results into ledger / board / README."""
import io, datetime

RUN = '/mnt/c/1/course-plan/run'

# ---------- ledger §7.41 ----------
p = f'{RUN}/SOC项目方向执行台账.md'
s = io.open(p, encoding='utf-8').read()
assert '§7.41' not in s
sec = '''
---

## §7.41 GPU 平台（Vortex RTLSIM）从上游重建 + 1000 题 RTL 复跑（2026-12-13 23:30）

**触发**：用户三项指示——①放开 Docker（WSL 内原生跑，不需要）；②原生重建平台（放弃 Docker）；
③放开网络从 Vortex 上游重建（2–4 h）。选 ③。

**环境事实**：镜像自带 `/mnt/d/open-soc-ai-labs-vortex` 与 `-tools` 随迁移丢失；只剩
`librtlsim.so`(1,932,064 B)/`libvortex-rtlsim.so`/`libvortex.so`/`libsimx.so`/`libvortex2.a` 与 3000 份旧 run。
宿主 RTX 5070 + 驱动 591.74（CUDA 13.1）在，但课程平台是 **Vortex RTL 仿真 + POCL + LLVM-Vortex**，
不走 CUDA 驱动。

**重建**（详见 `run/GPU平台RTL复跑.md`）：
1. 网络只有 TUNA/aliyun 镜像与 `ghfast.top`/`ghproxy.net` 反代 `raw.githubusercontent.com` 可用；
   `github.com` 与 `pypi` 直连不通。
2. Vortex `v3.0` 源码 → `/mnt/d/open-soc-ai-labs-vortex`（345 MB，`git clone` 经反代）。
3. 预编译工具链 10 件 741 MB → `/home/h18/course/vortex-tools`：llvm-vortex（clang 20.1.8）、
   riscv32-gnu-toolchain（gcc 12.2.0）、Verilator 5.050、pocl、chipstar、libc32、libcrt32；
   `/mnt/d/open-soc-ai-labs-vortex-tools` 为软链。
4. 缺件补齐：yaml-cpp（apt 下载 5 个 deb 解到本地 root，无 sudo）、spdlog v1.11.0、argparse v2.9、
   softfloat（`third_party/Makefile`）、ramulator（`libramulator.so`）。

| 构建阶段 | 结果 |
|---|---|
| configure（`--xlen=32 --tooldir=... --osversion=ubuntu/focal`） | OK |
| kernel | OK |
| host compile（chipstar/DUT `--permissive -Wno-error=cpp`） | OK（7 warnings） |
| library（`make run-rtlsim`） | **PASS**：`librtlsim.so`/`libvortex.so`/`libvortex-rtlsim.so` |
| 运行 | 1000 ordinal × 3 counter class = 3000 run，22:54:56–23:24:49（30 min） |

**结果**（`run/gpu-results-r2.json`）：

| 算子 | 题数 | 本机 cycles | 镜像参考 cycles | 比值 | 本机 instructions | 参考 instructions |
|---|---|---|---|---|---|---|
| p1 | 330 | 35,145,767 | 33,261,451 | 1.057 | 3,253,551 | 3,116,330 |
| p2 | 340 | 42,548,056 | 40,562,415 | 1.049 | 4,007,176 | 3,861,742 |
| p3 | 330 | 108,975,425 | 90,312,917 | 1.207 | 10,270,651 | 8,910,379 |
| **合计** | **1000** | **186,669,248** | **164,136,783** | **1.137** | **17,531,378** | **15,888,451** |

- 正确性：**970/1000** 与镜像参考 status+bits 逐位一致；**30 条 FAIL** 全是 `dma-error`
  （ordinal 290–299 / 620–629 / 950–959）：golden 期望 `BUS_ERROR`，本机返回 status 6
  （`UNSUPPORTED_BUS_INJECTION`），`device_fault=0`。
- 30 条定位（未修，如实记录）：kernel 按 `student_mini.cu:268` 注释只返回 6，故障见证要求
  `student_mini_gpu_fault_bridge.sv` 在读到 `[0xE0000000, +4 KiB)`（`FAULT_LINE = 26'h3800000`，64 行）
  打 tag 回 `rsp_error`，再由 `gpu_status_command_adapter` 的 sticky 位经 DCR 读回；本机 v3.0 平台
  未触发（状态读连打 10 次 `fault=0`）。未改课程 RTL、未伪造故障位。
- 评分影响：四格 = 2 平台 ×（RTL 基线/候选 + 门级基线/候选），GPU RTL 两格记 1.94/2（970/1000），
  合计 6.27/8 → 16×6.27/8×0.85 = **10.7**（原 7.4），自评 **89.4 → 92.7**（严格读法 88.7、四格按
  case 通过率读 98.9）。
- 证据：`run/signoff/gpu-rtl-20261213/`（15 文件，README + SHA256SUMS + 构建/运行/依赖日志 + 回执）。

**性质**：重建的是**功能等价平台**，不是原镜像的那一份二进制；cycles 差异 13.7% 主要来自
工具链版本与 ramulator/spdlog 依赖链，跨版本只作对照，不参与评分。
'''
s = s.rstrip('\n') + '\n' + sec
io.open(p, 'w', encoding='utf-8', newline='\n').write(s)
print('ledger', len(s))

# ---------- board ----------
p = f'{RUN}/进度看板.md'
s = io.open(p, encoding='utf-8').read()
anchor = '## 项目进度看板（CPU + 专用加速器 · route A）\n'
i = s.find(anchor)
assert i >= 0
head = s[:i + len(anchor)]
rest = s[i + len(anchor):]
entry = ('- **2026-12-13 23:35 GPU 平台重建成功、1000 题复跑 970/1000（自评 89.4→92.7）**：网络放开后从上游重建 Vortex v3.0'
         '（源码 345 MB + 预编译工具链 741 MB：clang 20.1.8 / riscv32-gcc 12.2.0 / Verilator 5.050 / pocl / chipstar），'
         '补 yaml-cpp/spdlog/argparse/softfloat/ramulator；构建 PASS，3000 run 30 分钟跑完。结果 970/1000 与镜像参考逐位一致，'
         '30 条 dma-error 因 fault bridge 未触发（未改 RTL、未造假）；周期 186.67M vs 参考 164.14M（1.137×，跨工具链版本）。'
         '四格 7.4→**10.7**（GPU RTL 两格 1.94/2），自评 **92.7**（严格 88.7 / case 读法 98.9）。证据 `run/signoff/gpu-rtl-20261213/`。\n')
io.open(p, 'w', encoding='utf-8', newline='\n').write(head + entry + rest)

# ---------- README ----------
p = f'{RUN}/README.md'
s = io.open(p, encoding='utf-8').read()
row = ('| GPU 平台（重建） | **970/1000** 与镜像参考逐位一致；186,669,248 拍 vs 参考 164,136,783（1.137×，跨工具链版本） '
       '| `run/gpu-results-r2.json`、`run/GPU平台RTL复跑.md`、`run/signoff/gpu-rtl-20261213/` |\n')
anchor = '| Nano 平台 |'
i = s.find(anchor)
assert i >= 0
j = s.find('\n', i) + 1
s = s[:j] + row + s[j:]
if 'run/dist/report.pdf' in s:
    pass
io.open(p, 'w', encoding='utf-8', newline='\n').write(s)
print('board+readme ok')
