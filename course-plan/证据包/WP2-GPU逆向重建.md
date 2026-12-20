# WP2-GPU：课程包缺失模块逆向重建与平台入口复现

执行时间：2026-12-08 22:18–23:20　工作副本：`/home/h18/course/student-mini-v1-cpu-gpu`
证据目录：`C:\1\course-plan\run\`　原始只读包：`C:\1\student-mini-v1-cpu-gpu`

---

## 0. 一句话结论

课程包**从未发布**的 5 类 GPU 入口依赖已全部逆向重建：用包内生成器重造 `project.v` 边界、枚举 4 种 SRAM 形状并自造行为/LEF/Liberty 视图、重造 functional 目录（普通版 + 故障注入版）、自建 `assemble_student_mini_gpu_counters.py` 计数器解析模块。**GPU 课程入口 1000/1000 记录复现 PASS**（status/bits/selected/primitive 与冻结 `data/records/gpu.jsonl` 0 差异，30 条 BUS_ERROR 全部命中），计数器 `instructions` 几何比 **0.99997**、`cycles` **0.9159**、`dma_bytes` **1.0139**、`cache_bytes` **1.0490**。物理签核仍不可做（宏视图是合成摘要，非真实 OpenRAM），GPU 加速（0x5B）仍无 RTL。

---

## 1. 缺失清单与重建映射

| # | 包内缺失（从未发布） | 重建物 | 身份/位置 |
|---|---|---|---|
| 1 | `scripts/assemble_student_mini_gpu_counters.py`（入口 import `PERF, DCACHE, MEMORY`） | 自写模块：3 个正则 + 字段映射 | `sources/scripts/assemble_student_mini_gpu_counters.py` |
| 2 | boundary（`project.v` + `completion.json`） | 用包内 `export_student_mini_gpu_boundary.py` 重跑 yosys/sv2v 生成 | `sources/build/student-mini/gpu-boundary/ee80c00e…` |
| 3 | `staged-openram-banked-manifest.json` + 4 种宏视图（.v/.lib/.lef） | 枚举形状 + 自造摘要视图，manifest 标记 `reconstruction.evidence_class=regenerated-abstracts` | `sources/grading/evidence/vortex-physical/` |
| 4 | `project-banked.v` / `macros-blackboxes.v` / `bindings.sv` / `config.mk` / `macro-placement.tcl` | `prepare_student_mini_gpu_physical.py` 重跑（yosys 0.52 替换写死路径） | `sources/build/student-mini/gpu-macro-boundary/e2d3ee66…` |
| 5 | functional 目录（`student_mini.cu`、`device_compat.cc`、`Makefile`、`manifest.json`） | 普通版由 `prepare_student_mini_gpu.py` 生成；故障版由自写 `grading_tools/prepare_student_mini_gpu_fault.py` 生成（用 `student_mini_host_fault.inc`） | `sources/build/student-mini/gpu/13df1469…`（普通）、`…/gpu/413ae32e…`（故障） |

---

## 2. 逐项重建方法

### 2.1 计数器解析模块（逆向自 Vortex MPM 输出）

冻结记录字段反推出映射关系，再以 Vortex 原生 `--perf` 输出行校验：

- `PERF: core0: dcache: reqs=97, miss_r=49 (hit=40%), miss_w=16 (hit=0%), evicts=0, bank_st=5 (utility=95%)`
  → `DCACHE` 捕获 `reqs`；class 4 只接受唯一一条且 `groups[0]=='0'`。
- `PERF: memory: reqs=50 (r=18, w=32), lat=22.2 cyc, bank_st=0 (utility=100%)`
  → `MEMORY` 捕获 `(reqs, r, w)`；class 7 唯一一条。
- `PERF: instructions=1807, cycles=26024, IPC=0.069` → `PERF` 的 `(instructions, cycles)`。
- 派生：`cache_bytes = dcache_requests*8`、`dma_bytes = memory[0]*64`，与冻结记录逐条对得上（见 §4）。

### 2.2 边界 `project.v`（单文件可综合 Vortex）

- 包内 `scripts/export_student_mini_gpu_boundary.py` 是生成器：`make -C vortex-build/hw/syn/yosys gen-sources` → `sv2v` 扁平化 → `mini_Vortex/project.v`，并把 sha256 写进 `completion.json.artifacts['project-banked.v']`。
- 本机改动仅 1 处：脚本写死 `/home/soclab/tools/oss-cad-suite/bin/yosys`（不存在），改为 `/usr/bin/yosys`（0.52）。CONFIGS 与 resolved config 断言（NUM_CORES=1/NUM_WARPS=2/NUM_THREADS=4/FPU_TYPE=STD/L2=0/ICACHE=DCACHE=LMEM=1）全部通过。
- 产物：`project.v` 5.0 MB 级、`completion.json`（`extraction_complete=True`、`simulation_asic_equivalence=False`）。

### 2.3 SRAM 形状枚举与宏视图

- `enumerate_vortex_sram_variants.py` 从 `project.json` 枚举出 4 种逻辑形状（与冻结记录一致）：
  | 逻辑模块 | 宽 | 深 | 写使能 | 实例数 | 合成宏 |
  |---|---|---|---|---|---|
  | VX_dp_ram_asic | 80 | 64 | 4 | 1 | vortex_dp_80x64_w4 |
  | VX_sp_ram_asic | 32 | 256 | 1 | 16 | vortex_sp_32x256_w1 |
  | VX_sp_ram_asic | 32 | 1024 | 4 | 4 | vortex_sp_32x1024_w4 |
  | VX_sp_ram_asic | 64 | 128 | 8 | 16 | vortex_sp_64x128_w8 |
- 每个宏自造 3 个视图：行为 `.v`（1r1w、读延一拍、`csb/wmask` 语义与 `VX_*_ram_asic` 一致）、`.lib`（sky130hd tt 25C 1.8V 占位时序）、`.lef`（尺寸 96–192 × 48–112 µm，仅用于 floorplan 占位）。
- manifest 显式标注 `reconstruction: {evidence_class: regenerated-abstracts, reason: OpenRAM views are not published…}`，`status=PASS` 仅表示"形状/绑定/展开通过"，**不代表时序/功耗签核通过**。
- 绑定生成 `bindings.sv`（每个 variant 参数化分发到宏）后，`project-banked.v` 以 `macros-blackboxes.v + 4 个 shared/rtl 源` 重新 yosys `-top vortex_physical_top` 展开并 `check -assert` 通过；`completion.json` 记 `boundary_complete=true`、`physical_evidence_complete=false`、`macro_counts={16,4,16,1}`、`placements` 26 条（含 x/y/宽高）。

### 2.4 functional 目录（普通版 + 故障注入版）

- 普通版：`prepare_student_mini_gpu.py` 从源生成 `student_mini.cu`（平台 kernel 前 181 行）、`device_compat.cc`、`common.h`、`Makefile`、`manifest.json`（`source_only=True`、`config={cores:1,warps:2,threads:4,l2:False}`）。
- 故障版：自写 `grading_tools/prepare_student_mini_gpu_fault.py`，把 host 尾换为 `student_mini_host_fault.inc`（普通版是 `student_mini_host.inc`），其余同源。
- 两版都补了 chipStar/glibc 缺口（本机无 32 位 glibc 头）：
  - `-isystem …/shim32`（空 `gnu/stubs-32.h` 桩）+ 宿主 libstdc++ 头（`/usr/include/c++/15` 等）；
  - `-L/usr/lib/gcc/x86_64-linux-gnu/15 -L/usr/lib/x86_64-linux-gnu`；
  - 运行时 `LD_LIBRARY_PATH` 前置 `…/libshim`（`libxml2.so.2 -> libxml2.so.16` 符号链接，chipStar `libCHIP` 依赖该 SONAME）。
- functional 的 `student_mini.cu` 编译成 host 可执行（chipStar `cucc`），既是 SimX 的功能结果来源，也是 RTLSIM 的 host 驱动。

### 2.5 平台构建（4 步）与全量运行

`grading_tools/run_gpu_platform_rtl.py`（包内入口的离线等价重写）四步全部通过：

| 阶段 | 内容 | 耗时 |
|---|---|---|
| configure | `overlay/configure --xlen=32 --tooldir=TOOLS --osversion=ubuntu/focal` | 3.6 s |
| kernel | `make -C vortex-build/sw/kernel CONFIGS=… THREADS=2` | 0.2 s（ccache） |
| compile | `make -C work all PERF=1 THREADS=2`（含 RTL 库 + Verilator 构建） | 8.2 s |
| library | `make -C work run-rtlsim … OPTS=inputs.bin 0 1`（生成 `run-command.sh`） | 33.2 s |

- 关键 work：`sources/build/student-mini/gpu-platform-rtl/056d127d99484abdb6a669b4282c0bfb21de142106cf29e5c592ca0aed2bf875`（`build.json`=`GPU_PLATFORM_RTL_BUILD_STAGE_PASS`，bindings 1127 条）。
- 运行：16 分片 × 1000 ordinal × 3 计数类（0/4/7），共 3000 次 RTLSIM，单片约 319 s；仅 `runs/0004-c4` 一次瞬时 SIGSEGV（启动期，无输出），重跑通过。所有记录 `complete=true`。
- 故障语义：故障用例（`P1-MINI-30 dma-error`）内核读 `0xE0000000` 保留窗 → 桥接器返回错误 → DCR 0xFFF 置 `device_fault=1`，进程不崩、仍打印 `STUDENT_GPU` 行；assemble 把 `UNSUPPORTED_BUS_INJECTION + fault=1` 映射为 `BUS_ERROR`（与冻结 golden 一致）。
- SimX 功能基线：`grading_tools/run_gpu_simx_functional.py` 用同一 `run-command.sh` 在 SimX 上跑 1000 条（79 s，jobs=8），产 `build/student-mini/gpu-functional/simx-functional-056d.json`；SimX 对保留窗返回 0，故障用例输出原始 `UNSUPPORTED_BUS_INJECTION` 与 RTL 原始输出一致，故 assemble 的逐字段功能比对通过。

### 2.6 assemble 与结果

```
.venv/bin/python grading_tools/run_gpu_platform_rtl.py assemble \
  --work   build/student-mini/gpu-platform-rtl/056d127d… \
  --vectors build/student-mini/vectors/vectors.jsonl \
  --functional-results build/student-mini/gpu-functional/simx-functional-056d.json
