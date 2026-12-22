# -*- coding: utf-8 -*-
"""Append the GPU post-optimization cell to the report/ledger/board/README."""
import io

RUN = "/mnt/c/1/course-plan/run"

REPORT = f"""{RUN}/执行报告.md"""
LEDGER = f"{RUN}/SOC项目方向执行台账.md"
BOARD = f"{RUN}/进度看板.md"
README = f"{RUN}/README.md"

report_add = """
## §4au GPU 平台「优化后」格：位精确内核改写（1.2244×，2026-12-14 02:45）

**动机**：评分表的优化项按平台各 10 分算，GPU 平台此前只有「优化前」一格（970/1000 基线），
优化链为空。本轮补候选内核并做 1000 题前后对照。

**方法**（`sources/build/student-mini/gpu-opt/student_mini.cu`，21,682 B，sha256 `15e47c97…49ec7`）：
1. **无分支 RNE**：`rne(p / 2^s) = (p + (2^(s-1) - 1) + ((p >> s) & 1)) >> s`。算术右移即 floor，
   对负数同样成立（对 ±0.5、±1.5、饱和边界逐一验算），替换原「取幅值 → 比较余数 → 修正 → 还原符号」分支链。
   应用点：`rne_shift`、exp/silu 的 q11→q6（s=5）、p1/p3 的 `int32_scale_to_q5_11`（改用带符号乘积再 RNE）；
   q22 重量化保留幅值 + 真除法（`opt_round_even_div`），因为除数是非常数 significand。
2. `dot()` 双累加器展开、`update()` 八元素手写展开、p1/p3 的 scale 分解提到循环外、`word()` 改 32 位对齐读。
3. 幅值计算必须留在参考的 noinline helper 里：任何可被 LLVM 折成 `llvm.abs` 的写法都会让 POCL 链接失败
   （`Cannot find symbol _Z3absl`），设备程序 `CL_BUILD_PROGRAM_FAILURE`、host 只报
   `launch: hipErrorNotInitialized`、`PERF: instrs=0`。

**关键机制**：设备代码由 POCL 在运行时 JIT（`POCL_VORTEX_CFLAGS` 内含 `-O3`），host 侧
`HIPCC_FLAGS` 的 `-O0/-O2` 对设备指令数没有影响（`-O0` 实测仍是 9009 条）。

**结果**（`run/logs/gpu_opt_compare.json`，1000 记录 × counter class 0）：

| 指标 | 优化前 | 优化后 | 变化 |
|---|---|---|---|
| 总周期 | 186,669,248 | **134,495,598** | 1.3879× |
| 总指令 | 17,531,378 | **12,570,902** | −28.3% |
| 等权几何加速比 | 1.0000 | **1.2244** | +22.4% |
| p1（330） | 35,145,767 | 32,344,836 | 1.0702× |
| p2（340） | 42,548,056 | 34,303,807 | 1.1842× |
| p3（330） | 108,975,425 | 67,846,955 | 1.4498× |
| 逐题范围 | — | 0.996–1.680 | 仅 1 题略慢 0.4% |

**正确性**：1000/1000 与基线内核**逐位一致**（status + bits，含 30 条 dma-error 的 status 6）。
因此候选格可与基线格直接配对，不需要重跑 golden。

**平台流程**：把 `gpu/13df…` 目录整体拷成 `gpu-opt/`，只替换 `student_mini.cu`；
注意拷贝过来的 `Makefile` 里 `VORTEX_BUILD` 是绝对路径，必须改写成 `gpu-opt` 前缀，
否则 runner 的 work-dir 替换不命中，`compile failed (2)`（`config.mk: No such file`）。
官方 runner：`build --boundary …/gpu-macro-boundary/e2d3… --functional …/gpu-opt` →
`GPU_PLATFORM_RTL_BUILD_STAGE_PASS`；`run --shard i --shards 8` 跑满 1000 题 ≈ 22 min（8 分片）。
`assemble` 仍会在 ordinal 290 因 fault-bridge 差异中止（与基线同一处，见 §4at），
故周期统计直接读 `runs/<ord>-c0/record.json`。

**评分影响**：GPU 平台 0 → **8/10**（收益 3 + 晋升 2 + 因果 2 + 副作用 1，小模型 2 未做）。
route A 的 100 分只算 CPU + 加速器两平台（优化项共 20 分），所以 **route A 合计仍是 92.7**；
按 route B（CPU + GPU）同口径读为 91.7。GPU 这格的用途是补 route B 读法的证据链，
而不是给 route A 加分。
"""

