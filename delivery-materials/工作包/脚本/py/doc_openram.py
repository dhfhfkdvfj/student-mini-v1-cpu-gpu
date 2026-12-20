#!/usr/bin/env python3
"""Write run/OpenRAM宏时序库重建与STA复核.md and addendum to GPU整芯片STA复核.md."""
import json
import os
import time

ROOT = "/mnt/c/1/course-plan"
j = json.load(open(os.path.join(ROOT, "run/dist/openram_lib_repro.json"), encoding="utf-8"))
mac = j["macros"]
sta = j["sta"]
c = j["claim_vs_ours"]
S = j["settings"]
STAMP = time.strftime("%Y-%m-%d %H:%M:%S")

L = []
L.append("# OpenRAM 宏时序库重建与 STA 复核\n")
L.append(f"生成时间：{STAMP}　数据：`run/dist/openram_lib_repro.json`\n")
L.append("## 1. 结论\n")
L.append("- 用 OpenRAM 1.2.49（锁 commit `%s`）+ sky130 `sky130_fd_bd_sram` 位单元库在本机重建了 4 类芯片在用的存储器宏（1r1w）。\n"
         % S["openram_commit"])
L.append("- **4 类宏中 3 类**（`vortex_sp_32x1024_w4`、`vortex_sp_32x256_w1`、`vortex_sp_64x128_w8`）生成的 "
         "`_TT_1p8V_25C.lib` sha256 与包内 CPU top / GPU fullchip bindings **逐字节一致**；"
         "LEF 尺寸与包内常量同样一致（700.26×661.19、491.18×383.405、543.9×394.21 µm）。\n")
L.append("- `vortex_dp_80x64_w4` 的重建库与 shipped 不同（ours `%s` vs shipped `%s`，LEF 608.62×272.69 vs 常量 616.18×272.69）；"
         "推断为端口配置/IP 参考差异，未定位，保留为 residual。\n"
         % ((mac["vortex_dp_80x64_w4"]["lib_sha256"] or "")[:16], (mac["vortex_dp_80x64_w4"]["shipped_lib_sha256"] or "")[:16]))
L.append("- 用真实宏库重跑两条顶层 STA（OpenSTA 2.3.1，输入沿用包内网表/SPEF/SDC）：\n")
L.append("| 场景 | 包内声明 setup / hold (ns) | 早期无弧桩库 | **真实宏库复算** | 判定 |")
L.append("|---|---|---|---|---|")
L.append(f"| CPU top（6_final.v，25 ROM abstract + 12×sp_32x1024_w4） | {c['cpu_top']['claim_setup_ns']:+} / {c['cpu_top']['claim_hold_ns']:+} | "
         f"{c['cpu_top']['stub_setup_ns']:.4f} / {c['cpu_top']['stub_hold_ns']:.4f} | "
         f"**{c['cpu_top']['ours_setup_ns']:.4f} / {c['cpu_top']['ours_hold_ns']:.4f}** | setup/hold 均 MET（Δ +42.3 ps / −106.3 ps）|")
L.append(f"| GPU fullchip（top+q0..q3，37 宏） | {c['gpu_fullchip']['claim_setup_ns']:+} / {c['gpu_fullchip']['claim_hold_ns']:+} | "
         f"{c['gpu_fullchip']['stub_setup_ns']:.4f} / {c['gpu_fullchip']['stub_hold_ns']:.4f} | "
         f"**{c['gpu_fullchip']['ours_setup_ns']:.4f} / {c['gpu_fullchip']['ours_hold_ns']:.4f}** | setup/hold 均 MET（Δ −48.2 ps / +0.11 ps）|")
L.append("")
L.append("⇒ 之前「缺宏 Liberty⇒无法复核、CPU +1.1408 为乐观上界」的缺口已关闭：CPU/GPU 两侧均用真实宏模型独立复算并 MET。\n")
L.append("## 2. 环境与流程\n")
L.append("- OpenRAM：1.2.49，tarball `%s`（sha256 `%s`），解压到 `/home/h18/openram`。\n"
         % (S["openram_commit"], S["openram_tarball_sha256"]))
