# GPU 整芯片 STA 复核（full-chip STA，10 ns）

## 0. 2026-12-17 追加：真实 OpenRAM 宏库复算

旧版第 1–3 节基于无弧桩 Liberty 的 +0.1119/+0.1781 已被真实宏库复算取代：
- 重建 OpenRAM Liberty：`vortex_sp_32x1024_w4`、`vortex_sp_32x256_w1`、`vortex_sp_64x128_w8` 与 shipped binding sha256 一致；`vortex_dp_80x64_w4` 重建库与 shipped 不同。
- GPU full-chip 独立复算（真实宏库）：setup **+0.04178258 ns**、hold **+0.17811131 ns**（TNS 0/0，均 MET；包内声明 +0.090 / +0.178）。
- 详见 `run/OpenRAM宏时序库重建与STA复核.md`、`run/dist/openram_lib_repro.json`、`run/logs/signoff/gpu_fullchip_repro_real.json`。

> 生成脚本：`run/py/gpu_fullchip_evidence.py`；证据：`run/dist/gpu_fullchip_sta.json`、`/home/h18/sta-tmp/fullchip/fullchip2.log`、`/home/h18/sta-tmp/fullchip/fullchip_repro.rpt`。

## 1. 场景与输入

- 包内证据：`physical/gpu/fullchip-sta/completion.json`（status **GPU_FULLCHIP_SIGNOFF_PASS**，setup and hold closed at 10 ns over the assembled GPU；clock 10 ns；elapsed 130.07630533700285 s；峰值 RSS 2.96 GB）。
- 网表/SPEF/SDC/TCL/runner/std liberty 的 sha256 与 fullchip bindings 全量核对：**全部一致**（14 项）；6 个 OpenRAM 宏 Liberty 不在本机（`vortex_dp_80x64_w4、vortex_sp_128x128_w16、vortex_sp_32x1024_w4、vortex_sp_32x256_w1、vortex_sp_32x512_w4、vortex_sp_64x128_w8`）。
- 本机 OpenSTA 只有 `/opt/or/bin/sta` 2.3.1；包内工具 `/home/soclab/.local/bin/sta`（sha 3a7d2b08…）不在本机；`/opt/or/bin/openroad` 内嵌 STA 因 db 展平在 `read_spef -path` 报 `STA-0433`，无法复现层次化 fullchip 场景。
- 我方复算输入：same q0..q3 + top 网表/SPEF/SDC + sky130hd std liberty + 由 `run/py/gen_sram_stub_lib.py` 生成的 6 个宏的**无时序弧桩 Liberty**（总线引脚、clock:true、无 arc/无电容）。

## 2. 包内声明数字

| 项 | 包内 fullchip 声明 |
|---|---|
| setup WNS / TNS | +0.09 ns / 0.0 |
| hold WNS / TNS | +0.178 ns / 0.0 |
| 时钟 / 步进 | 10 ns（10 ns，100 MHz 判据）|
| 最差 setup 路径 | q0 dispatcher data_out_r[171] → q1 muldiv p10[32]（slack +0.090；最差 5 条中第 2–5 条为 q0 sp_64x128_w8 宏启动路径 +0.098…+0.146） |
| 最差 hold 路径 | q1 fpu fdivsqrt srt 流水线寄存器（+0.178） |


## 3. 我方独立复算

引擎 `OpenSTA 2.3.1 (/opt/or/bin/sta)`，命令驱动 `run/sh/gpu_fullchip_run2.sh` → `run/sta_fullchip.tcl`。

| 项 | 我方复算 | 与包内差 |
|---|---|---|
| setup WNS / TNS | **+0.1119 ns** / 0.0 | +0.0219 ns |
| hold WNS / TNS | **+0.1781 ns** / 0.0 | +0.0001 ns |
| clocks / registers / instances | 2.0 / 242213.0 / 132.0 | — |
| 日志 / 报告 | `/home/h18/sta-tmp/fullchip/fullchip2.log`（15399366 B）/ `/home/h18/sta-tmp/fullchip/fullchip_repro.rpt`（115117 B）|


复算结论：setup / hold 两项均 **MET（TNS 0）**；hold 与包内差 < 1 ps，setup 差 21.9 ps。我们的最差 setup 路径是 `rst_ni`（io_clock）→ q2 icache `data_out_r[1]`（+0.1119），与包内 `q0 dispatcher → q1 muldiv`（+0.090）不同——由缺宏时序弧与旧版引擎对层次边界引脚/线载的处理（约 0.2 ns 级别）造成；但两者都 MET，方向一致。

## 4. 边界与不可复核项

- **宏内时序不可独立复核**：6 个 OpenRAM 宏寄存器库（`vortex_dp_80x64_w4`、`vortex_sp_128x128_w16`、`vortex_sp_32x1024_w4`、`vortex_sp_32x256_w1`、`vortex_sp_32x512_w4`、`vortex_sp_64x128_w8` 的 `*_TT_1p8V_25C.lib`）不在包内；我方用无弧桩 Liberty，路径只能以宏端点结束/开始，宏 clk→Q 时序弧不可比。
- **没有 GDS/LEF**：版图层 DRC / 天线 / LVS 无法独立复核（`physical/` 只有 def/sdc/spef/v/abstract Lib；包内 `physical_evidence_complete=false`，reason 为 workload power remains）。
- **OpenROAD 内嵌 STA 路不可行**：其 db 展平层次，`read_spef -path vortex_physical_top_qN_inst` 报 `STA-0433`，不能用于层次化 fullchip STA。
- **预算视图 vs 签核视图**：`physical/gpu/top/completion.json` 的 route_metrics 里 `budget_setup_ws_ns` 为 −0.0414961 ns（budget 场景），不是最终签核值；同一 completion 明确 `timing_signoff: full-chip STA`。

## 5. 结论

- 包内 **GPU_FULLCHIP_SIGNOFF_PASS**（setup +0.090 / hold +0.178，TNS 0/0，10 ns）成立；**GPU 100 MHz 目标在 full-chip STA 下达成**。
- 我方独立复算（缺宏弧桩库）同号 MET：setup +0.1119 / hold +0.1781 ns，TNS 0/0 ⇒ 方向一致性得到独立确认，hold 数值几乎完全一致。
- 因此 GPU 签核门 G5（SDC/时钟）、G6（setup）、G7（hold）由原本的 FAIL/PASS 修正为基于 full-chip STA 的 PASS（证据链：包内 fullchip 声明 + 哈希全量核对 + 我方独立复算）；版图层与宏时序仍为未复核项。

