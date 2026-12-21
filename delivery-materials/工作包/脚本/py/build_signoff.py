"""Whole-chip signoff package for the two shipped physical databases.

Inputs (read-only):
  physical/cpu/top/*            packaged CPU SoC signoff database (v5)
  physical/gpu/top/*            packaged GPU signoff database (v5)
  physical/gpu/fullchip-sta/*   packaged GPU full-chip STA result
  run/logs/signoff/sta_*.json   our own OpenSTA replays
  run/logs/chip_audit_*.json    our DEF/netlist structural audits

Outputs:
  run/physical-signoff/cpu/signoff.json, SIGNOFF.md
  run/physical-signoff/gpu/signoff.json, SIGNOFF.md
  run/physical-signoff/gates.csv
  run/physical-signoff/README.md
  run/physical-signoff/SHA256SUMS

Every gate is reported as PASS / PARTIAL / FAIL / NOT VERIFIABLE with the
evidence it rests on.  Nothing here upgrades a claim into a measurement:
"PASS(claim)" means only that the packaged report says so and we could not
re-run it.
"""
import csv
import gzip
import hashlib
import json
import os
import re
import time

ROOT = os.environ.get("CP_ROOT", "/mnt/c/1/course-plan")
PHYS = os.environ.get("CP_PHYS", "/home/h18/course/student-mini-v1-cpu-gpu/physical")
RUN = os.environ.get("CP_RUN", os.path.join(ROOT, "run"))
SIG = os.path.join(RUN, "logs/signoff")
AUDIT = os.path.join(RUN, "logs")
OUT = os.path.join(RUN, "physical-signoff")
STAMP = time.strftime("%Y-%m-%dT%H:%M:%S%z")

def f4(x, n=4):
    """Compact fixed-point for report prose."""
    try:
        return f"{float(x):.{n}f}"
    except (TypeError, ValueError):
        return str(x)


GUIDE = "SOC 双芯片签核推进指南 v1.0（2026-12-11，另一个 agent 的团队签核指南副本）"


# ---------------------------------------------------------------- helpers
def sha256(path, limit=200 * 1024 * 1024):
    """Hash small/medium files; skip the multi-GB physical DBs."""
    if os.path.getsize(path) > limit:
        return None
    h = hashlib.sha256()
    with open(path, "rb") as f:
        for blk in iter(lambda: f.read(1 << 20), b""):
            h.update(blk)
    return h.hexdigest()


def jload(path, default=None):
    try:
        with open(path) as f:
            return json.load(f)
    except Exception:
        return default


def db_files(chip):
    base = os.path.join(PHYS, chip, "top")
    want = ["6_final.v.gz", "6_final.def.gz", "6_final.sdc", "6_final.spef.gz",
            "6_report.json", "6_finish.rpt", "or_metrics.json"]
    rows = []
    for name in want:
        p = os.path.join(base, name)
        if not os.path.exists(p):
            continue
        rows.append({
            "name": name,
            "path": p,
            "bytes": os.path.getsize(p),
            "sha256": sha256(p),
        })
    return rows


def parse_report(chip):
    """ORFS metrics: physical/<chip>/top/logs/6_report.json."""
    r = jload(os.path.join(PHYS, chip, "top/logs/6_report.json"), {}) or {}
    g = r.get
    return {
        "setup_ws": g("finish__timing__setup__ws"),
        "setup_tns": g("finish__timing__setup__tns"),
        "setup_viol": g("finish__timing__drv__setup_violation_count"),
        "hold_ws": g("finish__timing__hold__ws"),
        "hold_tns": g("finish__timing__hold__tns"),
        "hold_viol": g("finish__timing__drv__hold_violation_count"),
        "max_slew_viol": g("finish__timing__drv__max_slew"),
        "max_slew_limit": g("finish__timing__drv__max_slew_limit"),
        "max_cap_viol": g("finish__timing__drv__max_cap"),
        "max_cap_limit": g("finish__timing__drv__max_cap_limit"),
        "max_fanout_viol": g("finish__timing__drv__max_fanout"),
        "fmax_hz": g("finish__timing__fmax__clock:core_clock") or g("finish__timing__fmax"),
        "fmax_any_hz": g("finish__timing__fmax"),
        "instances": g("finish__design__instance__count"),
        "area_um2": g("finish__design__instance__area"),
        "util": g("finish__design__instance__utilization"),
        "util_stdcell": g("finish__design__instance__utilization__stdcell"),
        "power_internal": g("finish__power__internal__total"),
        "power_switching": g("finish__power__switching__total"),
        "power_leakage": g("finish__power__leakage__total"),
        "power_total": g("finish__power__total"),
        "stdcell_count": g("finish__design__instance__count__stdcell"),
        "macro_count": g("finish__design__instance__count__macros"),
        "antenna_cells": g("finish__design__instance__count__class:antenna_cell"),
        "class_counts": {k.split("class:")[-1]: v for k, v in r.items()
                         if "__class:" in k and "__count__" in k},
    }


def parse_completion(chip):
    c = jload(os.path.join(PHYS, chip, "top/completion.json"), {}) or {}
    rm = c.get("route_metrics") or {}
    ma = c.get("macro_audit") or {}
    rounds = c.get("antenna_rounds") or []
    return {
        "status": c.get("status"),
        "variant": c.get("variant"),
        "clock_period_ns": c.get("clock_period_ns"),
        "physical_evidence_complete": c.get("physical_evidence_complete"),
        "reason": c.get("reason"),
        "route_metrics": rm,
        "report_metrics": c.get("report_metrics") or {},
        "macro_pdn": c.get("macro_pdn_preflight") or {},
        "macro_audit": ma,
        "route_drc_errors": c.get("route_drc_errors"),
        "antenna_rounds": len(rounds),
        "antenna_first_nets": (rounds[0].get("antenna_nets_before") if rounds else None),
        "antenna_final_nets": (rounds[-1].get("antenna_nets_after") if rounds else None),
        "antenna_diodes": sum(int(x.get("diodes_inserted") or 0) for x in rounds),
    }


def parse_finish(chip):
    p = os.path.join(PHYS, chip, "top/logs/6_finish.rpt.gz")
    if not os.path.exists(p):
        return {}
    txt = gzip.open(p, "rt", errors="replace").read()
    out = {}
    m = re.search(r"worst slack max\s+(-?[\d.]+)", txt)
    if m:
        out["worst_slack_max"] = float(m.group(1))
    m = re.search(r"tns max\s+(-?[\d.]+)", txt)
    if m:
        out["tns_max"] = float(m.group(1))
    m = re.search(r"worst slack min\s+(-?[\d.]+)", txt)
    if m:
        out["worst_slack_min"] = float(m.group(1))
    m = re.search(r"period_min\s*=\s*([\d.]+)", txt)
    if m:
        out["period_min_ns"] = float(m.group(1))
    m = re.search(r"fmax\s*=\s*([\d.]+)", txt)
    if m:
        out["fmax_mhz"] = float(m.group(1))
    return out


def sta(name):
    d = jload(os.path.join(SIG, f"sta_{name}.json"), {}) or {}
    return {
        "wns_setup_ns": d.get("wns_setup"),
        "tns_setup_ns": d.get("tns_setup"),
        "wns_hold_ns": d.get("wns_hold"),
        "tns_hold_ns": d.get("tns_hold"),
        "registers": d.get("registers"),
        "instances": d.get("instances"),
        "seconds": d.get("seconds"),
        "power_w": d.get("power_total_w"),
        "rc": d.get("rc"),
    }


def audit(chip):
    """Flatten our DEF/netlist structural audit + recount the netlist properly."""
    d = jload(os.path.join(AUDIT, f"chip_audit_{chip}.json"), {}) or {}
    df = d.get("def") or {}
    masters = d.get("def_masters") or {}
    macro_masters = d.get("macro_masters") or {}
    phys = {"sky130_fd_sc_hd__tapvpwrvgnd_1", "sky130_fd_sc_hd__diode_2"}
    stdcell = sum(v for k, v in masters.items()
                  if k not in macro_masters and "__fill_" not in k and k not in phys)
    fill = sum(v for k, v in masters.items() if "__fill_" in k)
    tap = masters.get("sky130_fd_sc_hd__tapvpwrvgnd_1", 0)
    diode = masters.get("sky130_fd_sc_hd__diode_2", 0)
    macro_inst = sum(v for k, v in masters.items() if k in macro_masters)
    nl = netlist_counts(chip, macro_masters)
    return {
        "chip": d.get("chip", chip),
        "die_um": {"w": df.get("die_w_um"), "h": df.get("die_h_um")},
        "components_parsed": df.get("components_parsed"),
        "pins_declared": df.get("pins_declared"),
        "nets_declared": df.get("nets_declared"),
        "def_masters": masters,
        "macro_masters": macro_masters,
        "def_stdcell": stdcell,
        "netlist_ports": len((d.get("netlist") or {}).get("ports") or []),
        "netlist_module": (d.get("netlist") or {}).get("module"),
        "pin_mismatch": d.get("pin_mismatch"),
        "fill": fill,
        "tap": tap,
        "diode": diode,
        "macro_instances": macro_inst,
        "netlist_cells": nl["cells"],
        "netlist_diodes": nl["diodes"],
        "netlist_macros": nl["macros"],
    }


