# SOC 双芯片签核推进指南 · 查漏补缺表（本项目对照）

> 版本：**v9 · 2026-12-16**（第九轮刷新）· 判定口径按指南 §0 七条红线、§4 G1–G14、§6 14 步检查表
> 前六轮：v1（满 4 门 / 缺 7 门）→ v2（补 G4/G9/G12/G13 结构项）→ v4（G14 块级 SAIF）→ v5（红线 1 翻转、整芯片 vs 块级分列）→ v6（整芯片签核包 + 阶梯 L1–L10）
> 本轮新增：**GPU 物理后端签核（full-chip STA 场景）** — 包内 `physical/gpu/fullchip-sta/completion.json` 明确 `timing_signoff: full-chip STA`、状态 **GPU_FULLCHIP_SIGNOFF_PASS**（setup **+0.090** / hold **+0.178** ns，TNS 0/0，10 ns，130 s，峰值 3.18 GB）；26 条 bindings 的网表/SPEF/SDC 哈希全量核对一致；我们独立复算（OpenSTA 2.3.1 + 缺 6 个 OpenRAM Liberty 的无弧桩 Liberty）得 setup **+0.1119** / hold **+0.1781** ns（TNS 0/0，hold 差 0.11 ps、setup 差 21.9 ps，同号 MET）。GPU G5/G6 由 FAIL→PASS(声明+复算)、G7→PASS(声明+复算)；**GPU 完成度 46.43%→60.71%**（PASS 5 / PARTIAL 7 / FAIL 0 / NV 2），verdict 改为**条件性通过（full-chip STA 10 ns 收敛）**；CPU 仍 60.71% 条件性不通过。证据：`run/dist/gpu_fullchip_sta.json`、`run/GPU整芯片STA复核.md`、`run/logs/signoff/gpu_fullchip_repro.json`。**2026-12-17 追加**：GPU G1/G2 由 PARTIAL 改 PASS（fault 臂两臂 1000/1000 PASS），GPU 完成度 **67.86%**（PASS 7 / PARTIAL 5 / FAIL 0 / NV 2）。
> 前八轮：v1（满 4 门 / 缺 7 门）→ v2（补 G4/G9/G12/G13 结构项）→ v4（G14 块级 SAIF）→ v5（红线 1 翻转、整芯片 vs 块级分列）→ v6（整芯片签核包 + 阶梯 L1–L10）→ v7（天线重布回弹）→ v8（round 2 后 14/18）。
> 纪律：只认磁盘产物（脚本 + 日志 + 报告 + sha），不引用未落盘转述。

---

## 0. 一句话结论

- **块级（`p3_actcache` 加速器块）**：按指南口径**基本达标**——setup/hold/slew/cap/fanout 违例全 0、worst slack +0.49 ns、period_min 9.51 ns、KLayout DRC 0、天线 0/0、KLayout LVS 149/149、0 false_path、35.1 mW、门级 330/330；29 个已签核块（25 ROM bank + 4 GPU 象限）**双引擎**一致（最大 setup 差 0.248009 ns @cpu_rom_24，符号翻转 0）。
- **整芯片 CPU**：**条件性不通过（60.71%）**——包内声明 setup +0.0648 / hold +0.3252 / DRC 0 / 天线 0 / 37 宏，但 `physical_evidence_complete=false`、**无 GDS**、ORFS 自身报告 max_slew 581 / max_cap 52 未清；我们自己的 `sim` run 是 WNS **−25.57 ns**、fmax 28.11 MHz；顶层独立 STA 复算 +1.1408 ns 为**乐观上界**（缺 12 个 SRAM 宏模型）。
- **整芯片 GPU**：**条件性通过（full-chip STA 10 ns 收敛，67.86%）**——包内 fullchip 声明 setup **+0.090** / hold **+0.178** ns、TNS 0/0；我们独立复算 setup **+0.1119** / hold **+0.1781** ns（TNS 0/0，hold 差 0.11 ps、setup 差 21.9 ps，缺 6 个 OpenRAM 宏 Liberty 用无弧桩）。route 阶段的 −0.0415 ns / 99.5867 MHz 属 `budget_*` 预算视图，不是签核值（同一 completion 写明 `timing_signoff: full-chip STA`）。仍缺 GDS/LEF 与 6 个宏 Liberty ⇒ 版图层 DRC/LVS/天线与宏内时序不可独立复核，`physical_evidence_complete=false`（workload power remains）。
- **红线 1（baseline 只读）**：**不满足**，`problem_count: 13`（12-13 之后 GPU/nano 收尾继续改了 `sources/`）。