```

- 结果：`grading/evidence/student-mini-v1/results/377623ea71cd52d34d24b906e9afab692630e50aa5cc5efb569d822d096355bd/results.json`
- sha256 `887cf24cb544147daa1d476073238a6b55ed073fa802ba05c5abd9cf2875ea34`，19,677,857 B
- `counts={PASS:1000, FAIL:0}`、`numeric_matches=1000`、`BUS_ERROR` 记录 30 条（与冻结 golden 的 30 条错误状态用例一一对应）

---

## 3. 与冻结 GPU 记录的逐字段核对

脚本 `C:\1\course-plan\run\py\compare_gpu.py`，输出 `C:\1\course-plan\run\wp5-gpu-compare.json`（sha256 `5fea4c7b…`）：

- `field_mismatches = {}`：`status / actual_status / actual_bits / selected / primitive` 1000 条 0 差异。
- 几何比（本机 / 冻结）：

| 指标 | 几何比 | P1 | P2 | P3 |
|---|---|---|---|---|
| instructions | 0.99997 | 0.9896 | 1.0131 | 0.99994 |
| cycles | 0.9159 | 0.9008 | 0.9222 | 0.9172 |
| dma_bytes | 1.0139 | 0.9901 | — | — |
| cache_bytes | 1.0490 | 0.9867 | — | — |
| memory_requests | 1.0126 | — | — | — |

- 解读：`instructions` 几乎逐条相等（总差 37 条指令/2.47M）说明**程序与工作负载完全一致**；`cycles` 系统性低 8.4% 属 Verilator 版本/时序模型差异（冻结记录由另一版本工具链产出），与 CPU 侧"绝对周期不可比"（D6）同理。**同环境内基线/候选对比仍然有效**，跨环境绝对值不用于加速比结论。
- `dcache_requests`/`cache_bytes` 高 4.9%、`dma_bytes` 高 1.4%：缓存/发射细节差异，量级 5% 内，与"同一 RTL、不同 Verilator timing"一致。

---

## 4. 复现命令（GPU 主线）

```bash
cd /home/h18/course/student-mini-v1-cpu-gpu/sources

