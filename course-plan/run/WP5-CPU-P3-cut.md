# WP5-CPU-P3：P3（MoE 行）算子的"一刀"优化

> 2026-12-09 01:05 更新（综合与 STA 实测、BUS_ERROR 注入补齐）。执行用户指令（m02639）："有不有CPU P3算子，选取显著提升p3性能的一刀，完成算法和电路的优化。"

## 0. 结论

课程包**有** CPU P3 算子：`sources/shared/rtl/p3_dma_operator_b0.sv`（描述符校验 + DMA 搬运外壳）+
`sources/shared/rtl/p3_expert_row_b0.sv`（16×16 gate/up/down 的 gate-up-SILU-requant-down 数据通路），
配合 `litex_accelerator_dispatcher.sv` 挂在 LiteX Wishbone 上，BIOS 侧寄存器接口在
`sources/software/include/accelerator{,_litex}.h`。但包内**没有任何固件真正调用它**（scalar 会话只调
`student_mini_execute`），也没有 P3 的 RTL 测试（`tests/rtl/test_p3_litex_b0.py` 缺失）。

本次选的一刀：**把"每字节一次 128-bit DMA beat"改成"beat 寄存器缓存 + 16 lane 复用"**。
在 330 条冻结 P3 向量上：

| 指标 | 基线 `p3_dma_operator_b0` | 本切 `p3_dma_operator_actcache` | 变化 |
|---|---|---|---|
| 算子周期（250 条 OK） | 2,324,020 | 1,602,520 | **1.4502×**（−31.0%） |
| TB 总周期（同上） | 1,541,020 | 1,063,270 | **1.4493×** |
| 每行周期 | 4,742.9 | 3,270.4 | −31.0% |
| 状态判定（330 条） | 330/330 与 golden 一致 | 330/330 一致 | 0 回归 |
| 输出位（250 条 OK） | 250/250 逐位一致 | 250/250 逐位一致 | 0 回归 |
| yosys 通用单元 | 110,254 | 111,525 | +1.15% |
| sky130hd 映射 | 125,869 单元 / 741,871 µm² | 127,104 单元 / 764,692 µm² | +0.98% 单元 / +3.08% 面积 |
| 10 ns setup WNS | −461.03 ns | −460.36 ns | +0.67 ns（两者均不收敛，见 §5） |

收益为零算法误差（位精确）、零流水线改动、+1.15% 通用单元 / +3.08% sky130 面积；代价是
4 个 132-bit 寄存器组（valid/tag/128-bit data）。

## 1. 基线为什么慢

`p3_expert_row_b0` 的扫描状态机每次只需要 1 个 int8（x[h]、gate[h][j]、up[h][j]、down[i][j]），
但 `p3_dma_operator_b0` 每取 1 字节都发一个 128-bit beat 的读请求：

- 每行 16 个 j × (16 gate + 16 up) + 16×16 down = **1024 次 beat 读**；
- 每次 `REQ → RSP` 至少 2 拍，DMA 有效带宽利用率 1/16；
- 基线单行 4,743 周期，其中搬运占大头。

## 2. 这一刀（算法 + 电路）

### 2.1 算法：宽取数调度

P3 的数据布局本来就是"行连续、矩阵按 expert 连续"：

- 激活行 `x`：16 个 int8 连续 = 正好一个 128-bit beat；
- gate/up/down：每个 `[h][*]` 行 16 个 int8 连续 = 一行一个 beat；
- 描述符里 `weight_addr` 已按 expert-major 排布（gate 256B、up 256B、down 256B）。

因此调度从"逐字节 gather"改为"**每个 (矩阵, 行) 取一个 beat，再在 16 个 lane 内按
`data_lane_q` 取字节**"：每行 1(act) + 16(gate) + 16(up) + 16(down) = **49 个 beat**，
把 1024 次搬运压到 49 次（−95%），且不需要改动描述符、不需要改 BIOS 传参。

固件/驱动侧唯一要求：把 P3 的 x 行与权重矩阵按 16B 对齐连续摆放（现有记录生成器 `p3_pack.py`
与课程 `student_mini_scalar.c` 的布局已满足），并把 `data_address & ~0xF` 作为 beat 地址。

### 2.2 电路：四个 beat 寄存器 + 命中旁路

在 `p3_dma_operator_b0` 基础上新增（`p3_dma_operator_actcache.sv`）：

