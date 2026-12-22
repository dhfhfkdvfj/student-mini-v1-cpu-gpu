# -*- coding: utf-8 -*-
"""L9/L10：把「指南要求但本机不可行」的两项正式登记进阶梯台账（机器可读 + 人读）。

L9  GPU 整芯片物理（指南 S8 口径）
L10 整芯片门级 1000 题（指南 G3 口径）
两级的数字都来自已有日志/文档，不新造数。
"""
import json
import os

BASE = "/mnt/c/1/course-plan/run/"
JSONP = BASE + "signoff/ladder-20261214.json"
MDP = BASE + "签核阶梯复核.md"

d = json.load(open(JSONP, encoding="utf-8"))
levels = d["levels"]
have = {lv["level"] for lv in levels}
assert "L1" in have, "ladder json 不完整"

L9 = {
    "level": "L9",
    "title": "GPU 整芯片物理实现（指南 S8 口径：扁平签核 21 项）",
    "status": "NOT FEASIBLE (登记)",
    "evidence": (
        "run/logs/chip_audit_gpu.json; physical/gpu/{top,vortex_physical_top_q0..q3}/config/config.mk; "
        "run/sh/gpu_flatten.sh; sources/grading/evidence/vortex-physical/macros/"
    ),
    "facts": {
        "orfs_designs_on_this_machine": [
            "cpu_accel", "p3_actcache", "p3_actcache_cur", "p3_actcache_cur_lo",
            "p3_actcache_cur_pad2", "p3_actcache_cur_unb", "q22_pow2",
        ],
        "gpu_design_in_orfs": False,
        "package_gpu_db": "top + q0..q3 的 DEF/SPEF/SDC/网表 + abstract LEF/Lib；无 GDS",
        "gpu_stored_macros": 37,
        "macro_libs_on_this_machine": "只有 4 个单比特桩（vortex_dp_80x64_w4 / vortex_sp_32x1024_w4 / vortex_sp_32x256_w1 / vortex_sp_64x128_w8），总线 pin 未建模",
        "cpu_route_cost_reference": "2,077,278 部件单次 detailed route ≈5.4 h（5_1_grt 12:06 → 5_2_route 17:28）",
        "gpu_top_instances": 132,
        "gpu_flat_stdcells": "约 80 万（yosys 展平，241,248,656 B 网表，30.7 s / 峰值 3,443 MB）",
        "s8_items": 21,
    },
    "why_not": (
        "① 本机 ORFS 只有 cpu_accel/p3_actcache*/q22_pow2 七个 design，没有 GPU（vortex）design 配置，"
        "要跑 S8 需先写好 4 象限 + 顶层的 ORFS design 并综合；② 象限内 37 个存储器宏只有单比特桩 Liberty（真 OpenRAM lib 不在包内/本机），"
        "布线后时序无法签；③ 包内没有 GPU 的 GDS，21 项里版图类（DRC/LVS/天线/密度）无法复核；"
        "④ 自建整芯物理的时间成本按 CPU 参照（2.08M 部件 5.4 h/次 route）× 80 万单元 4 象限，远超本轮可用机时。"
    ),
    "key_md": "无 GPU ORFS design；象限只有 abstract（无 GDS）；37 存储器宏只有单比特桩 ⇒ S8 21 项登记不可行",
}
L10 = {
    "level": "L10",
    "title": "整芯片门级 1000 题（指南 G3 口径）",
    "status": "NOT FEASIBLE (登记)",
    "evidence": "run/执行报告.md §4am; run/py/gate_numbers.py; run/wp5-cpu/sky130_sim_cells.v; run/logs/6_final.v",
    "facts": {
        "netlist_cells": 502037,
        "netlist_cell_types": 222,
        "cells_with_memories_retained": 1360000,
        "replay_throughput_cycles_per_s": "70–300",
        "frozen_1000_total_cycles": 24283819,
        "per_grid_hours": "22–96",
        "two_grids_hours": "45–190",
        "memories_mocked": 4,
        "netlist_readmemh": 0,
        "netlist_initial": 0,
        "block_level_done": "accelerator P3 算子 330/330（25,969 单元，逐拍 1,312,690 周期）",
    },
    "why_not": (
        "① 6_final.v 502,037 单元（保留 ROM/SRAM 则 1.36M），门级 Verilator 约 70–300 拍/秒，"
        "1000 题 24,283,819 拍 ⇒ 单格 22–96 h、两格 45–190 h，本机（13 GB/8 vCPU）物理不可行（§4am.4）；"
        "② 现成网表无 $readmemh/initial，4 条存储器被 mock，ROM 程序与 SRAM 数据不可恢复 ⇒ 即便有时间也跑不了功能（L7 同源）；"
        "③ 结论：整芯门级 1000 题登记为不可行，只保留块级门级回放（330/330）与 25 个 ROM/4 象限 STA。"
    ),
    "key_md": "6_final.v 502,037 单元 / 含存储 1.36M；70–300 拍/秒 ⇒ 1000 题 22–96 h/格；网表无存储器内容",
}

levels = [lv for lv in levels if lv["level"] not in ("L9", "L10")]
levels += [L9, L10]
d["levels"] = levels
d["note"] = d.get("note", "") + "；L9/L10 为「指南要求但本机不可行」的登记项（2026-12-14 19:05 补）"
json.dump(d, open(JSONP, "w", encoding="utf-8"), ensure_ascii=False, indent=1)
print("ladder json levels:", [lv["level"] for lv in levels])

md = open(MDP, encoding="utf-8").read()
if "### L9" not in md:
    md = md.replace("# 签核阶梯复核（L1–L8）", "# 签核阶梯复核（L1–L10）")
    md += """
### L9　GPU 整芯片物理实现（指南 S8 口径：扁平签核 21 项）— **NOT FEASIBLE（登记）**

- 本机 ORFS 只有 `cpu_accel`、`p3_actcache*`、`q22_pow2` 七个 design，**没有 GPU（vortex）design**；要跑 S8 得先写 4 象限 + 顶层的 ORFS 配置并综合。
- 包内 GPU 物理库只有 `top` 与 `q0..q3` 的 DEF/SPEF/SDC/网表 + abstract LEF/Lib（**无 GDS**）；象限内 37 个存储器宏在本机只有 4 个单比特桩 Liberty（真 OpenRAM lib 不在包内）。
- 成本参照：CPU 顶层 2,077,278 部件单次 detailed route ≈5.4 h；GPU 四象限展平约 80 万标准单元、顶层 132 实例。⇒ 21 项（尤其版图类 DRC/LVS/天线/密度）本轮做不到，登记为不可行。

### L10　整芯片门级 1000 题（指南 G3 口径）— **NOT FEASIBLE（登记）**

- `6_final.v` 502,037 个 sky130 单元（222 种）；若保留 ROM/SRAM 则约 1.36M 单元。
- 门级 Verilator 约 70–300 拍/秒（§4am.4），1000 题冻结集 24,283,819 拍 ⇒ 单格 22–96 h、两格 45–190 h，本机不可行。
- 现成网表 `$readmemh` 0 处、`initial` 0 处、4 条存储器被 mock ⇒ ROM/SRAM 内容不可恢复，即便有时间也跑不了功能（与 L7 同源）。
- 只保留：加速器 P3 算子门级回放 330/330（25,969 单元，1,312,690 周期）+ 25 ROM / 4 象限 STA。
"""
    open(MDP, "w", encoding="utf-8").write(md)
    print("md chars", len(md))
