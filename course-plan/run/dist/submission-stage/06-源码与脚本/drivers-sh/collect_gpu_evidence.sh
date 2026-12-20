#!/bin/bash
set -euo pipefail
RUN=/mnt/c/1/course-plan/run
OUT="$RUN/signoff/gpu-rtl-20261213"
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/fdcd8f689ff70f32362bddb887b587d7ef8921b2c508faab73905d29743533db
rm -rf "$OUT"
mkdir -p "$OUT/logs"

cp "$RUN/gpu-results-r2.json" "$OUT/"
cp "$RUN/GPU平台RTL复跑.md" "$OUT/"
cp "$RUN/logs/gpu_build_rebuild.log" "$OUT/logs/"
cp "$RUN/logs/gpu_run_full.log" "$OUT/logs/"
cp "$RUN/logs/gpu_run_shard0.log" "$OUT/logs/"
cp "$RUN/logs/gpu_run_shard7.log" "$OUT/logs/"
cp "$RUN/logs/ramdeps.log" "$OUT/logs/"
cp "$RUN/logs/apt_yamlcpp2.log" "$OUT/logs/"
cp "$RUN/logs/vortex_ramulator.log" "$OUT/logs/"
cp "$RUN/sh/gpu_build_rebuild.sh" "$OUT/"
cp "$RUN/sh/gpu_run_full.sh" "$OUT/"
cp "$RUN/py/gpu_assemble_r2.py" "$OUT/"
cp "$W/build.json" "$OUT/gpu-build.json"
cp "$W/run-command.sh" "$OUT/run-command.sh.txt"

cat > "$OUT/README.md" <<'EOF'
# GPU 平台（Vortex RTLSIM）重建与 1000 题复跑：证据包

生成：2026-12-14 01:30（Asia/Shanghai）

## 环境事实

- 镜像自带的 Vortex 平台（`/mnt/d/open-soc-ai-labs-vortex`、`-tools`）随迁移丢失，只剩
  `librtlsim.so` / `libvortex-rtlsim.so` / `libvortex.so` / `libsimx.so` / `libvortex2.a` 与 3000 份旧 run。
- 本轮按用户指示从上游重建：Vortex `v3.0`（`/mnt/d/open-soc-ai-labs-vortex`，345 MB clone）+
  预编译工具链（`/home/h18/course/vortex-tools`，741 MB：llvm-vortex clang 20.1.8、
  riscv32-gnu-toolchain gcc 12.2.0、Verilator 5.050、pocl、chipstar、libc32、libcrt32），
  `dram_sim` 依赖 yaml-cpp / spdlog / argparse，另建 softfloat 与 ramulator。

## 结果

- 构建：`GPU_PLATFORM_RTL_BUILD_STAGE_PASS`（`gpu-build.json`）。
- 运行：3000 run 目录（1000 ordinal × 3 counter class），22:54:56–23:24:49。
- 与镜像参考比对（`gpu-results-r2.json`）：
  - **970/1000** 条 status + bits 逐位一致；
  - **30 条 FAIL**：全是 `dma-error`（ordinal 290–299 / 620–629 / 950–959），
    kernel 返回 status 6（UNSUPPORTED_BUS_INJECTION），`device_fault=0`；golden 期望 `BUS_ERROR`。
- 周期（仅对照，跨工具链版本）：本机 186,669,248 vs 镜像参考 164,136,783（1.137×）。

## 30 条的定位（未修，如实记录）

`student_mini.cu:268` 注释写明故障注入属于 target adapter，kernel 只返回 6。
故障见证要求 `student_mini_gpu_fault_bridge.sv` 在读到 `[0xE0000000, +4 KiB)`（64 B 行地址
`0x3800000`）时给请求打 tag、回 `rsp_error`，再由 `gpu_status_command_adapter` 的 sticky 位
（DCR 0xFFF bit0）报给 kernel。本机重建的 v3.0 平台在这个窗口读上没有触发（状态读连打 10 次
`fault=0`），镜像里的 Vortex 版本能触发。未改课程 RTL、未伪造故障位。

## 文件

| 文件 | 说明 |
|---|---|
| `gpu-results-r2.json` | 1000 条本机 RTL 记录（expected/actual status、bits、cycles、instructions、PASS/FAIL） |
| `GPU平台RTL复跑.md` | 完整说明（重建步骤、六个硬问题、对照表、复现命令、边界） |
| `logs/gpu_build_rebuild.log` | 构建日志（configure/kernel/compile/library） |
| `logs/gpu_run_full.log` | 1000 题总日志（8 shard 汇总） |
| `logs/gpu_run_shard{0,7}.log` | 分片日志样本 |
| `logs/ramdeps.log`、`logs/apt_yamlcpp2.log`、`logs/vortex_ramulator.log` | 依赖修复日志 |
| `gpu-build.json` | 构建回执（含 1137 项输入绑定 SHA） |
| `run-command.sh.txt` | 平台实际运行命令（pocl/chipstar/工具链环境） |
| `gpu_build_rebuild.sh`、`gpu_run_full.sh`、`gpu_assemble_r2.py` | 复现脚本 |
| `SHA256SUMS.txt` | 本包逐文件 SHA256 |

## 复现

```bash
bash /mnt/c/1/course-plan/run/sh/apt_yamlcpp2.sh
bash /mnt/c/1/course-plan/run/sh/ramdeps_fetch.sh
bash /mnt/c/1/course-plan/run/sh/vortex_thirdparty.sh
bash /mnt/c/1/course-plan/run/sh/vortex_ramulator.sh
rm -rf /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/*
python3 /home/h18/course/student-mini-v1-cpu-gpu/sources/grading_tools/run_gpu_platform_rtl.py build
bash /mnt/c/1/course-plan/run/sh/gpu_run_full.sh
python3 /mnt/c/1/course-plan/run/py/gpu_assemble_r2.py
```
EOF

cd "$OUT"
find . -type f ! -name SHA256SUMS.txt -print0 | sort -z | xargs -0 sha256sum > SHA256SUMS.txt
wc -l SHA256SUMS.txt
du -sh "$OUT"
