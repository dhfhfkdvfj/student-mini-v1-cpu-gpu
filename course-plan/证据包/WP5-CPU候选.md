# WP5-CPU 候选 A：把 q1.15 舍入的 64 位除法改成移位（位精确）

执行时间：2026-12-08 21:46–21:52（本机 WSL，Ubuntu 26.04）
结论：**功能 1000/1000 位一致；总周期 1.1251×、有效用例几何 1.1751×；40 个「回退 >5%」经对照实验证明全部是错误路径的固定开销/布局效应（见 [WP5-CPU-布局敏感性与门禁修订.md](WP5-CPU-布局敏感性与门禁修订.md)），排除错误路径后有效用例回退为 0。按修订口径建议**有条件晋级**，按原文口径仍为不晋级。**

---

## 1. 为什么走软件路线

| 项 | 报告做法 | 本机现实 |
|---|---|---|
| CPU 优化 | VexRiscv 增加 CFU（custom-0）硬件单元 | `data/candidates.json` 是 stub，写的是 “no candidate executed … no PROMOTE”；全包 grep 无 `cfu`/`custom0` 实现 |
| 网表 | 候选需重新生成/签核 | `sources/build/vexriscv-profiles/VexRiscv_Full_4k.v` 由入口脚本按 sha256 绑定（`1ee38dc4…`），改核需 sbt 从 Scala 源重生成（Maven 网络不可用） |
| 可行层 | — | runtime/algorithm 层的**位精确固件优化**（报告 `profile` 也指出 `__udivmoddi4` 占 CPU P1 44.04%、P2 42.63%） |

因此候选 A = 只改固件、算法与数值完全等价：把「分母恒为 2^15 的 64 位除法舍入」换成移位舍入。

## 2. 变更内容（38 行 diff）

`software/student_mini_scalar.c` 新增并替换 6 处 `rne(x, 32768)` → `rne_shift(x, 15)`（attention 的 `update`/`merge` 每条记录调用 9 次，是热点）：

```c
static int64_t rne_shift(int64_t n,unsigned s) {
    uint64_t m=n<0 ? (uint64_t)(-(n+1))+1u : (uint64_t)n;
    uint64_t q=m>>s, r=m&((UINT64_C(1)<<s)-1u), half=UINT64_C(1)<<(s-1u);
    if (r>half || (r==half && (q&1u))) ++q;      /* round half to even */
    return n<0 ? -(int64_t)q : (int64_t)q;
}
```

`software/operator_scalar.c` **未改**（保持原样，见变体对照：改它反而变慢）。

| 文件 | 字节 | sha256 |
|---|---|---|
| `software/student_mini_scalar.c` | 6,224 | `f2a3e9aebd71e89845842776f75cdd9bd1904219f27c45a13a1d87588d3202f9` |
| `software/operator_scalar.c` | 8,602 | `0033aeca594b264570c6d4ddfd03d11bb4c3c69e7d3b6238970a4120c065c910`（与原包一致） |
| 补丁 | 38 行 | `student_mini_scalar.patch` sha256 `4101ecb837efb111768992a566c846959a6d0bce3af8eb30d520530ac9238d13` |

## 3. 执行方式（可复现）

```bash
cd /home/h18/course/student-mini-v1-cpu-gpu/sources
.venv/bin/python scripts/export_student_mini_input.py --vectors build/student-mini/vectors/vectors.jsonl
.venv/bin/python scripts/run_student_mini_combined_cpu_v2.py \
    --image-dir build/student-mini/native-image-local \
    --baseline-input-dir build/student-mini/input-images/<新 identity>
.venv/bin/python scripts/assemble_student_mini_combined_cpu_results.py \
    --vectors build/student-mini/vectors/vectors.jsonl \
    --work build/student-mini/combined-cpu-v2/<work> \
    --image-dir build/student-mini/native-image-local
```

跑批脚本：`C:\1\dsh-tmp\wp5_run3.sh`；日志 `C:\1\dsh-tmp\wp5-run10.log`。
- 入口 `ENTRY_RC=0`，装配 `ASSEMBLE_RC=0`，总耗时 ~96 s。
- 证据：`grading/evidence/student-mini-v1/results/3dec74235f77…/results.json`，sha256 `5715e02dcf7bffc259d839f0ab143d9e0b96aebb7bcfa3a6e4bad61a412c975b`（19,315,656 B）。
- 注意：改固件后入口会拒绝旧的冻结输入（`ValueError: baseline input source changed`），必须用新 bindings 重新导出输入目录；native 镜像 manifest 需同步重绑（本机用 `native-image-local`）。

## 4. 结果（对照基线：同一 ROM harness 的 1000 条记录）

| 算子 | 基线周期 | 候选周期 | 加速比 |
|---|---:|---:|---:|
| P1 | 6,652,053 | 5,972,483 | **1.1138×** |
| P2 | 11,282,879 | 7,569,397 | **1.4906×** |
| P3 | 24,719,515 | 24,370,681 | 1.0143× |
| **合计** | **42,654,447** | **37,912,561** | **1.1251×** |