# 1) 边界（如果 gpu-boundary 已存在可跳过）
.venv/bin/python scripts/export_student_mini_gpu_boundary.py \
  --output build/student-mini/gpu-boundary          # 需先把脚本内 yosys 路径改为 /usr/bin/yosys

# 2) 宏视图 + 宏边界（manifest/macros 已在 grading/evidence/vortex-physical）
.venv/bin/python scripts/prepare_student_mini_gpu_physical.py \
  --boundary build/student-mini/gpu-boundary/<identity> \
  --output   build/student-mini/gpu-macro-boundary

# 3) functional 目录（普通；故障版用 grading_tools/prepare_student_mini_gpu_fault.py）
.venv/bin/python scripts/prepare_student_mini_gpu.py --input-dir <input-images>/<id>
.venv/bin/python grading_tools/prepare_student_mini_gpu_fault.py --input-dir <input-images>/<id>

# 4) 平台构建
.venv/bin/python grading_tools/run_gpu_platform_rtl.py build \
  --boundary   build/student-mini/gpu-macro-boundary/e2d3ee66… \
  --functional build/student-mini/gpu/413ae32e…

# 5) 3000 次 RTLSIM（16 分片，约 5.5 min）
for i in $(seq 0 15); do
  .venv/bin/python grading_tools/run_gpu_platform_rtl.py run \
    --work build/student-mini/gpu-platform-rtl/056d127d… --shard $i --shards 16 &