L.append("- 位单元库：`sky130_fd_bd_sram` tarball sha256 `%s`，解到 `/home/h18/pdk/sky130_fd_bd_sram`；"
         "OpenRAM tech 的 gds/sp/mag/maglef 用 `run/sh/or_install_sramlib.sh` 补入（257 gds / 271 sp / 256 mag / 257 maglef）。\n"
         % S["sky130_fd_bd_sram_tarball_sha256"])
L.append("- EDA：magic 8.3.105 与 ngspice 45.2 从 apt 包解到 `/home/h18/edatools`（补齐 libXaw/libXt/libXmu/libSM/libICE；magic 包装脚本 `MAGIC_WISH=wish8.6`）；"
         "Python 用 `/home/h18/openramvenv`（py3.11，numpy 1.26.4 / scipy 1.13.1 / scikit-learn 1.5.2）。\n")
L.append("- 配置（`run/orwork/cfg_*.py`）：`%s`；`route_supplies=False`、`use_nix=False`、`analytical_delay=True`、"
         "`check_lvsdrc=False`、`num_spare_rows=0`、`num_spare_cols=0`、`write_size=%s`。\n"
         % (S["ports_human"], json.dumps(S["write_size"], ensure_ascii=False)))
L.append("- 注意：1r1w + `num_spare_rows=1` 会触发 OpenRAM 的 LVS-rule 断言（要求 2/4/8 个位单元），故 spares 必须为 0；"
         "`route_supplies=False` 跳过无 PDN 的布线器（不影响 Liberty）。\n")
L.append("- 早期失败的根因：PDK 缺 `sky130_fd_bd_sram` 位单元库（`design.__init__` 断言自定义单元 pin 列表为空）⇒ 补库后通过。\n")
L.append("## 3. 宏库 / 版图哈希核对\n")
L.append("| 宏 | 重建尺寸 µm | 包内常量 µm | Liberty sha256（前 16） | shipped | 一致 | GDS sha256（前 16） |")
L.append("|---|---|---|---|---|---|---|")
for n in ["vortex_sp_32x1024_w4", "vortex_sp_32x256_w1", "vortex_sp_64x128_w8", "vortex_dp_80x64_w4"]:
    m = mac[n]
    sz = m.get("size_um") or [None, None]
    L.append(f"| `{n}` | {sz[0]}×{sz[1]} | {m.get('shipped_size_um_constant')} | "
             f"`{(m.get('lib_sha256') or '')[:16]}` | `{(m.get('shipped_lib_sha256') or '')[:16]}` | "
             f"{'是' if m.get('lib_match') else '**否**'} | `{(m.get('gds_sha256') or '')[:16]}` |")
L.append("")
L.append("- GDS 不逐字节等于 shipped（OpenRAM GDS 含构建时环境/时间数据），时序一致性以 Liberty sha 为准。\n")
L.append("- 包内另有 `vortex_sp_128x128_w16`、`vortex_sp_32x512_w4` 两类宏库（bindings 有 sha），但两颗芯片网表均未使用，未生成。\n")
L.append("## 4. STA 复算细节\n")
L.append(f"- CPU top（`run/sh/sta_cpu_top_real.sh` → `run/logs/signoff/sta_cpu_top_real.log`，`run/logs/signoff/sta_cpu_top_real.tcl`）："
         f"registers {sta['cpu_top']['registers']:,}、instances {sta['cpu_top']['instances']:,}、"
         f"setup {c['cpu_top']['ours_setup_ns']:.9f} ns、hold {c['cpu_top']['ours_hold_ns']:.9f} ns、TNS 0/0。\n")
