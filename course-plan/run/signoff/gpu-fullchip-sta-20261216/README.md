# GPU full-chip STA 复现证据包（2026-12-16）

- 目标：复现课程包 `physical/gpu/fullchip-sta/completion.json` 的 GPU 整芯片签核场景
  （`timing_signoff: full-chip STA`，setup WNS +0.09 ns / hold WNS +0.178 ns，10 ns）。
- 复算工具：`/opt/or/bin/sta` 2.3.1（OpenSTA），sky130hd std liberty + 6 个宏的无时序弧桩 Liberty
  （`gen_sram_stub_lib.py`，总线引脚、无 arc/无电容），读包内 top/q0..q3 网表 + SPEF + SDC。
- 结果：setup WNS **+0.1119202540 ns**、TNS 0；hold WNS **+0.1781113085 ns**、TNS 0；
  clocks 2、registers 242,213、instances 132。Δhold +0.11 ps，Δsetup +21.9 ps，同号 MET。
- 包内 26 条 bindings 的 sha256 全量核对一致（见 `gpu_fullchip_sta.json: bindings.checks`）；
  6 个 OpenRAM 宏 Liberty（*_TT_1p8V_25C.lib）不在本机/包内，是本复算无法覆盖宏内时序弧的唯一原因。
- 复现：`python3 /mnt/c/1/course-plan/run/py/gpu_fullchip_evidence.py`
  （驱动 `run/sh/gpu_fullchip_run2.sh` + `sta_fullchip.tcl`）。
- 文件：`gpu_fullchip_sta.json`（场景+绑定核对）、`gpu_fullchip_repro.json`（我方复算）、
  `GPU整芯片STA复核.md`（人读）、`our_fullchip_repro.rpt` / `our_measures.txt`（我方报告）、
  `shipped_fullchip.rpt` / `shipped_measures.txt`（包内报告/日志摘录）、
  `sta_fullchip.tcl`、`gpu_fullchip_run2.sh`、`gen_sram_stub_lib.py`、`gpu_fullchip_evidence.py`。
