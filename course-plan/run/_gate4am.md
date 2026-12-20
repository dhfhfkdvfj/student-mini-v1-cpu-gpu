## §4am L6 门级四格的可仿真性边界（2026-12-13 18:20）

目的：判定评分表「优化前/后 × RTL/门级」四格中的门级两格，能否在本机完成。

### 4am.1 现成布局网表不能用于功能门级
- `6_final.v` 81,573,763 B，单一平坦 module `sim`，**502,037** 个单元实例（222 种 sky130 单元）、0 个 `initial`、0 个 `$readmemh`（`run/py/gate_numbers.py`）。
- ORFS 综合默认 `SYNTH_MEMORY_MAX_BITS=20000`，超限存储器被 `scripts/memories/max_bits.tcl` 把 SIZE 置 1，内容不可恢复：`rom` 797,056 bit、`sram` 65,536 bit、`mem_1..4` 各 536,870,912 bit（4×4M×128）。网表里只剩 `data_mem_grain0..15` 的 262,144 个触发器。
- ⇒ 现成网表可跑时序/功耗，**不能跑功能**（ROM 程序与 SRAM 数据丢失）。

### 4am.2 功能门级所需的单元模型：已生成并验证
- 新增 `run/py/lib2verilog.py`：从 `platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib` 解析 428 个 cell 的 `function`/`ff`/`latch`，生成 `run/wp5-cpu/sky130_sim_cells.v`（428 模块，含异步 clear/preset、latch、扫描触发器 `next_state`）。
- 验证：`run/py/cells_smoke.py` 实例化网表实际用到的全部 **222** 种单元 → `verilator --lint-only` 通过（430 模块，0.04 s，0 error）。
- 这是本轮新增的可复用门级基础设施（此前只有块级 418 模型，缺 10 种）。

### 4am.3 功能门级重综合尝试与终止
- 方案（`run/sh/gate_synth.sh`）：把 `sim_*.init` 复制到 yosys cwd 使 `$readmemh` 可解析；`SYNTH_MEMORY_MAX_BITS=1000000` 让 rom/sram 留在网表；`YOSYS_EXE=/usr/bin/yosys`（ORFS 默认路径 `tools/install/yosys/bin/yosys` 不存在，首次启动即 `Error 127`）。
- 实测：17:51 起跑，17:59 进入 `EXTRACT_FA`（RSS 2.64 GB），预计整链 60–90 min；等待期间完成规模估算（4am.4），18:15 主动终止，并恢复 `config.mk`（`SYNTH_MEMORY_MAX_BITS=20000`）与 cwd 的 7 个 init 文件。

### 4am.4 规模与时间界（四格不可行的定量依据）
- 保留 rom/sram 后网表 ≈ 502,037 + 797,056 + 65,536 ≈ **1.36M 单元**（data_mem_grain 已计入）。
- 门级 Verilator 每拍需评估全部单元，量级 1.4M ops/cycle；本机单核有效吞吐 ~1e8 ops/s ⇒ **约 70–300 cycles/s**。
- 1000 题冻结集总拍数 **24,283,819**（`run/wp5-cpu/accel4-pow2.log`）⇒ 单格 **22–96 h**；门级两格需 2 个网表（优化前/后）⇒ **45–190 h**；只做 100 题子集也要 2–10 h/格。
- 结论：门级两格在本机（13 GB RAM / 8 vCPU）**物理上不可行**，与工具缺失无关；评分表按缺格计分（四格 6.8/16），本报告不把 RTL 结果冒充门级。

### 4am.5 可验证预测（下一步判据）
- 预测 1：若把 SoC 拆成 `cpu_subsystem`（≈4.4e5 cell）与 `accel_subsystem`（≈6e4 cell）两个层次化网表分别编译，单格可在 **8–20 h** 内跑完 1000 题（依据：单元数降 35–60%，且 Verilator 可分层优化）。
- 预测 2：若把 1000 题缩到 100 题（seed 固定），单格 2.4M 拍在 **1–3 h** 内可完成，且位精确率应与 RTL 一致（100%）；若不一致，先查单元模型语义与存储加载，而不是继续加机器时间。
- 判据：任一预测失败即回到 4am.2 的单元模型/4am.3 的存储加载排查。