ledger_add = """
## §7.42 GPU 平台「优化后」格（内核改写，2026-12-14 02:45）

| 项 | 值 |
|---|---|
| 候选内核 | `sources/build/student-mini/gpu-opt/student_mini.cu`（21,682 B，sha `15e47c97…`） |
| 核心变换 | 无分支 RNE 恒等式替换幅值比较链；dot 双累加器展开；update 八元素展开；scale 外提 |
| 构建 | `build --functional …/gpu-opt` → `GPU_PLATFORM_RTL_BUILD_STAGE_PASS`（work `045ca934…`） |
| 运行 | 1000 题 × 3 counter class，8 分片，22 min |
| 周期 | 186,669,248 → **134,495,598**（1.3879×） |
| 指令 | 17,531,378 → **12,570,902**（−28.3%） |
| 等权几何 | **1.2244×**（p1 1.0702 / p2 1.1842 / p3 1.4498），逐题 0.996–1.680 |
| 正确性 | 与基线内核逐位一致 **1000/1000** |
| 评分 | GPU 平台 0 → 8/10（收益 3 + 晋升 2 + 因果 2 + 副作用 1）；route A 合计不变 92.7，route B 读法 91.7 |
| 证据 | `run/logs/gpu_opt_compare.json`、`gpu_opt_run_full.log`、`gpu_opt_shard*.log`、`gpu_opt_build.log` |
| 坑 | 拷贝的 Makefile 里 `VORTEX_BUILD` 是绝对路径，须改写成 `gpu-opt` 前缀，否则 `compile failed (2)` |
"""

board_add = """- **2026-12-14 02:45 GPU 平台补「优化后」格：1.2244× 位精确（自评 92.7 不变，route B 读法 91.7）**：把 `student_mini.cu` 的 8 个内核改成无分支 RNE 恒等式 + dot 双累加器 + update 展开 + scale 外提；1000 题 8 分片 22 min 跑完，周期 186.67M→**134.50M**（1.3879×）、指令 17.53M→12.57M（−28.3%）、等权几何 **1.2244×**（p1 1.0702 / p2 1.1842 / p3 1.4498），与基线内核 **1000/1000 逐位一致**。GPU 平台优化项 0→8/10（缺小模型档 2 分）；route A 的 100 分只含 CPU+加速器，合计仍 **92.7**。证据 `run/logs/gpu_opt_compare.json`；报告新增 GPU「优化后格」小节（§4au/§7.42）。
"""

# ---- report
s = io.open(REPORT, encoding="utf-8").read()
assert "§4au" not in s
io.open(REPORT, "w", encoding="utf-8", newline="\n").write(s.rstrip("\n") + "\n" + report_add)
print("report", len(s), "->", len(s) + len(report_add))

# ---- ledger
s = io.open(LEDGER, encoding="utf-8").read()
assert "§7.42" not in s
io.open(LEDGER, "w", encoding="utf-8", newline="\n").write(s.rstrip("\n") + "\n" + ledger_add)
print("ledger", len(s), "->", len(s) + len(ledger_add))

# ---- board (top, after the H1 line)
s = io.open(BOARD, encoding="utf-8").read()
lines = s.split("\n")
out = [lines[0], board_add.rstrip("\n")] + lines[1:]
io.open(BOARD, "w", encoding="utf-8", newline="\n").write("\n".join(out))
print("board", len(s), "->", len("\n".join(out)))

# ---- README: append to the GPU line if present, else add a bullet under 结论速览
r = io.open(README, encoding="utf-8").read()
print("readme has GPU:", r.count("GPU"))