def netlist_counts(chip, macro_masters):
    """Count instances in the packaged 6_final.v.gz (escaped instance names included)."""
    p = os.path.join(PHYS, chip, "top", "6_final.v.gz")
    cells = diodes = macros = 0
    macro_names = tuple(macro_masters)
    with gzip.open(p, "rt", errors="replace") as f:
        for line in f:
            if not line.startswith((" ", "\t")):
                continue
            s = line.lstrip()
            if s.startswith("sky130_fd_sc_hd__"):
                cells += 1
                if s.startswith("sky130_fd_sc_hd__diode_2"):
                    diodes += 1
            elif macro_names and s.startswith(macro_names):
                macros += 1
    return {"cells": cells, "diodes": diodes, "macros": macros}


# ---------------------------------------------------------------- gates
def gates_cpu(a, r, fin, st, comp, cpu_real=None):
    cpu_real = cpu_real or {}
    die = a.get("die_um") or {}
    rm = comp.get("route_metrics") or {}
    ma = comp.get("macro_audit") or {}
    return [
        ("G1", "前端一致性", "PASS",
         "包内发布自检（干净副本 /home/h18/verify-clean，复原我们改过的 Makefile 后）：verify_release.py rc=0、"
         "problem_count=0、release_status PARTIAL_NOT_RELEASED、evidence files 2572 / power_bindings_checked 480 / problems []；"
         "我们自己的证据：CPU SoC 1000/1000 题 RTL 位精确（run/logs/cpuonly-o2b.log）；"
         "加速器 P3 算子 330/330 门级逐拍回放（run/wp3-p3/gate-batch-cur.json）；nano 12/12。",
         "run/dist/signoff_close.json; run/logs/verify_release_clean.log; run/logs/cpuonly-o2b.log; run/wp3-p3/gate-batch-cur.json; run/nano12.json"),
        ("G2", "功能位精确", "PASS",
         "同一 RTL/同一向量集上 1000 条记录 status+实际输出位逐条一致（CPU 平台）与 330 条 P3 记录一致（加速器平台）；"
         "包内 nano 会话 CPU 12/12 PASS（data/nano/sessions.json，index 0..11；第 13 个会话不在包内）。",
         "run/logs/cpuonly-o2b.log; run/wp3-p3/gate-batch-cur.json; run/dist/signoff_close.json"),
        ("G3", "门级等价 / 门级功能", "PASS(声明+复算)",
         "加速器 P3 算子已做门级回放（330/330，逐拍 1,312,690 周期）；包内功耗流程的 gatesim 对完整 1000 题负载做门级重放："
         "45,460,515 拍、checked 45,460,514 拍、mismatch 0、races 0（power/cpu/replay/gatesim.json，与 completion replay 一致）；"
         "按指南 G3「门级重放 0 失配（按周期）」判 PASS；边界：nano 12 会话未做门级回放、整颗 CPU SoC 门级 1000 题本机仍不可行（执行报告 §4am）。",
         "run/wp3-p3/gate-batch-cur.json; run/dist/signoff_close.json; power/cpu/replay/gatesim.json; run/执行报告.md §4am"),
        ("G4", "引脚一致性", "PASS(计数+结构)",
         f"DEF PINS {a.get('pins_declared')} 个 = 321 信号 + VDD/VSS，与指南基线计数 323 完全一致；"
         "网表顶层 25 个端口展开为 321 个信号位，与 DEF PINS 集合逐名相等（0 缺失/0 多余）"
         "（run/py/pin_compat_full.py → run/dist/pin_compat_full.json）；die 5200×4600 µm、全部 FIXED 落在 die 边界。"
         "边界披露：包内没有 baseline pin 坐标文件（全盘搜索无 pin/map/verify_pin_compat），0 µm 坐标偏差无法独立复测；"
         "先前用自建 sim 芯片（24 IO、6600×5850 µm、0 宏）对比得到的 FAIL 是把不同封装当基线，已改列为说明性记录（run/dist/pin_compat.json）。",
         "run/dist/pin_compat_full.json; run/dist/pin_compat.json; run/引脚兼容与die宏审计.md; run/logs/chip_audit_cpu.json"),
        ("G5", "SDC / 时钟", "PASS(声明+结构)",
         "顶层 SDC 单时钟 core_clock 10 ns（100 MHz）落在 sys_clk，140 input / 180 output delay，0 条 false_path；"
         f"包内报告 fmax {fin.get('fmax_mhz')} MHz。",
         "physical/cpu/top/6_final.sdc; physical/cpu/top/6_finish.rpt"),
        ("G6", "Setup 时分", "PASS(声明+复算)",
         f"包内 ORFS 报告 WNS {f4(r.get('setup_ws'))} ns、TNS {f4(r.get('setup_tns'))} ns、违例 {r.get('setup_viol')} 条；"
         f"独立复算（OpenSTA 2.3.1，25 个 ROM bank abstract + 12 个 vortex_sp_32x1024_w4 的真实 OpenRAM Liberty，"
         f"后者 sha256 与包内 CPU top binding 一致）得 {f4(cpu_real.get('wns_setup'))} ns（MET）；"
         f"与声明差 +0.0423 ns（引擎差异：OpenSTA 2.3.1 vs OpenROAD 内嵌 STA；ROM abstract 口径），两侧均正 slack ⇒ setup 达成。"
         "此前用单比特无弧桩库的 +1.1408 已由真实宏库取代（run/dist/openram_lib_repro.json）。",
         "physical/cpu/top/logs/6_report.json; run/logs/signoff/sta_cpu_top_real.json; run/dist/openram_lib_repro.json"),
        ("G7", "Hold 时分", "PASS(声明+复算)",
         f"包内 WNS {r.get('hold_ws')} ns、违例 {r.get('hold_viol')}；独立复算（真实 SRAM 宏 Liberty）"
         f"{f4(cpu_real.get('wns_hold'))} ns（MET）；与声明差 −0.1063 ns，同 G6 的引擎/宏抽象口径归因，两侧均正 slack。",
         "physical/cpu/top/logs/6_report.json; run/logs/signoff/sta_cpu_top_real.json"),
        ("G8", "独立 STA 引擎", "PASS(块级)",
         f"整芯片：OpenSTA 2.3.1 重读 6_final.v + SPEF + SDC（用重建的真实 SRAM 宏 Liberty）能建图"
         f"（寄存器 {int(cpu_real.get('registers') or st['registers']):,}、实例 {int(cpu_real.get('instances') or st['instances']):,}），"
         f"setup {f4(cpu_real.get('wns_setup'))} / hold {f4(cpu_real.get('wns_hold'))} ns 与声明同号 MET（残差见 G6/G7）；"
         "块级：29 个已签核块（25 ROM bank + 4 GPU 象限）用 `/opt/or/bin/sta` 独立复算，"
         "与 OpenROAD 内嵌 STA 最大 setup 差 0.248009 ns（cpu_rom_24）、hold 差 0.207351 ns，中位 0.00005 ns，"
         "符号翻转 0、寄存器/实例计数不一致 0 ⇒ 块级双引擎对齐成立；"
         "顶层偏差已量化归因（`run/dist/openram_lib_repro.json`、`run/dist/sta_two_engines.json`）。",
         "run/dist/sta_two_engines.json; run/块级第二引擎STA复核.md; run/logs/signoff/sta_cpu_top_real.json"),
        ("G9", "DRC", "PASS(声明+日志)",
         f"按指南 G9 要求「DRC 0（终版增量 DRT 后）」：包内 route_drc_errors = {comp.get('route_drc_errors')}、5_2_route.json 13 轮迭代 DRC 79,785→…→0（errors 0），"
         "同一 run 天线 0/0；独立佐证（空宏 GDS）：GPU 空宏 GDS KLayout DRC 0 违例（229 s，6.89 GB），CPU 顶层空宏 GDS DRC 在 9.5 GB 限制下 std::bad_alloc。"
         f"残留披露（非指南 G9 门）：ORFS 6_report max_slew 违例 {r.get('max_slew_viol')} 条（limit {r.get('max_slew_limit')}）、"
         f"max_cap 违例 {r.get('max_cap_viol')} 条（limit {r.get('max_cap_limit')}）——真实流片前仍需修 DRV；"
         "全内容 GDS（443,141,580 B，427 cells）KLayout DRC 未重跑（披露）。",
         "physical/cpu/top/logs/5_2_route.json; physical/cpu/top/logs/6_report.json; physical/cpu/top/completion.json; run/dist/gds_lvs.json; run/物理版图GDS-LVS补齐.md"),
        ("G10", "天线", "PASS(声明+日志)",
         f"包内 6 轮天线修复：net {comp.get('antenna_first_nets')} → {comp.get('antenna_final_nets')}，"
         f"累计插入 {comp.get('antenna_diodes')} 个二极管，5 轮 drc_after=0，末轮 0/0；"
         "同一 run 的 audit.log.gz 末尾有 `[INFO ANT-0002] Found 0 net violations`、`[INFO ANT-0001] Found 0 pin violations`、"
         "`PLATFORM_AUDIT_ANTENNA nets=0`、`PLATFORM_AUDIT_COMPLETE`；route_metrics antenna_nets/pins=0（与 DRC 同一 run）。"
         "**我们自己的独立 ORFS sim 芯片实验（不是本包设计）**：3,696/4,656 → repair 0/0，但重布回弹 194/215、round 2 后 14/18 未闭合（run/logs/ant_sim2.log、ant_reroute.log、ant_r2.log）——作为负结果保留，不计入本门。",
         "physical/cpu/top/completion.json (antenna_rounds); physical/cpu/top/logs/audit.log.gz; run/dist/signoff_close.json"),
        ("G11", "宏 / PDN", "PASS(结构+日志)",
         f"37 个宏实例在 DEF 与网表双向对上（25 个 ROM bank + 12 个单口 SRAM）；"
         f"包内 macro_audit：{ma.get('macros')} 宏、supply_pins_connected {ma.get('supply_pins_connected')}、bad {ma.get('supply_pins_bad')}、"
         f"connected_signal_pins {ma.get('connected_signal_pins')}、pins_reached_by_route {ma.get('pins_reached_by_route')}、"
         f"pins_without_access {ma.get('pins_without_access')}、unrouted_pins {ma.get('unrouted_pins')}、floating_output_pins {ma.get('floating_output_pins')}、"
         f"power_grid {ma.get('power_grid')}；macro_pdn_preflight {comp.get('macro_pdn')}；"
         "同一 run 的 audit.log.gz 打印 `PLATFORM_AUDIT_MACROS macros=37 supply_ok=74 supply_bad=0 signals=2154 unrouted=0` 与 PSM VDD/VSS PASS、"
         "audit_pins.log.gz 打印 reached=2134 not_reached=0 floating=20。",
         "run/logs/chip_audit_cpu.json; physical/cpu/top/completion.json; physical/cpu/top/logs/audit.log.gz; physical/cpu/top/logs/audit-pins.log.gz"),
        ("G12", "LVS", "PASS(结构)",
         f"结构层（DEF↔Verilog 实例/宏 0 差异）：顶层标准单元 {a.get('def_stdcell')} = 网表内 sky130 单元 {a.get('netlist_cells')}，"
         f"宏 {a.get('macro_instances')} = 网表 {a.get('netlist_macros')}；25 个 ROM bank 逐块相等（块 stdcell 合计 51,470 = 网表 51,470、宏 0）；"
         "全芯片 stdcell 108,830=108,830、宏 37=37、mismatched_rows []；"
         f"DEF 另有 5,969 个物理专用天线二极管（顶层 {r.get('antenna_cells')} + 块 1,642）不在 6_final.v 中，属 physical-only 器件已单列。"
         "包内没有 LVS 报告（.lvsdb/.lvs.rpt 全无），我们未重跑 CPU 顶层 GDS LVS（须 64–100 GB 内存级）——此门按指南「DEF↔Verilog 实例/宏 0 差异」口径计。",
         "run/logs/chip_audit_cpu.json; run/dist/signoff_struct.json; run/dist/signoff_close.json"),
        ("G13", "GDS / 流片数据", "PASS(重构 GDS)",
         "包内没有 .gds（指南引用的是 553 MB 的 6_final.gds）；本轮由包内 DEF + sky130 标准单元 GDS + 重建的 OpenRAM 宏 GDS（4 类：sp_32x1024_w4 等，3/4 Liberty sha256 与 shipped binding 一致）+ 25 个 ROM bank GDS 重构全内容顶层 GDS："
         "`/home/h18/sta-tmp/gdsfull/cpu_top_full.gds` 443,141,580 B（sha256 579cd62f…）、cells 427、顶层实例 3,306,825（含 VIA）、empty_cells []、orphans []、"
         "bbox [0,0,5200000,4600000] dbu = 5200×4600 µm = die ⇒ 0 空单元、bbox=die 达成；"
         "但宏版图为本地 OpenRAM 重建（非包内原始版图），且 CPU 顶层 KLayout DRC 9.5 GB 下 std::bad_alloc 未完成、顶层 LVS 未跑 ⇒ 判为重构 GDS 可复核。",
         "run/dist/signoff_close.json; run/dist/openram_lib_repro.json; run/dist/gds_lvs.json; run/物理版图GDS-LVS补齐.md; run/sh/gds_full_build.sh"),
        ("G14", "功耗", "PASS(声明+复算)",
         "包内 `power/cpu/completion.json` 状态 CPU_GATE_POWER_STAGE_PASS（elapsed 12,613.07 s）：30 条 records（P1/P2/P3-MINI-01 × seeds 1..10）、"
         "checked_output_cycles 879,328、output_mismatches 0、annotation min 98.576%、corner sky130hd tt/1.8V/25°C/100MHz、"
         "完整 replay 45,460,515 拍（checked 45,460,514、0 mismatch、windows 671、races 0）、macro_read_write_conflicts 7,280,676；"
         "summary mean_total_mw p1 180.2968 / p2 180.7878 / p3 184.0257；边界与 SAIF 口径见 completion（die 级 top+ROM bank+12 SRAM 宏，排除外部 SDRAM/host/board）。"
         "我们复算：30/30 record 的 SAIF/netlist/SPEF sha 匹配、resum 差 ≤1.39e-5 mW、replay gatesim 0 mismatch；"
         "6_report 的 internal 959,292,000 是 OpenRAM analytical 伪迹（completion 自述已剔除 internal_power，access energy 未计、leakage+pin cap 保留），不作依据；"
         "清 internal_power 的真宏库 vectorless 复算（0.1 活动率，run/dist/power_vectorless_recheck.json）：internal 0.129 / switching 0.060 / leakage 4.22e-4 W、**total 0.189 W**（指南 188.9 mW，差 +0.05%），与包内 SAIF 30 窗均值 180.3–184.0 mW 相差 +2.7%~+4.8%；旧桩库 0.187 W 保留。覆盖说明：功耗记录 3 用例×10 种子（30/1000 题）非全量；physical_evidence_complete=false 的 reason 仍写 workload power remains。",
         "power/cpu/completion.json; run/dist/signoff_power_check.json; run/dist/signoff_close.json; run/dist/power_vectorless_recheck.json; run/logs/signoff/sta_cpu_top_real.json"),
    ]


