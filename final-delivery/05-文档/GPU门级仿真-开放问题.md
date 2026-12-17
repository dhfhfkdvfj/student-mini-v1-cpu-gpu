# GPU 开放问题门级仿真（布线后网表）

> 目的：清单 A3.5「真实执行」——把开放问题「根号5=？」的答案在 RTL 仿真和布线后网表仿真上各跑一遍，token 相同。
> 引擎：Verilator 5.050 门级仿真（非 gatesim 事件引擎；不经过 SimX 功能模拟器）。

## 1. 被测设计

- 网表：课程包 `physical/gpu/top/6_final.v.gz`（顶层 `vortex_physical_top`）+ 4 个象限 `physical/gpu/vortex_physical_top_q0..q3/6_final.v.gz`（`vortex_physical_top_q0..q3`）。
- `6_final.v.gz` SHA-256：`33fe9108bc0d2c6a9df0aaa108d2a4f1db7aa676d2af5a49a54c9392d57166fe`。
- 标准单元：228 个 sky130hd master，由本机 Liberty（`/home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib`）生成的 Verilog 行为模型（`gen_sky130_models.py`，0 missing）。
- 存储宏：37 个（顶层/象限内），用课程包宏模型（`sources/grading/evidence/vortex-physical/macros/`）参数化；gatesim 引擎对 CPU/GPU 两网表编译统计与包内 `power/` 记录一致（GPU nets 695,257 / elements 566,226 / flops 126,183 / macros 37 / instances_simulated 419,920 / undriven_nets 0）。

## 2. 仿真栈

- 复用 NanoChat GPU 原生通路：host 程序 `native_nano.cu`（`sources/scripts/prepare_student_mini_native_gpu.py` 生成）通过 Vortex rtlsim 驱动设备。
- 工作目录 `sources/build/student-mini/native-gpu-rtl/gate-openq-nt`（`native_gpu` 的 openq 镜像 `22d75cbf…/image.bin`），`vortex-build` 指向门级构建目录 `sources/build/student-mini/gate-rtl-w1nt/vortex-build`。
- 门级替换做法：把 Vortex rtlsim 文件表里的 `physical-project.v` / `physical-top.sv` 换成 `gpu_top.v` + `gpu_q0..q3.v` + `sky130_cells.v`（`rtlsim_shim.sv` 的桥 `student_mini_gpu_fault_bridge` 例化 `vortex_physical_top dut` 与网表顶层端口一致）；主机、Vortex 运行时、存储宏模型不变。
- 编译：`make -C .../gate-rtl-w1nt/vortex-build/sw/runtime/rtlsim`（Verilator 5.050，无 `--timing`/`--timescale-override`；设计无 `#` 延迟、4 个宏模型为行为模型；`processor.cpp` 的 `eval()` 改单次 `device_->eval()`；`-O3`），产出 `librtlsim.so` **27,418,592 B**（`Walltime 520.981 s`：elab 7.896 / cvt 249.674 / bld 246.808，THREADS=6）；设备侧 `make all` 产出 `native_nano`、门级未改动。
- 端口修正（关键）：门级顶层 `gpu_top.v` 的 6 个 per-memory-port 向量声明为 `[1:0]`，而桥 `student_mini_gpu_fault_bridge` 与 RTL 包装为 `[0:1]`（课程自己的 gatesim replay copy 也把这 6 条翻转）；把 `gpu_top.v` 这 6 条改成 `[0:1]` 后，门级内核才从正确 PC（`0x80000000`）取指并完成全部 12 步（修正前 PC=0、只发一次 addr=0 读后停住）。
- 提速：带 `--timing` 的初版门级模型基准 376.4 拍/s；去 `--timing` + 单次 eval + `-O3` 后 1,804.6 拍/s（+4.79×），17.87M 拍预计 2.75 h。
- 运行：`VORTEX_DRIVER=rtlsim ./native_nano <image.bin>`（`native-gpu-rtl/gate-openq-nt`，`vortex-build` 指 `gate-rtl-w1nt/vortex-build`），日志 `run/logs/nanogpu_openq_gate.log`（18744 B）。

## 3. 结果

| 项 | RTL（rtlsim） | 布线后网表（门级） |
|---|---|---|
| 问题 | 根号5=？ | 根号5=？ |
| token 序列 | `[67, 69, 84, 97, 90, 56, 71, 51, 82, 8, 4]` | `[67, 69, 84, 97, 90, 56, 71, 51, 82, 8, 4]` |
| 与 RTL 同 | 基准 | **是** |
| 会话完成 | True | True |
| cycles | 17872214 | 19547456 |
| instrs | 1738834 | 1738834 |
| 秒 | 158.0 | 7594.55 |

- 注：门级与 RTL 的 cycles 计数不同（19547456 vs 17872214），但 instrs 两侧同为 1738834、token 逐 token 相同；A3.5 要求 token 相同、条件相同。
- 判定：**通过**——门级网表复现 11 个 token，与 RTL 逐 token 相同

## 4. 边界与未完成

- 本项只补 **A3.5 GPU**（1 分）：开放问题一份答案在 RTL 与布线后网表上 token 相同。不是 1000 题门级回归（A2 网表两格）——1000 题门级重放 186.7M 拍按本机 1,804.6 拍/s 需 ≈28.7 h/臂，两平台四格 ≥ 多日。
- **A3.5 CPU** 仍需课程 CPU 物理网表带 DFI 外部 SDRAM 接口的 harness（25 个 ROM bank 综合网表 + 12 个 OpenRAM 宏；包内 `physical/cpu/top/6_final.v.gz`），本机无该 harness 的构建 work，未做，如实 0 分。
- D.2 仍为 0（需网表级 1000 题且条件相同 + 改硬件重签核）；A2 系数仍 0.7（网表两格缺）。

## 5. 文件

- 结果 JSON：`run/logs/nanogpu_openq_gate.json`
- 日志：`run/logs/nanogpu_openq_gate.log`
- 脚本：`run/py/gate_openq_result.py`、`run/sh/gate_openq_*`、`run/py/gen_sky130_models.py`
- RTL 对照：`run/logs/nanogpu_rtltry.json`、`run/GPU-RTL小模型与消融.md` §3