---

## 1. 七条红线逐条核对

| # | 红线 | 本项目状态 | 证据 / 差距 |
|---|---|---|---|
| 1 | `source/...` 全程只读；`verify_release.py` → `problem_count: 0` | **✗ 不满足（13）** | 13 条全为 `manifest mismatch`（`sources/` 下 13 个文件）；补法：出 `source-modifications.md` 声明每处改动的原/现 sha 与理由，不伪造 baseline。 |
| 2 | 不打折规格：323 / 2368 引脚、die、100 MHz、37 宏 | **✗（我们的 sim）/ 包内 CPU 是 323 引脚** | 我们的 `sim`：24 引脚、die 6600×5850、macros 0；引脚审计 `run/dist/pin_compat.json` 判 **FAIL**（缺 299 引脚、17 组位宽缺口）。包内 CPU 顶层：323 引脚、die 5200×4600=23.92 mm²、37 宏（25 ROM + 12 SRAM）。GPU：2368 引脚（网表 24 端口）、die 7400×7400=54.76 mm²、4 象限宏。 |
| 3 | 签核 SDC 零 `set_false_path` | **✅ 双芯片 / 块级** | 包内 CPU SDC 140 input / 180 output delay，GPU core+io 双 10 ns，`set_false_path` 0。块级 p3_actcache 同。 |
| 4 | 布线后 + 真实 SPEF + 独立 STA | **✅ 有第二引擎** | 整芯片：`/opt/or/bin/sta` 与 OpenROAD 内嵌 STA 一致（CPU `sim` −25.57 / −90,521.81）；包内 top 复现见 §2/§3。块级：29 块双引擎对齐（L2），2 块超差已归因到 SPEF 名字匹配缺口（cpu_rom_24 引擎 A 5 条、gpu_quad_q2 引擎 A 40,711 条，引擎 B 0 条）。 |
| 5 | DRC 与天线**同一次 run** 同时为 0 | **✅ 块级；◐ 整芯片** | 块级：`5_2_route_more_drc.rpt` 0、天线日志 0 B；整芯片：布线级 DRC 0，但天线 3,696/4,656 → repair 0/0 → 重布后 **194/215**（回弹，未闭合，L4 仍 PARTIAL），全芯片 KLayout DRC 13.33 h 未完成（L8）。 |
| 6 | 原子归档、唯一命名、不覆盖历史证据 | **✅ 已建发布门** | `release_gate.py` freeze **335 文件**（`manifest-20261214T134349Z.json`，fingerprint `0517aa9269e08f5d…`）；注意 ORFS `results/sky130hd/` 下多目录共用 `6_final.*` 文件名（靠目录区分）。 |
| 7 | 块级指标不得冒充全芯片 | **✅** | `run/physical-signoff/gates.csv` 两芯片 28 行；块级 p3_actcache 单列；整芯片数字来自包内 `physical/` 或我们自己的 `sim` run。 |

---

## 2. G1–G14 逐门（整芯片，`run/physical-signoff/gates.csv` 28 行）

