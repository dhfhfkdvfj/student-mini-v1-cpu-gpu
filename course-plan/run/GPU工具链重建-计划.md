# GPU 平台工具链重建（route B / Vortex）— 执行计划与进度

> 目标：把 `sources/grading_tools/run_gpu_platform_rtl.py` 这条「Vortex 平台 RTL 1000 题」链路
> 在本机重新跑通，补上评分表里 GPU 平台的两个计分项（Nano GPU 5 分 + GPU 平台优化 10 分）。
> 起点：GPU 硬件在（RTX 5070 / CUDA 13.1 WSL 可见），但课程用的 Vortex+POCL+LLVM-Vortex
> 工具链原件在 D 盘且已丢失；网络只通 GitHub 代理与 TUNA/阿里镜像。

## 1. 结论先行（截至 2026-12-13 21:30）

- 上游可重建：Vortex `master`（clone 到 `/mnt/d/open-soc-ai-labs-vortex`，commit `aeb3e32`）的
  **全部补丁锚点与本课程脚本一致**（`configure` 的 `find "$source_dir" ...`、`sim/rtlsim/processor.cpp`
  的 `void eval()`→`void mem_bus_reset()` 段、`status_processor` 的 `cout_drainer` 段、`Vortex vortex` 实例），
  说明**不需要特定历史快照**，用当前 master 即可。
- 工具链有**官方预编译包**：仓库 `vortexgpgpu/vortex-toolchain-prebuilt`，tag **v3.0.8**
  （来自 Vortex `VERSION` 的 `TOOLCHAIN_REV=v3.0.8`），本机 OS 26.04 需显式 `--osversion=ubuntu/focal`
  （`configure` 里 jammy/noble 都映射到 focal，26.04 无映射会报 unsupported）。
- 取包 URL（GitHub 代理可用）：
  `https://ghfast.top/https://raw.githubusercontent.com/vortexgpgpu/vortex-toolchain-prebuilt/v3.0.8/<dir>/<file>`
  - `llvm-vortex/ubuntu/focal/llvm-vortex.tar.bz2.partaa|ab|ac`（3 段 ×50 MB）
  - `riscv32-gnu-toolchain/ubuntu/focal/riscv32-gnu-toolchain.tar.bz2.partaa..partak`（11 段）
  - `pocl/ubuntu/focal/pocl.tar.bz2`
  - `libc32/libc32.tar.bz2`、`libcrt32/libcrt32.tar.bz2`
  - `verilator/ubuntu/focal/verilator.tar.bz2.partaa|ab|ac`
  - `chipstar/ubuntu/focal/chipstar.tar.bz2`（内核编译用 `$(TOOLDIR)/chipstar/bin/cucc`，需要）
  合计约 **1.0 GB**；分片用 `cat part*` 合并后 `tar xjf` 解开，落到 `$TOOLDIR/<组件名>/…`。

## 2. 目录约定（课程脚本硬编码）

| 常量 | 值 | 说明 |
|---|---|---|
| `SOURCE` | `/mnt/d/open-soc-ai-labs-vortex` | Vortex 源码树，需是 **git 仓库**（`git -C SOURCE ls-files configure hw sim sw` 会参与哈希） |
| `TOOLS` | `/mnt/d/open-soc-ai-labs-vortex-tools` | 预编译工具链根：`llvm-vortex/bin`、`riscv32-gnu-toolchain/bin`、`pocl/lib`、`chipstar/bin`、`verilator/bin/{verilator,verilator_bin}`、`libc32`、`libcrt32` |
| 边界件 | `sources/build/student-mini/gpu-macro-boundary/e2d3ee…/` | `completion.json` + `project-banked.v`（`build --boundary`） |
| 功能件 | `sources/build/student-mini/gpu/<key>/` | `manifest.json`+`Makefile`+`student_mini.cu`+`device_compat.cc`+`common.h`（`build --functional`） |
| 输入镜像 | `sources/build/student-mini/input-images/<key>/inputs.bin` | 1000 条、每条 1936 B；manifest 里 `count=1000` |

