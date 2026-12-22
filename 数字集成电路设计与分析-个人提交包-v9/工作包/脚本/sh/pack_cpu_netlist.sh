#!/bin/bash
# Pack CPU routed-netlist 1000-case evidence (2026-12-20, checklist A2/A3.5/D.2 CPU).
set -e
R=/mnt/c/1/course-plan/run
D=$R/signoff/cpu-netlist-1000-20261220
rm -rf "$D"; mkdir -p "$D/logs" "$D/scripts" "$D/banks"
cp "$R/dist/cpu_netlist_pre.json" "$R/dist/cpu_netlist_post.json" "$R/dist/cpu_optbanks_signoff.json" "$D/"
cp /home/h18/sta-tmp/cpu-netlist-sim/run.log "$D/logs/cpu_netlist_pre.log"
cp /home/h18/sta-tmp/cpu-netlist-opt/run.log "$D/logs/cpu_netlist_post.log"
cp /home/h18/sta-tmp/cpu-netlist-opt/run.err "$D/logs/cpu_netlist_post.err" 2>/dev/null || true
for f in cpu_netsim_build.sh cpu_netsim_run.sh cpu_optnet_build.sh cpu_optnet_run.sh sta_optbanks.sh; do
  cp "$R/sh/$f" "$D/scripts/$f"
done
for f in prep_cpunsim.py prep_cpunsim_opt.py cpu_netlist_records.py gen_bank_rtl.py bank_flows.py sta_optbanks.sh bank_signoff_json.py; do
  [ -f "$R/py/$f" ] && cp "$R/py/$f" "$D/scripts/$f"
done
cp /home/h18/rom-bank-opt/bank_00.done.json "$D/banks/" 2>/dev/null || true
ls /home/h18/rom-bank-opt/metrics/*_6_report.json 2>/dev/null | xargs -r -I{} cp {} "$D/banks/" || true
cat > "$D/README.md" <<'EOF'
# CPU 布线后网表级 1000 题 + A3.5 CPU 证据（清单 v9，2026-12-20）

- 模型：课程包 CPU 布线后物理顶层网表（`physical/cpu/top/6_final.v.gz`：57,360 sky130 标准单元 + 25 个 ROM bank + 12 个 SRAM，含 169 位 DFI 输出 cut 寄存器）。pre 臂沿用包内 25 个 ROM bank 网表（baseline -Os 固件 12,496 字）；post 臂的 25 个 ROM bank 用 ORFS sky130hd 重新综合/布线/抽象装入 rne_shift -Os 固件（12,502 字，容量 25×512=12,800）；重建 bank 的 LEF 引脚/尺寸与包内逐 pin 一致。
- 联仿：`netlist_all.v`（top+25 bank）+ 12 SRAM 行为宏 + 课程独立内存环境（memory_source(sim.v)）+ `cpu_boundary_replay` wrapper；Verilator 5.032 周期级编译。
- 结果：`cpu_netlist_pre.json` / `cpu_netlist_post.json`：各 1000/1000 PASS（对 golden status/bits），pre 总拍 47,514,384、post 总拍 41,109,644。pre 臂完整跑完 nano 会话 11 token [67,69,84,97,90,56,71,51,82,8,4]，与 RTL trace（`run/signoff/report-gaps-20261213/nano-cpu-sqrt5-console.log`）逐 token 相同（A3.5 CPU）。post 臂固件的 native image 无 prompt 字段（`STUDENT_NATIVE_CPU_BEGIN prompt_tokens=0`），nano 段无 token 输出，但 1000 题结果全对。
- 签核：25 个重建 bank 的 ORFS 结果 setup ≥1.794 / hold ≥3.155 ns，DRC 0、天线 0；顶层 OpenSTA（stdcell + 25 重建 bank lib + 真 OpenRAM SRAM lib + shipped SDC/SPEF）setup +0.1071 / hold +0.2189 ns MET（`cpu_optbanks_signoff.json`）。
- 顺带记录：官方 `data/records/cpu.jsonl` observation.cycles 合计 47,585,882（与本机 pre 总拍相差 −0.15%，后端/周期计不同，不混用）。
- 复现：`bash run/sh/cpu_netsim_build.sh && bash run/sh/cpu_netsim_run.sh`（pre）；`bash run/sh/cpu_optnet_build.sh && bash run/sh/cpu_optnet_run.sh`（post）；`python3 run/py/cpu_netlist_records.py --log <run.log> --out run/dist/cpu_netlist_<pre|post>.json --label cpu_<pre|post>_netlist --backend verilator-verilog-netlist`。
EOF
cd "$D"
find . -type f ! -name SHA256SUMS -print0 | sort -z | xargs -0 sha256sum > SHA256SUMS
echo PACK_CPU_NETLIST_OK
ls -l