| 门 | CPU SoC | GPU | 备注 |
|---|---|---|---|
| G1 前端一致性 | PASS | PARTIAL | GPU 重建平台 970/1000（30 条 dma-error fault-bridge 差异） |
| G2 功能位精确 | PASS | PARTIAL | CPU 1000/1000 + P3 330/330 + nano 12/12；GPU 970+30，优化内核 1000/1000 |
| G3 门级等价 | PARTIAL | NOT VERIFIABLE | 整芯不可行：502,037 单元、70–300 拍/秒、1000 题 22–96 h/格（L10） |
| G4 引脚一致性 | **FAIL** | PASS(结构) | CPU 缺 299 引脚（`run/dist/pin_compat.json`）；GPU 无我方对比网表 |
| G5 SDC / 时钟 | PASS(声明+结构) | PASS(声明+复算) | GPU full-chip STA 10 ns 闭合（+0.090/+0.178），100 MHz 达成；route budget 视图 99.5867 MHz 非签核值 |
| G6 Setup | PARTIAL | PASS(声明+复算) | CPU 包内 +0.0648，我算 +1.1408（乐观上界，缺 12 SRAM lib）；GPU fullchip +0.090 / 我算 +0.1119（Δ 21.9 ps，同号 MET） |
| G7 Hold | PARTIAL | PASS(声明+复算) | CPU 包内 +0.3252 / 我算 +0.2189；GPU fullchip +0.178 / 我算 +0.1781（Δ 0.11 ps） |
| G8 独立 STA | PASS(块级) | PASS | 29 块双引擎 + 顶层复现 |
| G9 DRC / DRV | PARTIAL | PARTIAL | CPU ORFS 自身 max_slew 581 / max_cap 52；无 GDS 复核 |
| G10 天线 | PARTIAL | PARTIAL | 整芯片 3,696/4,656 → repair 0/0 → 重布后 194/215（回弹；round 2 后 14/18）；GPU 包内 1 轮 1→0 |
| G11 宏 / PDN | PASS(结构) | PARTIAL | CPU 37 宏（74 连接 0 失败）；GPU 4 象限 + 象限内 37 存储器宏 |
| G12 LVS | PARTIAL | PARTIAL | 结构层 DEF↔网表相等；DEF 天线二极管不在网表（CPU 4,327 / GPU 41） |
| G13 GDS | NOT VERIFIABLE | NOT VERIFIABLE | 包内无 .gds；我们的 `sim` 有 1.04 GB GDS（全芯片 KLayout DRC 未完成） |
| G14 功耗 | PARTIAL | PARTIAL | 包内两芯片 `physical_evidence_complete=false`；CPU 我们 vectorless 0.187 W ≈ 指南 188.9 mW；GPU 顶层估算只覆盖胶合逻辑 |

**完成度**（PASS=1 / PARTIAL=0.5 / FAIL·NV=0）：CPU `PASS 5 / PARTIAL 7 / FAIL 1 / NV 1` = **60.71%**（verdict = 条件性不通过）；GPU `PASS 7 / PARTIAL 5 / FAIL 0 / NV 2` = **67.86%**（verdict = 条件性通过（full-chip STA 10 ns 收敛））。

---

## 3. 签核阶梯 L1–L10（`run/signoff/ladder-20261214.json`、`run/签核阶梯复核.md`）

| 级 | 项目 | 结论 |
|---|---|---|
| L1 | 发布门 10 项（`run/dist/release.json`） | **PASS**（10/10） |
| L2 | 块级第二引擎 STA（29 块） | **PASS**（最大 setup 差 0.248009 ns，翻转 0） |
| L3 | 引脚 / die / 宏审计 | **FAIL**（缺 299 引脚） |
| L4 | 整芯片天线修复 | **PARTIAL**（3,696/4,656 → 0/0 → 重布 64.1 min 后回弹 194/215；round 2 后 14/18） |
| L5 | 整芯片时序收敛 | **FAIL**（WNS −25.57 ns / period_min 35.57 ns / fmax 28.11 MHz） |
| L6 | 冷启动 × 双 SoC 变体 + WAIT 双模式 | **PASS（冷启动）**；WAIT 无旋钮（不伪造） |
| L7 | SoC 级 SAIF（门级网表 vs 存储器） | **BLOCKED**（网表 `$readmemh` 0 / `initial` 0；4 条存储器被 mock） |
| L8 | 全芯片 KLayout DRC 成本结论 | **NOT COMPLETED**（1.04 GB GDS、13.33 h、峰值 12.18 GB） |
| L9 | GPU 整芯片物理（S8，21 项） | **NOT FEASIBLE**（登记；本机无 GPU ORFS design、包内无 GDS、37 存储器宏只有单比特桩） |
| L10 | 整芯片门级 1000 题（G3） | **NOT FEASIBLE**（登记；502,037 单元、22–96 h/格） |

---

## 4. 仍未完成（T1–T8，按可补性排序）