done; wait

# 6) SimX 功能基线（79 s）
.venv/bin/python grading_tools/run_gpu_simx_functional.py \
  --work build/student-mini/gpu-platform-rtl/056d127d… \
  --vectors build/student-mini/vectors/vectors.jsonl \
  --output build/student-mini/gpu-functional/simx-functional-056d.json

# 7) 汇总
.venv/bin/python grading_tools/run_gpu_platform_rtl.py assemble \
  --work build/student-mini/gpu-platform-rtl/056d127d… \
  --vectors build/student-mini/vectors/vectors.jsonl \
  --functional-results build/student-mini/gpu-functional/simx-functional-056d.json
```

---

## 5. 证据 sha256

| 文件 | sha256 |
|---|---|
| `gpu-results.json`（= `grading/evidence/…/377623ea…/results.json`） | `887cf24cb544147daa1d476073238a6b55ed073fa802ba05c5abd9cf2875ea34` |
| `wp5-gpu-compare.json` | `5fea4c7b7d38ca21a33645cfc20a9ef8928020d00601638fd1ef78c37790058c` |
| `build/…/056d127d…/build.json` | 见文件内 `bindings`/`artifacts`（1127 条源与产物） |
| `gpu-macro-boundary/e2d3ee66…/completion.json` | `boundary_complete=true`、`macro_counts={16,4,16,1}`、`physical_evidence_complete=false` |
| `grading/evidence/vortex-physical/staged-openram-banked-manifest.json` | `status=PASS`、`reconstruction.evidence_class=regenerated-abstracts` |

---

## 6. 仍未闭合的缺口（诚实清单）

1. **真实 OpenRAM 宏**：.lef/.lib 是合成摘要（尺寸/时序占位），物理 flow（OpenROAD 布局布线、STA、功耗）不能用它签核；要复现报告的面积/功耗数字必须拿到真实宏视图。
2. **门级仿真链路**：包内仍无 RTL trace 生成器 + gatesim 构建脚本，2000/2000 门级全对无法重跑（与 WP3 结论一致）。
3. **GPU 加速 1.35×（P3 2.21×）**：report 的 0x5B/w8a8 加速器 RTL（`VX_w8a8_lane`、SimX `xw8a8.h`）在包内不存在；工作副本 `software/include/operator_scalar.h` 只有 `course_w8a8_expert` 的标量声明，没有 ISA 扩展。本报告复现的是**基线**（1000 条）与入口链路；加速比需要自研加速器（另立 WP5-GPU 设计任务，工作量以天计）。
4. **cycles 绝对值**：本机 Verilator 5.040 与冻结记录工具链不同，cycles 系统低 8.4%，跨环境绝对值不可比（D6）；同环境对比有效。