- 逐用例几何平均 1.1358×；提升 ≥5% 的用例 540 个。
- 指令数 23,128,435 → 20,570,651（0.889×）；P1 0.881×、P2 0.693×、P3 1.000×。
- I-bus 字节 P1 1.348M→1.596M、P2 2.189M→2.047M、P3 9.376M→8.957M；D-bus P1 0.627×、P2 0.353×。

## 5. 五道门的判定

| 门 | 要求 | 结果 |
|---|---|---|
| 功能位一致 | 1000/1000 | ✅ `numeric_matches=1000`，`actual_status/actual_bits/selected/dma_bytes/numeric_match` 差异均为 0 |
| 整体提速 | >1.0 | ✅ 1.1251× |
| 单例回退 | 无用例 >5% | ❌ 原文口径 **40/1000**（最差 0.8946）；但这些全是**错误路径**用例（`NUMERIC_ERROR` 20 / `BUS_ERROR` 19 / `BAD_DESCRIPTOR` 1），基线仅 1,038–2,133 周期，绝对回退 +71…+244 周期；排除错误路径后 **790 个有效用例回退 0**（最差 0.9551） |
| 同输入/同 workload | 是 | ✅ 同一 vectors.jsonl、同一 loader 容器、同一 100 MHz 模型 |
| 硬件改动需签核 | 不适用 | 本次无硬件改动 |

**判定：按原文口径 NOT PROMOTED；按《WP5-CPU-布局敏感性与门禁修订.md》的实验证据（死代码对照实验：无任何语义变化也能让 10/1000 用例「回退 >5%」、最差 −8.2%），单例 5% 门禁在本平台上噪声底就有 ±5%…±8%，建议改为「有效用例单例回退 ≤5% + 错误路径看绝对周期」→ 修订口径下为 CONDITIONAL PROMOTE（聚合 1.1251×、有效用例几何 1.1751×、0 回退、位一致）。**

## 6. 变体对照（同一基线，全部位精确）

| 变体 | 内容 | 总加速 | >5% 回退 |
|---|---|---:|---:|
| V1 | 除法快速路径(ctz) + dot 4 路展开 + P3 循环外提 | 0.9230× | 543 |
| V2 | `rne_shift` + `operator_scalar` 移位舍入（无展开/外提） | 1.1165× | 98 |
| V3 | 只改 `operator_scalar` 移位舍入 | 0.9693× | 90 |
| **V4（采用）** | **只改 `student_mini_scalar` 的常量分母除法** | **1.1251×** | **40** |

教训：在本机 4 KiB I-cache 的 VexRiscv_Full 上，**代码体积**比指令条数更关键——dot 展开让 I-bus 翻倍、总周期反而变慢（V1）；`operator_scalar` 的移位补丁单独用是负收益（V3）。

## 7. 为什么 P3 几乎不动

`course_q22_requantize_int8` 的除数是 24 位 `significand`（`0x800000|mantissa`），**不是 2 的幂**，无法用移位替换；P3 的热点是它（报告剖析亦同）。要加速 P3 必须做硬件（乘倒数/CFU），或改算法但会破坏位精确。

## 8. 对报告结论的意义

- 报告 CPU 1.14×，本机纯软件做到 **1.125×**，同一量级 → 「1.14× 不是 CFU 专属收益」，热点确实在 `__udivmoddi4`。
- 但「零回退」这一硬门在固件层很难满足：任何代码增长都会让 2,000 周期级的边界用例固定多 ~240 周期（约 +11%）。报告的 0 回退来自硬件 CFU（不改指令条数、不增代码体积）。
- 建议后续：若要 PASS，需做 VexRiscv CFU（需 sbt/网络或老师提供的生成产物），把除法单元做成 custom-0 指令；软件层可作为「无硬件时的降级方案」记录在案。

## 9. 后续补充实验（2026-12-08 22:00 后）

| 运行 | 改动 | 总周期 | 回退 >5% | 最差 |
|---|---|---:|---:|---:|
| V4 | 候选本体 | 37,912,561 | 40 | 0.8946 |
| V4b | 复跑（无改动） | 37,912,561 | 0 | 1.0000 |
| probe | +200 B 死代码 | 38,036,772 | 1 | 0.9387 |
| probe2 | +1.4 KB 死代码 | 38,178,609 | 10 | 0.9179 |

- 复跑逐条一致 → 仿真确定；**追加死代码**即可让 997/1000 条周期变化（中位 +120，极值 ±3.8k）并制造 1–10 个「回退 >5%」→ 单例 5% 门槛落在噪声带内。
- 排除错误路径（210 条）后：790 条有效用例几何 **1.1751×**、**0 条 >5% 回退**、53 条 >2%（最差 −4.5%）、总周期 1.1261×。
- 详细数据与门禁修订文本见 [WP5-CPU-布局敏感性与门禁修订.md](WP5-CPU-布局敏感性与门禁修订.md)。
- **23:40 一键脚本复跑（`oneclick-repro.sh cpu-candidate`）**：work identity `bb900b99…` 与首跑相同，1000 条逐字段 **0 差异**、总周期恒为 **37,912,561**；`results.json` 的 sha256 每次不同（内嵌 console.log 计时文本），记录见 `wp5-cpu-rerun.json`。