- 参数 `ACT_ROW_CACHE`、`WEIGHT_BEAT_CACHE`（默认 1，可关掉复现基线）；
- 4 组 `{valid, tag[27:0], data[127:0]}`：act / gate / up / down；
- 命中条件：`valid && tag == data_address_q[31:4]`；
- `ACT_REQ/GATE_REQ/UP_REQ/DOWN_REQ`：命中时**不拉高 `dma_req_valid_o`**，直接
  `*_weight_q <= cache_data[lane*8 +: 8]` 并进入下一状态；未命中才发 DMA；
- 各 `*_RSP`：把返回 beat 写入对应缓存（tag 取请求地址的高 28 位）；
- `IDLE` 接命令/复位时清全部 valid（专家切换时天然失效）。

命中路径只增加一个 28-bit 比较器 + 132-bit 二选一，不改变数据通路和状态机的时序收敛点。

## 3. 测量方法（可复现）

- Verilator 5.050 TB（`C:\1\course-plan\run\wp3-p3\tb_p3.cpp`）：128-bit 平坦内存、真实
  `dma_req_valid/ready` 与 `dma_rsp_valid/ready` 握手、写通道按 `wstrb` 逐字节落盘；
- 冻结向量：`sources/build/student-mini/vectors/vectors.jsonl` 的 330 条 `operator=="p3"`；
- 判据：`golden.output_bits`（每输出 BF16）逐位比较 + `golden.expected_status`；
- 一次跑两个算子（同 TB、同镜像），统计 `status`/`cycles`/`total`。

结果文件：`C:\1\course-plan\run\wp3-p3\batch\batch-summary.json`
（sha256 `c0019df8bd332f4074530962b81bf428176cc9ce1a89ee3d5b2cc7266b178329`）。

## 4. 正确性

| 类别 | 条数 | 基线 | 本切 |
|---|---|---|---|
| OK（位精确） | 250 | 250/250 | 250/250 |
| BAD_DESCRIPTOR | 20 | 20/20 状态一致 | 20/20 |
| NUMERIC_ERROR | 50 | 50/50 状态一致 | 50/50 |
| BUS_ERROR | 10 | 10/10 状态 5，错误后 0 流量 | 10/10 |

330 条记录全部执行、状态与 golden 完全一致，250 条 OK 输出逐位一致；速度比在 250 条上
几乎是常数（1.4502–1.4503），说明收益来自搬运次数而非数据相关行为。

BUS_ERROR 的注入方式（`run/wp3-p3/tb_p3.cpp`，环境变量 `P3_INJECT_ERROR=1`）：TB 对**第一个**
DMA 响应返回 `dma_rsp_error_i=1`，其后继续监视总线；算子必须在首个错误响应后置 `status=5`
且不再发起 payload 读写（TB 计数 `err_reads=0, err_writes=0` 即"no-new-payload-dma-after-error"）。
注入模型是单次错误、无 reset-reissue；对应记录 `P3-MINI-30` 的
`inputs.protocol.inject_dma_error=true` 与 `golden.expected_events=["error-response",
"no-output-commit","no-new-payload-dma-after-error"]`。

## 5. 面积与时序（sky130hd tt 25C 1.8V，10 ns）

- yosys 通用单元：110,254 → 111,525（+1.15%）；
- sky130hd 映射：`run/sh/p3_synth_explicit.sh`（`proc/opt/fsm/wreduce/alumacc/share/memory -nomap
  → memory_map → techmap → dfflibmap -liberty → abc -liberty -fast -D 10000`）两个变体各约
  204–207 s 完成：
  - 基线 `p3_dma_operator_b0`：125,869 单元，面积 **741,871.51 µm²**；
  - 本切 `p3_dma_operator_actcache`：127,104 单元，面积 **764,692.15 µm²**；
  - 增量 +0.98% 单元 / **+3.08% 面积**（缓存寄存器在 sky130 里比通用单元更贵）。
- OpenSTA 2.3.1（sky130hd tt lib，10 ns 时钟）：
  - setup WNS：基线 **−461.03 ns** → 本切 **−460.36 ns**（+0.67 ns，仍远未收敛）；
  - hold WNS：两者均 0.45 ns。
- 为什么 10 ns 不收敛：关键路径在**冻结核心内部的组合 scale 乘法**
  `u_core/u_gate_scale_mul`（映射后约 461 ns 深），两个变体完全相同，**不是本切引入的**。
  要收敛需给核心乘法加流水/retiming，超出"一刀"范围；因此面积增量是可比的综合结论，
  时序只报"本切未恶化"。
- 未做布线/DRC/物理签核（计划书要求硬件改动需重综合/STA/物理签核，本切只到 RTL + 综合 + STA）。

## 6. 与"报告 P3 2.21×"的关系