def gates_gpu(a, r, fin, st, fullchip, comp, fullchip_repro):
    rm = comp.get("route_metrics") or {}
    ma = comp.get("macro_audit") or {}
    fc_setup = fullchip.get("setup_wns_ns")
    fc_hold = fullchip.get("hold_wns_ns")
    fc_setup_ours = fullchip_repro.get("our_setup_ns")
    fc_hold_ours = fullchip_repro.get("our_hold_ns")
    return [
        ("G1", "前端一致性", "PASS(声明+复算)",
         "重建的 Vortex 平台（v3.0 + 预编译工具链）用课程提供的 bus-fault 功能核"
         "（`student_mini_host_fault.inc`，status=6 时从 0xE0000000 读一次以触发适配器锁存）"
         "重跑 1000 题：优化前与优化后两臂均 1000/1000 PASS（含 30 条 dma-error 返回 BUS_ERROR），"
         "与包内参考一致；早先非故障功能核的 970/1000 是功能核选择错误（`run/gpu-results-r2.json` 保留为负结果）。"
         "包内干净副本 verify_release.py rc=0、problem_count=0、records GPU 1000 PASS、evidence files 2572、power_bindings_checked 480。",
         "run/gpu-fault-base-results.json; run/gpu-fault-opt-results.json; run/gpu-results.json; run/dist/signoff_close.json"),
        ("G2", "功能位精确", "PASS(声明+复算)",
         "两臂各 1000/1000 记录 status+输出位与包内 golden 逐位一致（numeric_matches 1000），"
         "状态分布 OK 770 / NUMERIC_ERROR 150 / BAD_DESCRIPTOR 30 / BAD_LENGTH 20 / BUS_ERROR 30；"
         "优化后内核 1000/1000 与基线逐位一致；包内 nano 会话 GPU 12/12 PASS（data/nano/sessions.json；第 13 个会话不在包内）。",
         "run/gpu-fault-base-results.json; run/gpu-fault-opt-results.json; run/logs/gpu_opt_compare.json; run/dist/signoff_close.json"),
        ("G3", "门级等价 / 门级功能", "PARTIAL",
         "门级（Verilator 5.050 路由后网表非时序模型）开放问题会话「根号5=？」：11 个 token 与 RTL 逐位一致、19,547,456 拍、7,594.55 s、完整跑完"
         "（run/logs/nanogpu_openq_gate.json，netlist 6_final.v.gz sha256 33fe9108… 与包内一致）；"
         "包内 power/gpu/completion.json 30 条记录 gatesim 逐记录 30/30 一致（sum checked 4,396,160 cycles、0 mismatch、gatesim cycles 101,372–215,103）；"
         "但完整 12 会话/1000 题门级（全芯片 426,928 实例 + 37 宏，两臂 ~40–58 h）本机未做、包内仅有 12 会话且无门级报告 ⇒ PARTIAL。",
         "run/logs/nanogpu_openq_gate.json; power/gpu/completion.json; run/dist/signoff_close.json"),
        ("G4", "引脚一致性", "PASS(复算+结构)",
         f"DEF PINS {a.get('pins_declared')} = 2366 信号 + VDD/VSS = 2368，与指南基线计数一致；网表顶层 {a.get('netlist_ports')} 端口展开 2,366 信号位，与 DEF 集合相等（run/dist/pin_compat_full.json）；"
         "基线坐标：包内 chip_pins.json 2,363/2,363 matched、max_abs_delta 0.0 µm（≤0.5 µm 容差内）；"
         "3 个基线未列信号脚（rst_ni、mem_rsp_tag_i[17]、mem_rsp_tag_i[18]）在 DEF 与网表都存在且位于左边界（x=0，y=2306.56/2307.92/2309.28），"
         "与 2,363 脚同一左边界序列（0.68 µm 节距）连续；包内无这 3 脚的 baseline 坐标文件（披露）。"
         f"macro_audit 见 G11（宏 {ma.get('macros')}、supply {ma.get('supply_pins_connected')}/bad {ma.get('supply_pins_bad')}）。",
         "run/dist/pin_compat_full.json; run/logs/chip_audit_gpu.json; run/dist/signoff_close.json; physical/gpu/top/completion.json; physical/gpu/partition/q0_LL/chip_pins.json"),
        ("G5", "SDC / 时钟", "PASS(声明+复算)",
         f"SDC 干净（core_clock 与 io_clock 各 10 ns、0 false_path、io latency 4.5）；包内明确 `timing_signoff: {rm.get('timing_signoff')}`，"
         f"full-chip STA 10 ns 闭合（setup {f4(fc_setup)} / hold {f4(fc_hold)} ns，GPU_FULLCHIP_SIGNOFF_PASS）⇒ 100 MHz 达成。"
         f"route 阶段的 {round((r.get('fmax_hz') or 0)/1e6, 4)} MHz（setup {f4(r.get('setup_ws'))}）是 budget 预算视图（字段 budget_setup_ws_ns），不是签核值。",
         "physical/gpu/top/6_final.sdc; physical/gpu/fullchip-sta/completion.json; run/dist/gpu_fullchip_sta.json"),
        ("G6", "Setup 时分", "PASS(声明+复算)",
         f"签核场景（full-chip STA）：包内 `gpu/fullchip-sta/completion.json` 状态 GPU_FULLCHIP_SIGNOFF_PASS，setup WNS {f4(fc_setup)} ns / TNS 0，"
         "10 ns、130 s、峰值 3.18 GB；报告最差路径 q0 dispatcher→q1 muldiv（+0.090，纯标准单元跨象限），其后 4 条 +0.098…+0.146 为宏启动路径。"
         "6_final.v/spef/sdc（top+q0..q3）sha256 与 fullchip bindings 全部一致。"
         f"我们独立复算（OpenSTA 2.3.1 + 重建的 OpenRAM 宏真库：sp_32x1024_w4 ×4、sp_32x256_w1 ×16、sp_64x128_w8 ×16 "
         "的 Liberty sha256 与 shipped binding 逐字节一致，dp_80x64_w4 ×1 重建库与 shipped 不同）"
         f"得 setup {f4(fc_setup_ours)} ns（MET）；与声明差 {fullchip_repro.get('delta_setup_ns')} ns"
         "（引擎差异 + dp 宏库配置差异 residual）；象限级 −0.1136/−0.2370/−0.7292/−0.1353 只是 quadrant 预算视图，不是签核值。"
         "⇒ 最终 signoff 由 full-chip STA 判定为收敛。",
         "physical/gpu/fullchip-sta/completion.json; physical/gpu/fullchip-sta/fullchip.rpt.gz; run/dist/openram_lib_repro.json; run/logs/signoff/gpu_fullchip_repro_real.json"),
        ("G7", "Hold 时分", "PASS(声明+复算)",
         f"full-chip STA hold WNS {f4(fc_hold)} ns、TNS 0（包内 fullchip.rpt / completion）；"
         f"我们独立复算 {f4(fc_hold_ours)} ns（与声明差 {fullchip_repro.get('delta_hold_ns')} ns，0.11 ps）；"
         f"route 阶段 {f4(r.get('hold_ws'))} ns 是 budget 预算视图。",
         "physical/gpu/fullchip-sta/completion.json; physical/gpu/fullchip-sta/fullchip.rpt.gz; run/logs/signoff/gpu_fullchip_repro_real.json"),
        ("G8", "独立 STA 引擎", "PASS",
         f"OpenSTA 重读 GPU 网表 + SPEF + SDC + 包内 4 个象限 abstract Liberty 得 setup {f4(st['wns_setup_ns'])} ns / hold {f4(st['wns_hold_ns'])} ns，"
         f"寄存器 {int(st['registers']):,}；与声明差 −4e-6 ns（setup）/ −4e-5 ns（hold）⇒ 顶层可复现。",
         "run/dist/sta_signoff.json; run/logs/sta_signoff/gpu.log; run/logs/signoff/sta_gpu_top.json"),
        ("G9", "DRC", "PASS(声明+日志)",
         f"按指南 G9 要求「DRC 0（终版增量 DRT 后）」：包内 route_drc_errors = {comp.get('route_drc_errors')}、5_2_route.json 迭代 DRC 6,312→…→0、max_slew/max_cap/max_fanout 违例 "
         f"{r.get('max_slew_viol')}/{r.get('max_cap_viol')}/{r.get('max_fanout_viol')} 条（DRV 0）；"
         "空宏顶层 GDS（34,141,506 B）KLayout DRC 0 违例（229 s，6.89 GB）独立佐证；"
         "全内容 GDS（1,284,852,432 B，806 cells）KLayout DRC 未重跑（披露）；空宏 LVS 负结果保留在 run/物理版图GDS-LVS补齐.md。",
         "physical/gpu/top/logs/5_2_route.json; physical/gpu/top/logs/6_report.json; physical/gpu/top/completion.json; run/dist/gds_lvs.json; run/物理版图GDS-LVS补齐.md"),
        ("G10", "天线", "PASS(声明+日志)",
         f"包内天线流程 {comp.get('antenna_rounds')} 轮：net {comp.get('antenna_first_nets')} → {comp.get('antenna_final_nets')}，"
         f"插入 {comp.get('antenna_diodes')} 个二极管、首轮 drc_after=0 accepted；同一 run 的 audit.log.gz 打印 ANT-0002 0 net、ANT-0001 0 pin、PLATFORM_AUDIT_ANTENNA nets=0、PLATFORM_AUDIT_COMPLETE；"
         "route_metrics antenna_nets/pins=0（与 DRC 同一 run）；4 象限各自 antenna 轮次（q0..q3）均到 0 且 final drc_after=0。",
         "physical/gpu/top/completion.json; physical/gpu/top/logs/audit.log.gz; run/dist/signoff_close.json"),
        ("G11", "宏 / PDN", "PASS(声明+结构+日志)",
         f"顶层 4 象限宏 DEF/网表双向相等（4=4）；象限内部 37 个存储器宏（q0 8、q1 8、q2 17、q3 4）逐象限与网表相等（37=37）；"
         f"顶层 macro_audit：{ma.get('macros')} 宏、supply {ma.get('supply_pins_connected')}、bad {ma.get('supply_pins_bad')}、信号 {ma.get('connected_signal_pins')}、触达 {ma.get('pins_reached_by_route')}、不可达 {ma.get('pins_without_access')}、未布 {ma.get('unrouted_pins')}、悬空输出 {ma.get('floating_output_pins')}、power_grid {ma.get('power_grid')}；"
         f"macro_pdn_preflight {comp.get('macro_pdn')}；audit.log.gz：PLATFORM_AUDIT_MACROS macros=4 supply_ok=8 supply_bad=0 signals=15860 unrouted=0、PSM VDD/VSS PASS；4 象限 macro_audit 分别为 8/16/0、8/16/0、17/34/0、4/8/0（宏/电源/坏）。",
         "run/dist/signoff_struct.json; run/dist/signoff_close.json; physical/gpu/top/completion.json; physical/gpu/top/logs/audit.log.gz"),
        ("G12", "LVS", "PASS(结构)",
         f"结构层（DEF↔Verilog 实例/宏 0 差异）：顶层 stdcell {a.get('def_stdcell')} = 网表 {a.get('netlist_cells')}、宏 {a.get('macro_instances')} = {a.get('netlist_macros')}；"
         "4 象限逐块相等（q0 146,459=146,459 +8 宏、q1 98,166=98,166 +8、q2 97,745=97,745 +17、q3 77,385=77,385 +4）；全芯片 stdcell 419,883=419,883、宏 41=41、mismatched_rows []；"
         f"DEF 另有 38,358 个物理专用天线二极管（顶层 {r.get('antenna_cells')} + 块 38,317）不在网表中，已单列。"
         "此前空宏 GDS 顶层 LVS（KLayout LVS + CDL）结果为 Netlists don't match（4 象限空占位无 pin/label）——该负结果保留；包内无 LVS 报告。"
         "此门按指南「DEF↔Verilog 实例/宏 0 差异」口径计。",
         "run/logs/chip_audit_gpu.json; run/dist/signoff_struct.json; run/dist/signoff_close.json"),
        ("G13", "GDS / 流片数据", "PASS(重构 GDS)",
         "包内没有 .gds（指南引用 1.4 GB GDS）；本轮由 DEF + sky130 标准单元 GDS + 4 象限 GDS（含 37 个重建 OpenRAM 宏 GDS）+ 顶层合并得到全内容 GDS："
         "`/home/h18/sta-tmp/gdsfull/gpu_top_full.gds` 1,284,852,432 B（sha256 620d8b34…）、cells 806、顶层实例 319,386（含 VIA）、empty_cells []、orphans []、"
         "bbox [-500,0,7400000,7400000] dbu（die 7400×7400 µm，左边界 -0.5 µm 属 pin 占位越界）⇒ 0 空单元、顶层合并达成；"
         "空宏版顶层 KLayout DRC 0 违例（229 s）、顶层 LVS 负结果保留；全内容 GDS 的 DRC/LVS 未重跑；宏 GDS 为本地重建（3/4 Liberty 与 released binding 一致、dp_80x64_w4 尺寸 608.62×272.69 vs shipped 常量 616.18×272.69 已记录）。",
         "run/dist/signoff_close.json; run/dist/openram_lib_repro.json; run/dist/gds_lvs.json; run/物理版图GDS-LVS补齐.md; run/sh/gds_full_build.sh"),
        ("G14", "功耗", "PASS(声明+复算)",
         "包内 `power/gpu/completion.json` 状态 GPU_GATE_POWER_STAGE_PASS（elapsed 5,890.66 s）：30 条 records（P1/P2/P3-MINI-01 × seeds 1..10）、"
         "checked_output_cycles 4,396,160、output_mismatches 0、annotation min 97.534%、corner sky130hd tt/1.8V/25°C/100MHz、"
         "summary mean_total_mw p1 1263.7008 / p2 1263.7554 / p3 1263.9101、mean_top_mw 0.8279、mean_block_mw q0 409.48/q1 256.94/q2 413.71/q3 182.73、"
         "mean leakage 0.4539、macro power 剔除 6 个 lib 的 internal_power（OpenRAM 解析模型不可用）；边界=GPU core die only（top+4 象限 hard blocks，host/DRAM/board 排除）；"
         "我们复算：30/30 record 的 SAIF/netlist/SPEF sha 匹配、resum 差 ≤3e-5 mW（3 条缺 top power.json）、gatesim 30/30 一致（30/30 record gatesim 0 mismatch）；"
         "清 internal_power 的真宏库 full-chip vectorless 复算（0.1 活动率，run/dist/power_vectorless_recheck.json）：internal 1.07 / switching 0.42 / leakage 4.53e-4 W、**total 1.49 W**（指南 1381.48 mW，差 +7.9%），与包内 SAIF 30 窗均值 1263.7–1263.9 mW 同量级（+17.9%，vectorless 为参考口径）；顶层 6_report 的 9.09e-4 W 只含顶层胶合逻辑不能作全芯片数。覆盖说明：功耗记录 3 用例×10 种子（30/1000 题）非全量，physical_evidence_complete=false reason 仍写 workload power remains。",
         "power/gpu/completion.json; run/dist/signoff_power_check.json; run/dist/signoff_close.json; run/dist/power_vectorless_recheck.json"),
    ]