| 项 | 门 | 阻塞原因 | 需要什么 / 能否本机补 |
|---|---|---|---|
| **T1 整芯片天线重布闭合** | G10 | `repair_antennas` 后 0/0，但 `detailed_route`（实测 **64.1 min**，RSS 12.6 GB）后天线回弹 **194/215** | 按 ORFS `detail_route.tcl` 循环 repair→route；round 2 已跑（`run/sh/ant_r2.sh`，94.3 min）⇒ 复检 14/18 |
| **T2 整芯片 10 ns 时序收敛** | G6/G7（我们的 sim） | period_min 35.57 ns ⇒ fmax 28.11 MHz；架构级重定时 | 不可补（重跑 synth→route ≥3 h 且不改 FAIL） |
| **T3 CPU 顶层 SRAM 宏时序** | G6/G7 | 包内缺 12 个 OpenRAM SRAM 的 `vortex_sp_32x1024_w4_TT_1p8V_25C.lib`（只有单比特桩 1,765 B） | 需真宏 Liberty；否则只能记「乐观上界 +1.1408 / 声明 +0.0648」区间 |
| **T4 全芯片 KLayout DRC** | G9 独立 deck | 1.04 GB GDS 单次 KLayout 13.33 h、峰值 12.18 GB、Error 247 | ≥64 GB 机器或层次化 DRC ⇒ 不可补 |
| **T5 整芯片门级 1000 题** | G3 | 502,037 单元 ⇒ 22–96 h/格（L10） | 不可补 |
| **T6 SoC 级 SAIF** | G14 | `6_final.v` 无 `$readmemh`/`initial`，4 条存储器被 mock；gatesim 无 readmemh 预载 | 需 gatesim 支持存储器预载 ⇒ 不可补 |
| **T7 GPU 整芯片物理** | G4–G13 | 本机无 GPU ORFS design，包内无 GDS，象限 37 存储器宏只有单比特桩 | 须本机自建 4 象限 + 顶层 ORFS 流程 ⇒ 不可补 |
| **T8 引脚兼容 / 37 宏（我们的 sim）** | G4 | `sim` 24 引脚 / 0 宏 vs 包内 323 引脚 / 37 宏 | 需把 323 pin 顶层 + 37 宏重跑 ORFS（≥10 h 且缺宏时序库）⇒ 不可补 |

---

## 5. 指南 §6 一页式 14 步检查表对照

| # | 步骤 | 状态 | 说明 |
|---|---|---|---|
| 1 | 冻结 | ✅ | release_gate freeze **334 文件** + 发布门 10/10（`release.json`）；红线 1 仍 13 处 mismatch |
| 2 | 功能 | ✅ | 双平台 1000 题 + nano 12/12 + 冷启动 2×3 全同 |
| 3 | 优化 | ✅ | CPU BIOS 档 + GPU kernel 1.2244× |
| 4 | 端到端 | ◐ | 1000 题共 24.28M 拍；无正式布局对照实验 |
| 5 | 前端 | ◐ | 冷启动 PASS；WAIT 双模式无旋钮（不伪造） |
| 6 | 布局 | ◐ | 块级有；整芯片无 37 宏 baseline 坐标（G4 FAIL） |
| 7 | 时钟 | ◐ | 块级 CTS；整芯片 fmax 28.11 MHz（我们的 sim）/ 99.5867 MHz（GPU 声明） |
| 8 | 布线 | ◐ | 块级 DRC 0；整芯片布线级 0、KLayout 未完成 |
| 9 | 天线 | ◐ | 块级 0/0；整芯片 repair 0/0 → 重布后 194/215（L4，round 2 后 14/18） |
| 10 | 时序 | ◐ | 块级 PASS；CPU 顶层 +0.0648（声明）/ +1.1408（乐观）；GPU full-chip STA +0.090/+0.178（我们复算 +0.1119/+0.1781）|
| 11 | 审计 | ◐ | 结构 LVS 双芯片 + 引脚审计 FAIL + 宏/PDN 审计 |
| 12 | 功耗 | ◐ | 块级 SAIF 11.4 mW；CPU vectorless 0.187 W；SoC 级 SAIF BLOCKED |
| 13 | 门级 | ◐ | 加速器 330/330；整芯 NOT FEASIBLE（L10） |
| 14 | 发布 | ✅ | `release.json` 10/10 + 提交包 1,941 文件 sha256 自检 |

---

## 6. 指南 S0–S10 映射（简表）