报告的 2.21× 是 **GPU** P3（custom-2 0x5B w8a8 加速器），该 RTL 不在课程包内（见
`WP5-GPU候选说明.md`），与本切不可比。本切是 **CPU 侧 P3 算子**（LiteX 加速器）在同构基线
（`p3_dma_operator_b0`）上的改进，1.4502× 是同类比较。

## 7. 限制（必须随结论一起说）

1. **TB 级结果**：尚未把 `p3_dma_operator_actcache` 接进 `soc.py` 的 `litex_p123_*_top` 与
   BIOS 调度会话，因此"整题 P3 case 周期"没有端到端数字；接线的下一步是：
   `soc.py` 新增一个 candidate 名（如 `p3-act-row-cache`）→ 例化带本算子的 top →
   BIOS 里按描述符格式发 `ACCEL_MOE`。
2. **BUS_ERROR 只建模单次错误**：TB 对首个 DMA 响应注入一次 `dma_rsp_error_i`，验证
   `status=5` 且错误后不再发 payload 流量；多错误、reset-reissue、反向 backpressure 未建模。
3. **签核未做**：综合到 sky130hd 映射与顶层 STA，但 10 ns 不收敛（核心组合乘法，见 §5），
   未跑 OpenROAD 布线/DRC/物理签核。
4. **DMA 延迟保守**：TB 内存模型 1 拍响应，真实 DMA 延迟只会让基线更慢，故 1.45× 偏保守。
5. 权重/激活布局要求 16B 对齐连续（现有生成器已满足；若未来换布局需同步改 beat 地址计算）。

## 8. 复现命令

```bash
# 1) 编译两个算子（在 sources/ 目录下跑，silu LUT 是相对路径）
cd /mnt/c/1/course-plan/run/wp3-p3 && bash build2.sh && bash build3.sh
# 2) 全量对比（330 条 P3，两个算子各跑一遍，含 BUS_ERROR 注入）
cd /mnt/c/1/course-plan/run/wp3-p3 && /home/h18/course/student-mini-v1-cpu-gpu/sources/.venv/bin/python /mnt/c/1/course-plan/run/py/batch_p3.py
# 3) sky130hd 映射 + 面积（每变体约 3.5 分钟）
bash /mnt/c/1/course-plan/run/sh/p3_synth_explicit.sh p3_dma_operator_b0 p3_expert_row_b0.sv silu_q11.sv silu_q11_sync.sv int32_scale_to_q5_11.sv q22_requantize_int8.sv fp32_scale_check.sv fp32_positive_mul_rne.sv int32_times_fp32_to_bf16.sv
bash /mnt/c/1/course-plan/run/sh/p3_synth_explicit.sh p3_dma_operator_actcache p3_expert_row_b0.sv silu_q11.sv silu_q11_sync.sv int32_scale_to_q5_11.sv q22_requantize_int8.sv fp32_scale_check.sv fp32_positive_mul_rne.sv int32_times_fp32_to_bf16.sv
# 4) OpenSTA（10 ns，sky130hd tt）
bash /mnt/c/1/course-plan/run/sh/p3_sta.sh p3_dma_operator_b0
bash /mnt/c/1/course-plan/run/sh/p3_sta.sh p3_dma_operator_actcache
```

## 9. 证据清单

| 文件 | sha256 |
|---|---|
| `run/wp3-p3/p3_dma_operator_actcache.sv` | `d4d7b4211419917ea14e7459c8e228b65c24976aefd95a91e39f7f087ba2e22d` |
| `run/wp3-p3/batch/batch-summary.json` | `da4fe48cbfd2dcbf3bdf67ebbc3f6d6a5ddcd1613f40303c72bed90ccd6abe88` |
| `run/wp3-p3/synth_abc_p3_dma_operator_b0.log` | `f60bd280004ca53f7679de36e47145ca87411571c9aca43f2ba7c61f531cbb96` |
| `run/wp3-p3/synth_abc_p3_dma_operator_actcache.log` | `a9e4ef9014dbd79661f688d33b24e73e973fb138ff305a18a30a0ba0f7ee7133` |
| `run/wp3-p3/sta_p3_dma_operator_b0.log` | `8793e24bad2f939b87daef60c2bd76e234c693f3701340a8e6a5335612cbab33` |
| `run/wp3-p3/sta_p3_dma_operator_actcache.log` | `460168f4d1ebc6f0fc2f34ee8e5fd8008f8ec685e609cdee862a651a0ce4d8d5` |
| `run/wp3-p3/synth-summary.txt` | 综合/STA 摘要（人读） |
| `run/wp5-p3-cut.json` | 机器可读汇总 |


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