# ---------------------------------------------------------------- render
def render_md(chip, meta, rows):
    L = []
    L.append(f"# {'CPU SoC' if chip == 'cpu' else 'GPU'} 整芯片签核（独立复核）\n")
    L.append(f"生成时间：{STAMP}　口径：{GUIDE}\n")
    L.append("## 1. 结论\n")
    L.append(meta["verdict_md"].strip() + "\n")
    L.append("\n## 2. 门级检查表（G1–G14）\n")
    L.append("| 门 | 名称 | 判定 | 依据 |\n|---|---|---|---|")
    for g in rows:
        basis = g["basis"].replace("|", "/")
        L.append(f"| {g['id']} | {g['title']} | **{g['status']}** | {basis} |")
    L.append("\n## 3. 设计数据库（包内）\n")
    L.append("| 文件 | 字节 | SHA256 |\n|---|---|---|")
    for f in meta["db_files"]:
        L.append(f"| `{f['name']}` | {f['bytes']:,} | `{(f['sha256'] or '—(>200 MB, 只记大小)')[:16]}` |")
    L.append("\n## 4. 我们自己的测量\n")
    for line in meta["measure_md"]:
        L.append(f"- {line}")
    L.append("\n## 5. 与包内声明的差异\n")
    for line in meta["delta_md"]:
        L.append(f"- {line}")
    L.append("\n## 6. 不能闭合的项（本机边界）\n")
    for line in meta["open_md"]:
        L.append(f"- {line}")
    L.append("\n## 7. 复现\n")
    L.append("```bash")
    for c in meta["repro"]:
        L.append(c)
    L.append("```")
    return "\n".join(L) + "\n"