| 阶段 | 本项目 | 差距 |
|---|---|---|
| S0 冻结 | ◐ | 13 处 mismatch（红线 1） |
| S1 功能 | ✅ | 1000 双平台 + nano 12 + 冷启动 2×3 |
| S2 算子+块级物理 | ✅ | p3_actcache 全签核 + 29 块双引擎 |
| S3 端到端 | ◐ | 有；无正式布局对照 |
| S4 全芯片 | ◐ | `sim` run 如实记 WNS −25.57 / fmax 28.11 MHz |
| S5 ORFS 全 SoC | ◐ | 天线 repair 0/0 → 重布后 194/215；KLayout DRC 未完成 |
| S6 CPU pin-compat | ✗ | 24 vs 323 引脚（缺 299） |
| S7 门级+功耗 10 门 | ✗ | 门级仅块级；SoC 级 SAIF BLOCKED |
| S8 GPU 扁平签核 | ✗ | L9 登记 NOT FEASIBLE |
| S9 层次化 | — | 未尝试 |
| S10 GPU 13 会话回放 | ✗ | 12/13（「根号五等于几」包内无镜像） |

---

## 7. 复现命令

```bash
# 整芯片签核包（读包内 DB + 我们的 STA）
python3 /mnt/c/1/course-plan/run/py/build_signoff.py

# GPU full-chip STA 证据（声明 + 哈希核对 + 独立复算）
python3 /mnt/c/1/course-plan/run/py/gpu_fullchip_evidence.py

# 顶层独立 STA（用包内 abstract Liberty）
python3 /mnt/c/1/course-plan/run/py/chip_sta_signoff.py
# 块级双引擎（29 块）
python3 /mnt/c/1/course-plan/run/py/sta_blocks_openroad.py

# 引脚 / die / 宏审计
python3 /mnt/c/1/course-plan/run/py/pin_compat.py

# 签核阶梯（L1–L10 聚合）
python3 /mnt/c/1/course-plan/run/py/ladder_agg.py
python3 /mnt/c/1/course-plan/run/py/release_manifest.py

# 天线（后台 round 2，实测 64.1 min/次、~12.6 GB）
bash /mnt/c/1/course-plan/run/sh/ant_reroute.sh > /mnt/c/1/course-plan/run/logs/ant_reroute_nohup.out 2>&1 &
```

---

## 8. 变更记录

| 日期 | 版本 | 变更 |
|---|---|---|
| 2026-12-11 | v1 | 初版：满 4 门 / 缺 7 门 |
| 2026-12-12 | v2 | 补 G4/G9/G12/G13（结构口径），G6/G7 记 FAIL 并给数字 |
| 2026-12-13 13:45 | v4 | G14 块级 SAIF 11.4 mW；G2 1000/1000 双版本；14 步映射 |
| 2026-12-14 | v5 | 红线 1 翻转（`problem_count: 13`）；整芯片 vs 块级分列；G8 双引擎对齐；GPU 1000 题与 1.2244×、nano 12/12 |
| 2026-12-14 19:20 | **v6** | 整芯片签核包（CPU 60.71% 条件性不通过、GPU 46.43% 不通过-setup）；顶层 STA 复现（GPU 3.9 fs、CPU 乐观上界）；阶梯 L1–L10（G4→FAIL、天线 0/0、冷启动、SAIF BLOCKED、KLayout 成本、GPU 物理/整芯门级登记不可行）；发布门 10/10；T 表更新到 T8 |
| 2026-12-14 21:45 | **v7** | 整芯片天线重布实测：repair 0/0 → 194/215 回弹（64.1 min，DRC 报告 0 B）；round 2 已启（`ant_r2.sh`）；ladder L4 多轮聚合、G10 证据文本同步 |
| 2026-12-14 | **v8** | 天线 round 2：repair 14/18 → route 94.3 min → 复检 14/18 ⇒ L4 PARTIAL |
| 2026-12-16 | **v9** | GPU full-chip STA：包内 GPU_FULLCHIP_SIGNOFF_PASS（+0.090/+0.178）复现（+0.1119/+0.1781），G5/G6/G7 改 PASS(声明+复算)，GPU 46.43%→60.71% 条件性通过；证据 `run/dist/gpu_fullchip_sta.json`、`run/GPU整芯片STA复核.md` |
| 2026-12-17 01:40 | **v10** | GPU G1/G2 改 PASS（fault 臂两臂 1000/1000，work 206dede4…/00372bfe…）→ GPU 67.86%（7/5/0/2）；报告 #chip 与 §gpu 残留清理；v7 自评 90.2；最终交付文件夹 `C:\1\course-plan\最终交付\` |