现存功能件两个 key：`13df1469…`（`prepare_student_mini_gpu.py`，正常核）与 `413ae32e…`
（`prepare_student_mini_gpu_fault.py`，故障注入核）。两者 `input_directory` 都指向
`input-images/6d29f203…`——**该目录已不在**，现存只有 `input-images/8527e6cb…`（同样是 1000 条、
1,936,000 B）。因此需要先重建输入镜像，或在 `input-images/6d29f203…` 位置用同一 `inputs.bin` 复原
（若内容一致，sha 会自校验；不一致则需按其生成脚本重生成）。

## 3. 执行顺序

1. `git clone --depth 1 --recursive` Vortex 到 `/mnt/d/open-soc-ai-labs-vortex`（代理 `insteadOf`，
   已在跑；子模块 softfloat/ramulator2/cvfpu/hardfloat/cocogfx 全部走代理）。
2. 下载并展开工具链到 `/home/h18/course/vortex-tools`，再软链到 `/mnt/d/open-soc-ai-labs-vortex-tools`。
3. 复原/重建 `input-images/6d29f203…`，确认 `sha(inputs.bin)` 与两个 manifest 里 bindings 的
   `inputs.bin=baafeaeb…` 一致。
4. `python3 sources/grading_tools/run_gpu_platform_rtl.py build --boundary <e2d3…> --functional <13df…>`
   （内部：overlay→configure→`make -C vortex-build/sw/kernel`→`make all PERF=1`→`make run-rtlsim` 冒烟；
   预计 configure 1–3 min、kernel 5–15 min、`make all`（Verilator 编 Vortex RTL）30–60 min）。
5. `run --work <work> --shards N`（1000 ordinal × 3 计数器类，按核数并行；单条约数十秒量级）。
6. `run_gpu_simx_functional.py --work <work> --vectors <golden> --output <dir>` 得 SimX 功能对照。
7. `assemble --work <work> --vectors <golden> --functional-results <dir>` → GPU 平台结果。
8. 若候选核（13df…）与基线核（另一 key 或 route-b 的 teacher 核）都跑得通，即得到 GPU 平台
   「优化前/后」两格，可进评分表 GPU 平台优化 10 分；Nano GPU 另走 native-gpu 12 题路径。

## 4. 已知风险

- **代理带宽**：单连接约 275 KB/s，克隆与下载并发时掉到 20–50 KB/s；1 GB 工具链在 1–3 h 量级，
  可断点续传（脚本 `run/sh/vortex_dl.sh`，日志 `run/logs/vortex_dl.log`）。
- **Vortex 构建**：`sw/runtime/simx` 曾被 `ramulator/ext/spdlog` 的 fmt `-Werror=dangling-reference`
  卡住（GCC 15 新告警），若复现，用 `CXXFLAGS=-Wno-error=dangling-reference` 或 `-DSPDLOG_FMT_EXTERNAL=OFF` 绕过。
- **verilator 版本**：课程要求 `$TOOLS/verilator/bin/verilator`（预编译包 3 段）；系统 5.032 仅作备用。
- **运行时长**：3000 条 rtlsim 记录即使并行也需要数小时；建议先跑 20 条验证正确性，再全量。
- **评分口径**：GPU 平台计分用 RTL 数据（评分表原文），SimX 只作功能对照，不能替代。

## 5. 进度

- [x] 网络探测：github/pypi 直连不通；`ghfast.top` / `ghproxy.net` 代理 GitHub 可用；TUNA/阿里镜像可用。
- [x] Vortex 源码 tarball（76 MB）→ `/home/h18/course/vortex-src/vortex-master`，锚点校验全过。
- [x] prebuilt 仓库 tag/目录/文件名确定（v3.0.8 / ubuntu/focal）。
- [x] `git clone --depth 1 --recursive` 进行中（已到最后一个子模块 cocogfx，342 MB）。
- [~] 工具链下载：llvm-vortex 第一个分片下载中（51 MB）。
- [ ] 展开工具链、复原输入镜像、跑 build。