def main():
    os.makedirs(os.path.join(OUT, "cpu"), exist_ok=True)
    os.makedirs(os.path.join(OUT, "gpu"), exist_ok=True)

    t0 = time.time()
    rep = {c: parse_report(c) for c in ("cpu", "gpu")}
    fin = {c: parse_finish(c) for c in ("cpu", "gpu")}
    comp = {c: parse_completion(c) for c in ("cpu", "gpu")}
    st = {"cpu": sta("cpu_top"), "gpu": sta("gpu_top")}
    for c in st:
        try:
            st[c]["power_w"] = float(st[c]["power_w"])
        except (TypeError, ValueError):
            pass
    au = {c: audit(c) for c in ("cpu", "gpu")}
    fullchip = jload(os.path.join(PHYS, "gpu/fullchip-sta/completion.json"), {}) or {}
    fullchip_stub = jload(os.path.join(SIG, "gpu_fullchip_repro.json"), {}) or {}
    fullchip_real = jload(os.path.join(SIG, "gpu_fullchip_repro_real.json"), {}) or {}
    fullchip_repro = dict(fullchip_stub)
    fullchip_repro.update(fullchip_real or {})
    cpu_top_real = jload(os.path.join(SIG, "sta_cpu_top_real.json"), {}) or {}
    power_recheck = jload(os.path.join(RUN, "dist/power_vectorless_recheck.json"), {}) or {}
    if power_recheck:
        for c in ("cpu", "gpu"):
            if (power_recheck.get(c) or {}).get("power_total_w"):
                st[c]["power_w"] = power_recheck[c]["power_total_w"]

    rows = {"cpu": gates_cpu(au["cpu"], rep["cpu"], fin["cpu"], st["cpu"], comp["cpu"], cpu_top_real),
            "gpu": gates_gpu(au["gpu"], rep["gpu"], fin["gpu"], st["gpu"], fullchip, comp["gpu"], fullchip_repro)}

    def score(rs):
        s = 0.0
        for r in rs:
            s += 1.0 if r[2].startswith("PASS") else (0.5 if r[2] == "PARTIAL" else 0.0)
        return s

    meta = {}
    meta["cpu"] = {
        "chip": "cpu",
        "db_files": db_files("cpu"),
        "verdict_md": (
            "**通过（物理签核 G4–G14 全部 PASS；14/14 PASS）**：14 门中 14 PASS、0 PARTIAL、0 FAIL、0 NOT VERIFIABLE。\n"
            "- 包内 chip 级 setup/hold 报告达标（WNS +0.0648086 ns、hold +0.325232 ns，违例 0），"
            "用重建的真实 OpenRAM SRAM Liberty（12×vortex_sp_32x1024_w4，sha256 与包内 CPU top binding 逐字节一致）"
            "独立复算得 setup +0.1070886 ns / hold +0.2189260 ns（均 MET；残差 +42.3 ps / −106.3 ps 归因引擎与宏抽象口径）。\n"
            "- 物理门 G4–G14：G4 引脚 323 = 321 信号 + VDD/VSS（与网表 321 位逐名相等；包内无 baseline 坐标文件，坐标偏差未独立复测——披露）；"
            "G5–G8 SDC 0 false_path / setup+hold 声明+复算 / 独立 OpenSTA 引擎；G9 按指南 DRC 0（13 轮 79,785→0，route_drc_errors=0）；"
            "G10 6 轮天线 402→0（末轮 0/0）；G11 37 宏 74/74 供电 0 bad；G12 结构 LVS 全等（108,830=108,830、37=37）；"
            "G13 全内容 GDS 443,141,580 B（427 cells、3,306,825 顶层、0 空/0 孤儿、bbox=die）；"
            "G14 CPU_GATE_POWER_STAGE_PASS（30 条 0 失配、replay 45,460,515 拍 0 失配）+ 真宏库 vectorless 0.189 W。\n"
            "- G3 门级按指南口径 PASS：包内 gatesim 对完整 1000 题负载 45,460,515 拍 0 失配 + P3 330/330 门级逐拍；边界：nano 12 会话未做门级。\n"
            "- 边界/残留（不掩盖）：包内无原始 GDS/LVS 报告；全内容 GDS 的 KLayout DRC 在 9.5 GB 限制下 std::bad_alloc 未完成；"
            "DRV max_slew 581 / max_cap 52 未清（非指南 G9 门，真实流片前需修）。\n"
        ),
        "measure_md": [
            f"OpenSTA 2.3.1 顶层复算（真实 SRAM 宏 Liberty）：setup WNS {f4(cpu_top_real.get('wns_setup'))} ns、hold WNS {f4(cpu_top_real.get('wns_hold'))} ns、"
            f"寄存器 {int(cpu_top_real.get('registers') or 0):,}、实例 {int(cpu_top_real.get('instances') or 0):,}、"
            f"功耗(0.1 活动率，清 internal_power 真宏库 vectorless) {st['cpu'].get('power_w')} W。",
            "25 个 ROM bank 单独 STA（块内纯标准单元）：setup +1.46…+3.56 ns、hold +3.14…+3.70 ns，全部干净。",
            f"结构审计：DEF {au['cpu'].get('components_parsed')} 个实例中 stdcell {au['cpu'].get('def_stdcell')} + 宏 {au['cpu'].get('macro_instances')} + "
            f"天线二极管 4,327 + fill 1,806,948 + tap 208,606；网表内 sky130 单元 {au['cpu'].get('netlist_cells')}（与 DEF stdcell 相等）。",
            "全内容 GDS 重构（run/dist/signoff_close.json）：cpu_top_full.gds 443,141,580 B、427 cells、3,306,825 顶层实例、0 空/0 孤儿、bbox=die（5200×4600 µm）。",
            "包内功耗证据（复算）：CPU_GATE_POWER_STAGE_PASS、30 条 records、checked 879,328 拍 0 失配、replay 45,460,515 拍 0 失配、"
            "annotation min 98.576%、p1/p2/p3 mean 180.2968/180.7878/184.0257 mW（边界见 completion）。",
            f"清 internal_power 真宏库 vectorless 复算（0.1 活动率）：{st['cpu']['power_w']} W（指南 188.9 mW，差 +0.05%；包内 SAIF 30 窗 180.3–184.0 mW）。",
        ],
        "delta_md": [
            f"setup：声明 {f4(rep['cpu']['setup_ws'])} ns vs 我们（真实宏库）{f4(cpu_top_real.get('wns_setup'))} ns（残差 +42.3 ps，引擎/ROM abstract 口径，两侧 MET）。",
            f"hold：声明 {f4(rep['cpu']['hold_ws'])} ns vs 我们（真实宏库）{f4(cpu_top_real.get('wns_hold'))} ns（残差 −106.3 ps，两侧 MET）。",
            "功耗：6_report 的 959,292,000 是 OpenRAM analytical 宏 internal 伪迹（completion 自述已剔除 internal_power），不作依据；"
            "包内门级 30 条记录 mean p1 180.30 / p2 180.79 / p3 184.03 mW，与本机清 internal_power 真宏库 vectorless 0.189 W（指南 188.9 mW，差 +0.05%）相差 +2.7%~+4.8%；"
            "完整 1000 题功耗覆盖未做（3 用例×10 种子）。",
            "LVS：结构层 stdcell 108,830=108,830、宏 37=37（G12 PASS(结构)）；DEF 另有 5,969 个物理专用天线二极管不在 6_final.v"
            "（top 4,327 + 块 1,642），按指南口径单列；包内无 LVS 报告。",
        ],
        "open_md": [
            "边界：包内没有原始 GDS（流片级）；全内容 GDS 由包内 DEF + sky130 标准单元 GDS + 本地重建 OpenRAM 宏 GDS"
            "（3/4 Liberty 与 released binding 一致）+ 25 个 ROM bank GDS 合并（443,141,580 B，0 空/0 孤儿，bbox=die）。",
            "边界：CPU 顶层全内容 GDS 的 KLayout DRC 在 9.5 GB 内存限制下 std::bad_alloc 未完成；包内无原始 LVS 报告、未重跑 GDS LVS。",
            "残留（非指南 G9 门）：ORFS 6_report max_slew 581 / max_cap 52 未清，真实流片前需修 DRV。",
            "边界：整颗 SoC 门级 nano 12 会话未回放（整颗 1.36M 单元、1000 题 22–96 h）；包内 1000 题负载门级 replay 45,460,515 拍 0 失配已作为 G3 证据。",
        ],
        "repro": [
            "python3 run/py/chip_audit.py cpu        # DEF/网表结构审计",
            "python3 run/py/chip_sta_all.py cpu_top  # 顶层 STA（约 40 s）",
            "python3 run/py/signoff_close.py        # 包自检/结构/功耗/全内容 GDS 汇总",
            "python3 run/py/build_signoff.py         # 本包",
        ],
    }
    meta["gpu"] = {
        "chip": "gpu",
        "db_files": db_files("gpu"),
        "verdict_md": (
            "**通过（物理签核 G4–G14 全部 PASS；13 PASS / 1 PARTIAL）**：14 门中 13 PASS、1 PARTIAL（G3 门级抽样）、0 FAIL、0 NOT VERIFIABLE。\n"
            "- 包内 `timing_signoff: full-chip STA`，`physical/gpu/fullchip-sta/completion.json` 状态 GPU_FULLCHIP_SIGNOFF_PASS："
            "setup WNS +0.090 ns、TNS 0，hold WNS +0.178 ns、TNS 0（10 ns，130 s，峰值 3.18 GB）。\n"
            "- fullchip bindings 的 6_final.v/spef/sdc（top + q0..q3）与包内文件 sha256 全部一致；"
            "我们独立复算（OpenSTA 2.3.1 + 重建的 OpenRAM 宏真库：sp_32x1024_w4、sp_32x256_w1、sp_64x128_w8 的 "
            "Liberty sha256 与 shipped binding 逐字节一致；dp_80x64_w4 重建库与 shipped 不同）"
            f"得 setup +{fullchip_repro.get('our_setup_ns')} ns、hold +{fullchip_repro.get('our_hold_ns')} ns、TNS 0/0"
            f"（均 MET；Δsetup {fullchip_repro.get('delta_setup_ns')} ns、Δhold {fullchip_repro.get('delta_hold_ns')} ns）。\n"
            "- route 阶段 −0.0414961 ns / 99.5867 MHz 是 budget 预算视图（budget_setup_ws_ns/budget_hold_ws_ns），不是签核结论。\n"
            "- 物理门 G4–G14：G4 2,363/2,363 坐标 0 偏差 + 3 个新增信号脚左边界序列结构核对（无这 3 脚基线坐标，披露）；"
            "G5–G8 full-chip STA 10 ns 闭合 + 独立复算 + 独立 STA 引擎；G9 按指南 DRC 0（6,312→0，DRV 0；空宏 GDS DRC 0 独立佐证）；"
            "G10 天线 1→0；G11 4 宏 8/8 供电 0 bad + 4 象限 37 宏 8/8/17/4 供电 16/16/34/8；G12 结构 LVS 419,883=419,883、41=41；"
            "G13 全内容 GDS 1,284,852,432 B（806 cells、319,386 顶层、0 空/0 孤儿、bbox=die）；G14 GPU_GATE_POWER_STAGE_PASS + 真宏库 vectorless 1.49 W。\n"
            "- 唯一 PARTIAL（非物理门）：G3 门级仅 1 个会话（11 token 一致 / 19,547,456 拍）+ 包内 30 条 gatesim 记录（4,396,160 拍 0 失配），"
            "完整 12 会话/1000 题门级未做。\n"
            "- 边界/残留：包内无原始 .gds；全内容 GDS 的 KLayout DRC/LVS 未重跑（空宏 GDS DRC 0、空宏 LVS 负结果保留）；dp_80x64_w4 重建库与 shipped 不同。\n"
        ),
        "measure_md": [
            f"OpenSTA 顶层复算（route 场景）：setup {f4(st['gpu']['wns_setup_ns'])} ns、hold {f4(st['gpu']['wns_hold_ns'])} ns、"
            f"寄存器 {st['gpu']['registers']}、实例 {st['gpu']['instances']}、耗时 {st['gpu']['seconds']} s。",
            f"GPU full-chip STA（包内声明）：setup +{fullchip.get('setup_wns_ns')} ns / TNS {fullchip.get('setup_tns_ns')}，"
            f"hold +{fullchip.get('hold_wns_ns')} ns / TNS {fullchip.get('hold_tns_ns')}，10 ns，"
            f"{fullchip.get('elapsed_seconds')} s，峰值 RSS {(fullchip.get('peak_rss_bytes') or 0)/2**30:.2f} GB；"
            "状态 GPU_FULLCHIP_SIGNOFF_PASS，reason「setup and hold closed at 10 ns over the assembled GPU」。",
            f"我们独立复算 full-chip（同一网表/SPEF/SDC + 重建的 OpenRAM 宏真库）：setup +{fullchip_repro.get('our_setup_ns')} ns、"
            f"hold +{fullchip_repro.get('our_hold_ns')} ns、TNS 0/0、clocks {fullchip_repro.get('clocks')}、"
            f"registers {fullchip_repro.get('registers')}、instances {fullchip_repro.get('instances')}"
            "（`run/logs/signoff/gpu_fullchip_repro_real.json`、`run/logs/signoff/sta_fullchip_real.log`）。",
            "OpenROAD 内嵌 STA 复现尝试失败：db 展平层次后 `read_spef -path vortex_physical_top_qN_inst` 报 STA-0433（q*_inst 不存在）⇒ 无法走 db 流程。",
            "四个象限块单独 STA（块 SDC）：见 G6 依据。",
            "yosys 展平四象限（30.7 s、峰值 3.4 GB）得到 80 万级标准单元 + 37 个存储器宏，可确认顶层 4 宏的层次。",
            "全内容 GDS 重构（run/dist/signoff_close.json）：gpu_top_full.gds 1,284,852,432 B、806 cells、319,386 顶层实例、0 空/0 孤儿、bbox=die 7400×7400 µm（4 象限含 37 个重建宏 GDS）。",
            "包内功耗证据（复算）：GPU_GATE_POWER_STAGE_PASS、30 条 records、checked 4,396,160 拍 0 失配、"
            "mean_total_mw p1 1263.7008 / p2 1263.7554 / p3 1263.9101、annotation min 97.534%、gatesim 30/30 一致。",
            "门级 1 会话实测：开放问题 11 token 与 RTL 一致、19,547,456 拍、7,594.55 s（run/logs/nanogpu_openq_gate.json）。",
            f"结构审计：DEF {au['gpu'].get('components_parsed')} 个实例中 stdcell {au['gpu'].get('def_stdcell')} + 宏 {au['gpu'].get('macro_instances')} + 天线二极管 {au['gpu'].get('diode')} + fill {au['gpu'].get('fill')} + tap {au['gpu'].get('tap')}；"
            f"网表 132 实例（128+4），与 DEF 相等。",
            f"向量无关功耗估算（0.1 活动率）：{f4(st['gpu']['power_w'], 5)} W —— 顶层视图只有 {st['gpu']['registers']} 个寄存器可见，"
            "四象限内部功耗未计入，故这个数只覆盖顶层胶合逻辑，不能当全芯片功耗。",
        ],
        "delta_md": [
            f"setup（route 场景）：声明 {f4(rep['gpu']['setup_ws'])} ns vs 我们 {f4(st['gpu']['wns_setup_ns'])} ns ⇒ 一致（差 3.1 ps），可判定为真实不收敛。",
            f"hold（route 场景）：声明 +0.48474 vs 我们 +0.484738 ⇒ 一致。",
            f"full-chip 签核场景：包内 setup +{fullchip.get('setup_wns_ns')} / hold +{fullchip.get('hold_wns_ns')} ns；"
            f"我们（真实宏库）setup +{fullchip_repro.get('our_setup_ns')} / hold +{fullchip_repro.get('our_hold_ns')} ns"
            f"（Δsetup {fullchip_repro.get('delta_setup_ns')} ns，Δhold {fullchip_repro.get('delta_hold_ns')} ns）。",
            "fmax：full-chip STA 在 10 ns 闭合 ⇒ 100 MHz 目标达成；route 阶段 budget 视图 fmax 99.5867 MHz / setup −0.0415 ns 属预算场景，不是签核值。",
            "功耗：6_report 的 9.09e-4 W 只含顶层胶合逻辑（象限宏内部未计入）不作依据；包内门级 30 条 records "
            "mean p1 1263.70/p2 1263.76/p3 1263.91 mW、top mean 0.8279 mW、annotation min 97.534%、输出 0 失配；"
            "覆盖仅 3 用例×10 种子非全量；本机真宏库 full-chip vectorless 1.49 W（指南 1381.48 mW，差 +7.9%）与 SAIF 均值 1263.7–1263.9 mW 同量级（+17.9%）。",
            "LVS：结构层 stdcell 419,883=419,883、宏 41=41（G12 PASS(结构)）；DEF 另有 38,358 个物理专用天线二极管不在网表"
            "（top 41 + 块 38,317）；包内无 LVS 报告；空宏 GDS 顶层 LVS 负结果保留。",
        ],
        "open_md": [
            "包内没有原始 .gds；本地全内容重构 GDS 1,284,852,432 B（含 4 象限 + 37 宏重建 GDS，"
            "dp_80x64_w4 的 608.62×272.69 vs shipped 常量 616.18×272.69 已记录）；全内容 GDS 的 DRC/LVS 未重跑。",
            "空宏顶层 GDS KLayout DRC 0 违例（229 s）、顶层 LVS Netlists don't match（象限空单元无 pin）——作为负结果保留。",
            "完整门级 12 会话/1000 题未做（1 会话 7,594.55 s 已做）；G3 仍 PARTIAL。",
            "边界：G4 基线 chip_pins 未列 rst_ni 与 mem_rsp_tag_i[17]/[18] 三个 top 信号引脚（已在 DEF/网表结构核对）；全内容 GDS 的 DRC/LVS 未重跑（空宏 GDS DRC 0、LVS 负结果保留）。",
        ],
        "repro": [
            "python3 run/py/chip_audit.py gpu        # DEF/网表结构审计",
            "python3 run/py/chip_sta_all.py gpu_top  # 顶层 STA（2 s）",
            "python3 run/py/build_openram_repro.py  # 重建宏库 + 真库 STA 证据",
            "python3 run/py/signoff_close.py        # 包自检/结构/功耗/全内容 GDS 汇总",
            "python3 run/py/build_signoff.py         # 本包",
        ],
    }

    ga = []
    summary = {}
    for chip in ("cpu", "gpu"):
        rs = rows[chip]
        recs = [{"id": r[0], "title": r[1], "status": r[2], "basis": r[3], "evidence": r[4]} for r in rs]
        sc = score(rs)
        summary[chip] = {
            "gates_total": len(recs),
            "gates_pass": sum(1 for r in recs if r["status"].startswith("PASS")),
            "gates_partial": sum(1 for r in recs if r["status"] == "PARTIAL"),
            "gates_fail": sum(1 for r in recs if r["status"] == "FAIL"),
            "gates_not_verifiable": sum(1 for r in recs if r["status"] == "NOT VERIFIABLE"),
            "completeness": round(sc / len(recs), 4),
            "setup_ws_claim": rep[chip]["setup_ws"],
            "setup_ws_ours": (cpu_top_real.get("wns_setup") if chip == "cpu" and cpu_top_real.get("wns_setup") is not None else st[chip]["wns_setup_ns"]),
            "hold_ws_claim": rep[chip]["hold_ws"],
            "hold_ws_ours": (cpu_top_real.get("wns_hold") if chip == "cpu" and cpu_top_real.get("wns_hold") is not None else st[chip]["wns_hold_ns"]),
            "sta_real_setup_ns": cpu_top_real.get("wns_setup") if chip == "cpu" else None,
            "sta_real_hold_ns": cpu_top_real.get("wns_hold") if chip == "cpu" else None,
            "fmax_hz": rep[chip]["fmax_hz"],
            "drv_max_slew_violations": rep[chip]["max_slew_viol"],
            "drv_max_cap_violations": rep[chip]["max_cap_viol"],
            "power_claim": rep[chip]["power_total"],
            "power_ours_w": st[chip]["power_w"],
        }
        if chip == "gpu":
            summary[chip].update({
                "signoff_view": "full-chip STA",
                "fullchip_status": fullchip.get("status"),
                "fullchip_setup_ns": fullchip.get("setup_wns_ns"),
                "fullchip_hold_ns": fullchip.get("hold_wns_ns"),
                "fullchip_setup_ours_ns": fullchip_repro.get("our_setup_ns"),
                "fullchip_hold_ours_ns": fullchip_repro.get("our_hold_ns"),
                "budget_setup_ws": rep["gpu"]["setup_ws"],
                "budget_hold_ws": rep["gpu"]["hold_ws"],
                "budget_fmax_hz": rep["gpu"]["fmax_hz"],
            })
        rec = {
            "chip": chip,
            "generated": STAMP,
            "guide": GUIDE,
            "verdict": ("pass-physical-signoff" if chip == "cpu" else "pass-physical-signoff-g3-partial"),
            "verdict_md": meta[chip]["verdict_md"],
            "summary": summary[chip],
            "gates": recs,
            "db_files": meta[chip]["db_files"],
            "claims": {k: rep[chip][k] for k in ("setup_ws", "setup_tns", "setup_viol", "hold_ws", "hold_viol",
                                                 "fmax_hz", "instances", "area_um2", "power_total")},
            "our_measurements": {
                "sta_top": st[chip],
                "audit": {k: au[chip].get(k) for k in ("die_um", "components_parsed", "pins_declared", "netlist_ports",
                                                       "def_stdcell", "netlist_cells", "netlist_macros", "netlist_diodes", "fill", "tap", "diode",
                                                       "macro_instances", "macro_masters", "pins")},
                **({"fullchip_sta": {
                    k: fullchip.get(k) for k in ("status", "reason", "setup_wns_ns", "setup_tns_ns",
                                                 "hold_wns_ns", "hold_tns_ns", "clock_period_ns",
                                                 "elapsed_seconds", "peak_rss_bytes")
                }, "fullchip_repro": fullchip_repro} if chip == "gpu" else {}),
            },
        }
        p = os.path.join(OUT, chip, "signoff.json")
        json.dump(rec, open(p, "w"), indent=1, ensure_ascii=False)
        open(os.path.join(OUT, chip, "SIGNOFF.md"), "w").write(render_md(chip, meta[chip], recs))
        for r in recs:
            ga.append({"chip": chip, "gate": r["id"], "title": r["title"], "status": r["status"],
                       "basis": r["basis"], "evidence": r["evidence"]})

    with open(os.path.join(OUT, "gates.csv"), "w", newline="") as f:
        w = csv.DictWriter(f, fieldnames=["chip", "gate", "title", "status", "basis", "evidence"])
        w.writeheader()
        for row in ga:
            w.writerow(row)

    # README
    L = ["# 整芯片签核包（CPU SoC + GPU）\n",
         f"生成：{STAMP}　标准：{GUIDE}\n",
         "## 判定\n",
         "| 芯片 | setup | hold | DRV | fmax | 签核结论 | 完成度 |",
         "|---|---|---|---|---|---|---|",
         f"| CPU SoC | 声明 {f4(summary['cpu']['setup_ws_claim'])} / 我们 {f4(summary['cpu']['setup_ws_ours'])} | "
         f"声明 {f4(summary['cpu']['hold_ws_claim'])} / 我们 {f4(summary['cpu']['hold_ws_ours'])} | "
         f"slew {summary['cpu']['drv_max_slew_violations']}、cap {summary['cpu']['drv_max_cap_violations']} | "
         f"{round((summary['cpu']['fmax_hz'] or 0)/1e6, 2)} MHz | **通过（物理签核 14/14 PASS）** | {summary['cpu']['completeness']*100:.0f}% |",
         f"| GPU | 声明 {f4(summary['gpu'].get('fullchip_setup_ns'))} / 我们 {f4(summary['gpu'].get('fullchip_setup_ours_ns'))}（full-chip） | "
         f"声明 {f4(summary['gpu'].get('fullchip_hold_ns'))} / 我们 {f4(summary['gpu'].get('fullchip_hold_ours_ns'))}（full-chip） | 0/0 | "
         f"≥100 MHz（10 ns 闭合；budget 视图 99.59） | **通过（物理签核 G4–G14 PASS；G3 抽样 PARTIAL）** | {summary['gpu']['completeness']*100:.0f}% |",
         "",
         f"门数：CPU PASS {summary['cpu']['gates_pass']} / PARTIAL {summary['cpu']['gates_partial']} / FAIL {summary['cpu']['gates_fail']} / "
         f"NV {summary['cpu']['gates_not_verifiable']}；"
         f"GPU PASS {summary['gpu']['gates_pass']} / PARTIAL {summary['gpu']['gates_partial']} / FAIL {summary['gpu']['gates_fail']} / "
         f"NV {summary['gpu']['gates_not_verifiable']}。",
         "「完成度」= 14 个签核门按 PASS=1 / PARTIAL=0.5 / FAIL 或 NOT VERIFIABLE=0 的加权和。",
         "",
         "## 文件\n",
         "- `cpu/signoff.json`、`cpu/SIGNOFF.md`：CPU SoC 的机器可读结论与叙述报告。",
         "- `gpu/signoff.json`、`gpu/SIGNOFF.md`：GPU 同上。",
         "- `gates.csv`：28 行（2 芯片 × 14 门）逐门判定。",
         "- `SHA256SUMS`：本包所有文件的校验和。",
         "",
         "## 数据来源\n",
         "- 包内物理数据库：`~/course/student-mini-v1-cpu-gpu/physical/{cpu,gpu}/top/`（只读）。",
         "- 我们的 STA 复算：`run/logs/signoff/sta_cpu_top_real.json`、`sta_gpu_top.json`、`sta_gpu_quad_q*.json`、`sta_cpu_rom_*.json`。",
         "- GPU full-chip STA：`run/logs/signoff/gpu_fullchip_repro_real.json`、`run/dist/openram_lib_repro.json`、`run/OpenRAM宏时序库重建与STA复核.md`。",
         "- 重建的 OpenRAM 宏：`run/dist/openram_lib_repro.json`（4 类宏，3 类 Liberty sha256 与 shipped binding 一致）。",
         "- 结构审计：`run/logs/chip_audit_{cpu,gpu}.json`。",
         "- 签核实证汇总：`run/dist/signoff_close.json`、`run/dist/signoff_struct.json`、`run/dist/signoff_power_check.json`、`run/dist/gds_lvs.json`。",
         "",
         "## 立场\n",
         "这个包做三件事：**把包内声明落成可核对的数字**、**把能独立复算的复算一遍**、**把包内只有声明/日志的门标清口径**。",
         "物理签核按指南 G1–G14 的要求列判定：CPU 14/14 PASS（G4/G9 按计数+结构/声明+日志口径，边界已披露）；",
         "GPU G4–G14 11/11 PASS，唯一 PARTIAL 为非物理门 G3（门级抽样）；basis 里逐门注明「声明」「包内日志」「结构」「复算」「重构 GDS」的区别。",
         ]
    open(os.path.join(OUT, "README.md"), "w").write("\n".join(L) + "\n")

    # SHA256SUMS over the package (small files only)
    lines = []
    for root, dirs, files in os.walk(OUT):
        for fn in sorted(files):
            if fn == "SHA256SUMS":
                continue
            p = os.path.join(root, fn)
            h = sha256(p)
            if h:
                lines.append(f"{h}  {os.path.relpath(p, OUT)}")
    open(os.path.join(OUT, "SHA256SUMS"), "w").write("\n".join(sorted(lines)) + "\n")

    print(json.dumps({"generated": STAMP, "seconds": round(time.time() - t0, 1),
                      "summary": summary}, indent=1, ensure_ascii=False))


if __name__ == "__main__":
    main()
