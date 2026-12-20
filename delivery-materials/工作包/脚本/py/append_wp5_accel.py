#!/usr/bin/env python3
"""Append the step-1 accelerator integration section to the WP5 P3-cut doc."""
from pathlib import Path

doc = Path("/mnt/c/1/course-plan/run/WP5-CPU-P3-cut.md")
text = doc.read_text(encoding="utf-8")
section = """

## 九、CPU P3 加速器集成（步骤 1，2026-12-09 19:45）

### 9.1 做了什么

1. 把 10 ns 签核过的 `p3_dma_operator_actcache`（`run/wp3-p3/rtl10ns/p3_dma_operator_actcache_pow2` 同源，4 处流水化 + actcache）复制进
   `sources/shared/rtl/p3_dma_operator_actcache.sv`。
2. 新建 `sources/shared/rtl/litex_p123_actcache_top.sv`：复制 `litex_p123_b13_p3_weight_cache_top` 的
   dispatcher 结构，P1/P2 仍用 B0 算子，opcode=3 接 actcache；参数名与 `soc.py` 的实例参数逐一对应。
3. `sources/integration/litex/soc.py` 打三处补丁：候选表加 `p3-actcache: (0,0,1,0,1,0)`、
   `dispatcher_top` 链加 `litex_p123_actcache_top`、`sources` 列表在 `numeric_accelerators` 分支追加两个新文件。
4. yosys elaboration 通过：`hierarchy -check -top litex_p123_actcache_top`，顶层 6,109 cells。

### 9.2 RTL 级验收（已实测）

- 测试台 `wp3-p3/tb_p3_cache.cpp`（Verilator），按 `p3_pack.py` 的 256 KiB 内存镜像 + 16×u32 描述符驱动，
  逐条与 `data/golden/vectors.jsonl` 的 `golden.output_bits` 比对（含 10 ns 时序等价：同一 RTL）。
- **330/330 条 P3 用例逐位一致**；status 也全部一致（OK / BAD_DESCRIPTOR / NUMERIC_ERROR / BUS_ERROR）。
- 加速器周期合计 **1,603,100 拍**（平均 4,858 拍/条），产物 `wp3-p3/accel-p3-batch.json`。

### 9.3 平台周期（投影，口径已标注）

| 方案 | p1 | p2 | p3 | 总周期 | 加速比 |
|---|---:|---:|---:|---:|---:|
| 原生基线 | 6,652,053 | 11,282,879 | 24,719,515 | 42,654,447 | 1.000× |
| P3 走加速器（无 CPU 开销） | 6,652,053 | 11,282,879 | 1,603,100 | 19,538,032 | **2.183×** |
| 每案例 +200 拍 | 同上 | 同上 | 1,669,100 | 19,604,032 | 2.176× |
| 每案例 +500 拍 | 同上 | 同上 | 1,768,100 | 19,703,032 | 2.165× |
| 每案例 +1,000 拍 | 同上 | 同上 | 1,933,100 | 19,868,032 | 2.147× |
| 每案例 +2,000 拍 | 同上 | 同上 | 2,263,100 | 20,198,032 | 2.112× |

- 结论：即使 CPU 侧每条记录额外花 2,000 拍，整平台仍是 **2.11×**，远超 1.14× 门槛与 1.22× 目标；
  P3 算子本身 **15.42×**（24,719,515 / 1,603,100）。
- 口径：加速器周期是 **RTL 实测**；CPU 侧描述符建立/CSR 轮询开销尚未实测（BIOS 会话未接线），
  因此以扫描方式给出上界。产物 `wp5-cpu-integrated.json`。

### 9.4 面积评估

| 项 | 数值 |
|---|---:|
| 加速器（10 ns，ORFS 签核） | 247,554 µm² |
| CPU top 实例面积 | 8,915,120 µm² |
| 占实例面积 | **+2.78%** |
| 占 die 面积（23.92 mm²） | +1.03% |
| 计划书预算 | +0.59%（≈ +52,600 µm²） |

- 结论：**超出 +0.59% 预算 4.7 倍**。要落进预算需要面积约 1/5 的算子（单 lane 串行/时分复用 MAC 阵列），
  或与老师重新基线化面积预算；当前流水化算子的性能与面积是同一权衡的两端。

### 9.5 剩余工作（下一步）

1. BIOS 加速器会话：在 `sources/integration/litex/bios/student_mini_session.c` 里给 op==3 记录
   拼 P3 描述符（x/权重/scales/tiles/route 落在 uncached DRAM 暂存区）、写 CSR、轮询、把 BF16 输出读回
   `student_mini_result.output`，仍打印同格式 `STUDENT_CPU` 行。
2. SoC 构建：包内缺 `integration/litex/toolchain.lock.json`，CLI 会 `check_contract()` 失败；
   正路是写一个驱动脚本直接调 `build_soc(numeric_accelerators=True, candidate='p3-actcache', student_mini_image=...)`
   （与 `run_student_mini_combined_cpu_v2.py` 的 `build_child()` 同构），再跑 1000 条平台级回归。
3. 面积优化：若预算强约束，做一个 `ACT_ROW_CACHE=0/WEIGHT_BEAT_CACHE=0 + 单 lane` 的变体并重跑 330 条与 ORFS。
"""
doc.write_text(text.rstrip() + "\n" + section, encoding="utf-8")
print("appended", len(section), "chars; total", len(doc.read_text(encoding='utf-8')), "chars")