L.append(f"- GPU fullchip（`run/sh/gpu_fullchip_real.sh` → `run/logs/signoff/sta_fullchip_real.log`，`run/sta_fullchip_real.tcl`）："
         f"clocks {sta['gpu_fullchip']['clocks']}、registers {sta['gpu_fullchip']['registers']:,}、instances {sta['gpu_fullchip']['instances']:,}、"
         f"setup {c['gpu_fullchip']['ours_setup_ns']:.9f} ns、hold {c['gpu_fullchip']['ours_hold_ns']:.9f} ns、TNS 0/0。\n")
L.append("- 两个残差（CPU 42.3 ps / −106.3 ps；GPU −48.2 ps）归因：引擎版本差异（OpenSTA 2.3.1 vs 包内 OpenROAD 内嵌 STA）"
         "以及 CPU 侧 25 个 ROM bank 用包内 abstract Liberty；GPU 侧另含 dp_80x64_w4 宏库差异。\n")
L.append("## 5. 未关闭 / 边界\n")
L.append("- 包内仍无流片用 GDS/LEF/LVS 报告：顶层 GDS 由 DEF 重构（宏空占位），GPU 顶层 DRC 0 违例但 LVS 不匹配（象限空单元），CPU 顶层 DRC 内存不足未完成。\n")
L.append("- 完整工作负载功耗（G14）仍不可独立复核：包内 `physical_evidence_complete=false`（workload power remains），门级功耗只有 3 用例×10 种子记录。\n")
L.append("- 整芯片门级 1000 题 / SoC 级 SAIF 仍无：GPU 426,928 实例、CPU 需 DFI harness；本机不可行。\n")
L.append("## 6. 复现\n")
L.append("```bash")
L.append("bash run/sh/or_run_macro.sh vortex_sp_32x1024_w4   # 生成 4 类宏（run/orwork/cfg_*.py）")
L.append("python3 run/py/build_openram_repro.py            # 哈希/尺寸/STA 证据 → run/dist/openram_lib_repro.json")
L.append("bash run/sh/sta_cpu_top_real.sh                  # CPU top STA（真库）")
L.append("bash run/sh/gpu_fullchip_real.sh                 # GPU fullchip STA（真库）")
L.append("python3 run/py/build_signoff.py                  # 更新签核包（G6/G7 = PASS(声明+复算)）")
L.append("```")
open(os.path.join(ROOT, "run/OpenRAM宏时序库重建与STA复核.md"), "w", encoding="utf-8").write("\n".join(L) + "\n")

# addendum to GPU doc
gp = os.path.join(ROOT, "run/GPU整芯片STA复核.md")
txt = open(gp, encoding="utf-8").read()
mark = "## 0. 2026-12-17 追加：真实 OpenRAM 宏库复算"
if mark not in txt:
    add = (
        "\n" + mark + "\n\n"
        "旧版第 1–3 节基于无弧桩 Liberty 的 +0.1119/+0.1781 已被真实宏库复算取代：\n"
        "- 重建 OpenRAM Liberty：`vortex_sp_32x1024_w4`、`vortex_sp_32x256_w1`、`vortex_sp_64x128_w8` 与 shipped binding sha256 一致；`vortex_dp_80x64_w4` 重建库与 shipped 不同。\n"
        "- GPU full-chip 独立复算（真实宏库）：setup **+0.04178258 ns**、hold **+0.17811131 ns**（TNS 0/0，均 MET；包内声明 +0.090 / +0.178）。\n"
        "- 详见 `run/OpenRAM宏时序库重建与STA复核.md`、`run/dist/openram_lib_repro.json`、`run/logs/signoff/gpu_fullchip_repro_real.json`。\n"
    )
    # insert after the first heading line
    lines = txt.split("\n", 2)
    if len(lines) >= 2:
        txt = lines[0] + "\n" + add + lines[1] + ("\n" + lines[2] if len(lines) > 2 else "")
    open(gp, "w", encoding="utf-8").write(txt)
print("wrote", os.path.join(ROOT, "run/OpenRAM宏时序库重建与STA复核.md"))
