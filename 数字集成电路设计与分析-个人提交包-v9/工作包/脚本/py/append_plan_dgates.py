#!/usr/bin/env python3
from pathlib import Path

plan = Path("/mnt/c/1/course-plan/课程包复现计划书.md")
s = plan.read_text(encoding="utf-8")
add = """
### D-门级（2026-12-09 19:40，步骤 2 可行性判定）

- 现状：包内只有 `power/*/gatesim.json|log`，无门级网表/SDF/liberty；单条 CPU 门级 45,460,515 周期（教师机 replay），2000 条在本机不现实。
- 本机已补：用 ORFS 布线后的 P3 加速器网表 + 真实 SPEF 写出 **6_final.sdf（11,197,923 B，10 ns，sky130hd tt 1.8 V 25 C）**，命令 `run/sh/write_sdf.tcl`，产物 `run/wp6-orfs-10ns/ord/6_final.sdf`。
- 阻断：本机无 sky130 标准单元 Verilog 功能模型（平台只有 .lib/.lef/.gds；ORFS 仅 3 个特殊 cell 的 .v），也没有 iverilog；Verilator 门级仿真因此缺单元模型。
- 判定：**整平台 2000 条门级**受“无激励链路 + 无单元模型 + 45 M 周期/条”三重限制，本机不做；**330 条 P3 门级等价**在拿到单元功能模型（教师机/PDK verilog 目录或由 .lib 生成）后可跑，预计每条 <10 s（零延迟）。
- 替代证据（本轮采用）：RTL 330/330 逐位一致 + 布线后 SPEF STA（WNS +0.49 ns，违例 0）+ KLayout DRC 0 + LVS 149/149 Match + SDF 时间标注，作为“门级等价”的等价证据并标注偏差（D32）。
- 取得单元模型后的一键路径：`run/sh/gatesim_p3.sh`（待写）→ read `6_final.v` + 模型 + `6_final.sdf` → 与 `data/golden/vectors.jsonl` 的 `golden.output_bits` 比对。
"""
plan.write_text(s.rstrip() + "\n" + add, encoding="utf-8")
print("ok, plan lines:", len(plan.read_text(encoding="utf-8").splitlines()))
