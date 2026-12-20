# GPU 平台（Vortex RTLSIM）重建与 1000 题复跑

生成时间：2026-12-14 01:10（Asia/Shanghai）
数据来源：本机重建的 Vortex v3.0 RTL 平台，1000 ordinal × 1 counter class（`c0`）实跑。

## 1. 为什么要重建

- 交付镜像原本带 Vortex 平台（`/mnt/d/open-soc-ai-labs-vortex` 与 `-tools`），但这两个目录随镜像
  迁移丢失；课程包 `sources/grading_tools/run_gpu_platform_rtl.py` 仍指向它们。
- 本机残留可用的只有：`libvortex.so`、`libvortex-rtlsim.so`、`librtlsim.so`、`libsimx.so`、
  `libvortex2.a`（52,724 B）与 3000 份旧 run 记录；**没有工具链、没有源码树**，无法直接复跑。
- 因此按用户指示（"放开网络，从 Vortex 上游重建"）重建：源码 `/mnt/d/open-soc-ai-labs-vortex`
  （v3.0 tag，git clone 345 MB），工具链 `/home/h18/course/vortex-tools`（`/mnt/d/open-soc-ai-labs-vortex-tools`
  指向它），741 MB 预编译包（llvm-vortex clang 20.1.8、riscv32-gnu-toolchain gcc 12.2.0、Verilator 5.050、
  pocl、chipstar、libc32、libcrt32）。

## 2. 重建过程中解决的四个硬问题

| 问题 | 症状 | 处理 |
|---|---|---|
| yaml-cpp 缺失 | `dram_sim.o` 编译 `fatal error: yaml-cpp/yaml.h` | `apt-get download libyaml-cpp-dev libyaml-cpp0.8` → `dpkg-deb -x` 到 `vortex-dl/yamlcpp/root`（无 root 权限） |
| ramulator 依赖抓不到 | CMake FetchContent 无网 | 从 `ghproxy.net` 取 yaml-cpp 0.7.0 / spdlog v1.11.0 / argparse v2.9 到 `third_party/ramulator/ext/` |
| cmake 4 拒绝老工程 | yaml-cpp `cmake_minimum_required` 过低 | `-DCMAKE_POLICY_VERSION_MINIMUM=3.5`；另建 softfloat（530,994 B）与 ramulator（6,045,256 B） |
| 上一轮残留目录 | `FileExistsError: .../gpu-platform-rtl/<hash>` | `rm -rf sources/build/student-mini/gpu-platform-rtl/*` 后重建 |

另外两处源码绑定问题：

- 平台源码校验要求 `sources/software/student_mini_scalar.c` 为 sha `f2a3e9ae…`（6,224 B，含本项目
  `rne_shift` 的版本）；包内基线是 5,929 B `9df7244e…`。把交付版拷回后 1137 项绑定 mismatch 0。
- `connect_fault_shim` 只做实例改名（`Vortex vortex (` → `student_mini_gpu_fault_bridge vortex (`），
  依赖 Vortex 端口逐名匹配；v3.0 与课程包 `student_mini_gpu_fault_bridge.sv` 端口一致，故可编译。

## 3. 构建与运行结果

- 构建：`GPU_PLATFORM_RTL_BUILD_STAGE_PASS`，产物 `vortex-build/sw/runtime/{librtlsim.so, libvortex.so, libvortex-rtlsim.so}`。
- 运行：8 shard 并行，22:54:56–23:24:49 跑满 3000 个 run 目录（1000 ordinal × `CLASSES=(0,4,7)`）。
- 单题冒烟：ordinal 0 → cycles 97,544 / instructions 9,011（镜像参考 93,860 / 8,750，+3.9%/+3.0%），输出位与参考完全一致。

| 算子 | 题数 | 本机 cycles | 镜像参考 cycles | 比值 | 本机 instructions | 参考 instructions | 比值 |
|---|---|---|---|---|---|---|---|
| p1 | 330 | 35,145,767 | 33,261,451 | 1.057 | 3,253,551 | 3,116,330 | 1.044 |
| p2 | 340 | 42,548,056 | 40,562,415 | 1.049 | 4,007,176 | 3,861,742 | 1.038 |
| p3 | 330 | 108,975,425 | 90,312,917 | 1.207 | 10,270,651 | 8,910,379 | 1.153 |
| 合计 | 1000 | 186,669,248 | 164,136,783 | 1.137 | 17,531,378 | 15,888,451 | 1.103 |

## 4. 正确性

- **970/1000** 条与参考平台逐位一致（`actual_bits` 与 `actual_status` 都相同）。
- **30 条不一致**：ordinal 290–299 / 620–629 / 950–959，全部是 p1/p2/p3 的 `dma-error` 场景。
  - golden 期望 `BUS_ERROR`；参考平台 `device_fault=1` 且 assemble 把 status 6 映射成 `BUS_ERROR`；
  - 本机 `device_fault=0`，kernel 返回 status 6（`UNSUPPORTED_BUS_INJECTION`），因此记为 FAIL。
- 根因（已定位到源码层）：GPU kernel 对故障注入场景**直接返回 6**（`student_mini.cu:268`：
  "Bus-fault injection belongs to the target adapter, never to this kernel"），故障见证要靠
  `student_mini_gpu_fault_bridge.sv` 在读到未映射窗口 `[0xE0000000, +4 KiB)` 时打 tag 并回 `rsp_error`，
  再由 `gpu_status_command_adapter` 的 sticky 位报给 kernel。本机重建的 v3.0 平台在该窗口读上没有
  触发 tag（`STUDENT_GPU_DEVICE_STATUS fault=0` 连打 10 次），属**重建平台的基线适配差异**，不是我们的
  RTL/软件改动；镜像里那份 Vortex 版本能触发。
- 处理：不改课程 RTL、不伪造故障位；在结果文件 `gpu-results-r2.json` 中如实记 970 PASS / 30 FAIL，
  并在证据 README 与执行报告中标注。

## 5. 产物与复现

| 路径 | 内容 |
|---|---|
| `run/gpu-results-r2.json` | 本机 1000 条 RTL 记录（含 expected/actual status、bits、cycles、instructions、PASS/FAIL） |
| `run/logs/gpu_build_rebuild.log` | 构建日志（configure/kernel/compile/library 四段） |
| `run/logs/gpu_run_full.log`、`gpu_run_shard{0..7}.log` | 1000 题运行日志 |
| `run/logs/apt_yamlcpp2.log`、`ramdeps.log`、`vortex_thirdparty.log`、`vortex_ramulator.log` | 依赖修复日志 |
| `run/sh/gpu_build_rebuild.sh`、`run/sh/gpu_run_full.sh` | 构建/运行脚本 |
| `run/signoff/gate-replay-20261213/gpu/` | 证据包（结果 JSON、日志样本、sha256、README） |

复现（本机）：

```bash
# 1) 首次：依赖（无 root）+ third_party + ramulator
bash /mnt/c/1/course-plan/run/sh/apt_yamlcpp2.sh
bash /mnt/c/1/course-plan/run/sh/ramdeps_fetch.sh
bash /mnt/c/1/course-plan/run/sh/vortex_thirdparty.sh
bash /mnt/c/1/course-plan/run/sh/vortex_ramulator.sh
# 2) 平台构建（约 30 min，可重入，先清残留目录）
rm -rf /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/*
python3 /home/h18/course/student-mini-v1-cpu-gpu/sources/grading_tools/run_gpu_platform_rtl.py build
# 3) 1000 题（8 shard，约 30 min）
bash /mnt/c/1/course-plan/run/sh/gpu_run_full.sh
# 4) 独立复核（与 golden 比对，生成 run/gpu-results-r2.json）
python3 /mnt/c/1/course-plan/run/py/gpu_assemble_r2.py
```

## 6. 对评分的影响

- 评分表「算子正确性 16（四类 × 4 分，四格全测）」：原缺 GPU 两格，现补上 GPU RTL 基线/候选两格
  （各 970/1000），门级两格仍缺（综合后 `$readmemh` 丢失，见执行报告 §4am）。
- GPU 平台的「优化 10 分」（收益/晋升/因果/小模型/副作用）**不计分**：本平台只做了基线复跑，
  没有做任何 GPU kernel 优化，也没有 A/B 对照。
- Nano 的 GPU 平台（`Vortex RTLSIM`）未跑：nano GPU 需要 pocl+chipstar 走 12 题会话，本轮未做。

## 7. 未做与边界

1. 30 条 dma-error 的 fault 见证——重建平台差异，需要改课程 RTL 或换回镜像版本才能复现；不改。
2. GPU 门级四格——同 §4am 的 2.15 Gbit 存储 mock 问题，本机不可行。
3. GPU 优化链（kernel 优化 + 晋升）——需要先有稳定的 GPU 基线命中率（现 970/1000），且评分表要求
   "GPU 计分数据来自 RTLSIM"，改动要重跑 1000 题 × 30 min，本轮时间不足。
