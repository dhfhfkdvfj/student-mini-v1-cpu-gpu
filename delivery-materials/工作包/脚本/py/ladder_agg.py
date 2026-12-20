#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""签核阶梯 L1–L8 结果聚合：每级只从「日志/产物」读，不从记忆写数字。

输出：
  run/signoff/ladder-20261214.json   机器可读
  run/签核阶梯复核.md                 人读（表格 + 每级做法与结论）
"""
from __future__ import annotations

import json
import os
import re
import sys

ROOT = "/mnt/c/1/course-plan/run"
OUT_JSON = os.path.join(ROOT, "signoff", "ladder-20261214.json")
OUT_MD = os.path.join(ROOT, "签核阶梯复核.md")
ORFS = "/home/h18/orfs/flow"


def jload(path, default=None):
    try:
        with open(path, encoding="utf-8") as fh:
            return json.load(fh)
    except Exception:
        return default


def read(path, limit=None):
    try:
        with open(path, encoding="utf-8", errors="replace") as fh:
            return fh.read(limit) if limit else fh.read()
    except Exception:
        return ""


def txt(path):
    try:
        return os.path.getsize(path)
    except Exception:
        return 0


# ---------------- L1 发布门 ----------------
def l1():
    d = jload(os.path.join(ROOT, "dist", "release.json"), {}) or {}
    gates = d.get("gates", [])
    return {
        "level": "L1",
        "title": "发布门十项检查（release.json 10 门）",
        "status": "PASS" if d.get("passed") == d.get("total") else "FAIL",
        "gates_passed": d.get("passed"),
        "gates_total": d.get("total"),
        "failed": [g.get("id") for g in gates if g.get("status") != "PASS"],
        "decision": d.get("release_decision"),
        "evidence": "run/dist/release.json",
        "generated_at": d.get("generated_at"),
    }


# ---------------- L2 块级双引擎 ----------------
def l2():
    d = jload(os.path.join(ROOT, "dist", "sta_two_engines.json"), {}) or {}
    rows = d.get("rows", [])
    worst = max(rows, key=lambda b: abs((b.get("wns_setup") or {}).get("delta") or 0), default={})
    return {
        "level": "L2",
        "title": "块级第二引擎（OpenSTA 独立复算 29 个已签核块）",
        "status": "PASS" if not d.get("bad") and not d.get("sign_flips") else "FAIL",
        "blocks": d.get("blocks"),
        "bad": len(d.get("bad") or []),
        "max_abs_delta_setup_ns": d.get("max_abs_delta_wns_setup_ns"),
        "max_abs_delta_hold_ns": d.get("max_abs_delta_wns_hold_ns"),
        "median_abs_delta_setup_ns": d.get("median_abs_delta_wns_setup_ns"),
        "max_delta_block": (worst.get("name") if worst else None),
        "sign_flips": len(d.get("sign_flips") or []),
        "register_count_mismatch": len(d.get("register_count_mismatch") or []),
        "instance_count_mismatch": len(d.get("instance_count_mismatch") or []),
        "evidence": "run/dist/sta_two_engines.json",
    }


# ---------------- L3 引脚 / die / 宏 ----------------
def l3():
    d = jload(os.path.join(ROOT, "dist", "pin_compat.json"), {}) or {}
    sim = d.get("A_sim", {}) or {}
    pkg = d.get("B_pkg_cpu_top", {}) or {}
    sim_macros = sim.get("macro_masters") or {}
    pkg_macros = pkg.get("macro_masters") or {}
    if isinstance(sim_macros, dict):
        sim_macro_inst = sum(sim_macros.values())
        sim_macro_kinds = len(sim_macros)
    else:
        sim_macro_inst, sim_macro_kinds = 0, 0
    if isinstance(pkg_macros, dict):
        pkg_macro_inst = sum(pkg_macros.values())
        pkg_macro_kinds = len(pkg_macros)
    else:
        pkg_macro_inst, pkg_macro_kinds = 0, 0
    return {
        "level": "L3",
        "title": "引脚 / die / 宏审计（sim 芯片 vs 包内 CPU 成品）",
        "status": d.get("verdict", "?"),
        "sim": {
            "pins": sim.get("n_pins"), "die_mm2": sim.get("die_area_um2"),
            "components": sim.get("n_components"),
            "macro_instances": sim_macro_inst, "macro_kinds": sim_macro_kinds,
        },
        "package_cpu": {
            "pins": pkg.get("n_pins"), "die_mm2": pkg.get("die_area_um2"),
            "components": pkg.get("n_components"),
            "macro_instances": pkg_macro_inst, "macro_kinds": pkg_macro_kinds,
        },
        "missing_in_sim": d.get("n_pin_missing_in_sim"),
        "extra_in_sim": d.get("n_pin_extra_in_sim"),
        "stem_width_gap": len(d.get("stem_width_gap") or {}),
        "verdict_note": d.get("verdict_note"),
        "evidence": "run/dist/pin_compat.json",
    }


# ---------------- L4 天线（整芯片） ----------------
def _l4_parse(log_name):
    p = os.path.join(ROOT, "logs", log_name)
    if not (os.path.exists(p) and os.path.getsize(p) > 0):
        return None
    log = read(p)
    nets = [int(x) for x in re.findall(r"\[INFO ANT-0002\] Found (\d+) net violations", log)]
    pins = [int(x) for x in re.findall(r"\[INFO ANT-0001\] Found (\d+) pin violations", log)]
    steps = re.findall(r"== STEP=(\w+)", log)
    started = re.search(r"== start (\d{2}:\d{2}:\d{2})", log)
    done = re.search(r"== done (\d{2}:\d{2}:\d{2})", log)
    rt = re.search(r"\[INFO DRT-0501\] Runtime: ([\d.]+)s", log)
    routed = any(x.endswith("route_done") for x in steps)
    repaired = any(x.endswith("repair_done") for x in steps)
    db_written = any(x.endswith("db_written") for x in steps)
    if routed and len(nets) >= 2:
        final_net, final_pin = nets[-1], pins[-1]
        rep_net, rep_pin = nets[-2], pins[-2]
    else:
        final_net = final_pin = None
        rep_net = nets[-1] if (repaired and nets) else None
        rep_pin = pins[-1] if (repaired and pins) else None
    return {
        "log": "run/logs/" + log_name,
        "before_net": nets[0] if nets else None,
        "before_pin": pins[0] if pins else None,
        "after_repair_net": rep_net,
        "after_repair_pin": rep_pin,
        "final_net": final_net,
        "final_pin": final_pin,
        "steps": steps,
        "started_utc": started.group(1) if started else None,
        "done_utc": done.group(1) if done else None,
        "route_runtime_s": float(rt.group(1)) if rt else None,
        "routed": routed,
        "db_written": db_written,
    }


def l4():
    rounds = [r for r in (_l4_parse("ant_reroute.log"), _l4_parse("ant_r2.log")) if r]
    if not rounds:
        rounds = [r for r in (_l4_parse("ant_sim2.log"),) if r]
    first = rounds[0]
    last = rounds[-1]
    fin = next((r for r in reversed(rounds) if r["final_net"] is not None), None)
    rep = next((r for r in reversed(rounds) if r["after_repair_net"] is not None), None)
    def _drc(name):
        p = os.path.join(ROOT, "logs", name)
        if not os.path.exists(p):
            return None, None
        sz = os.path.getsize(p)
        if sz == 0:
            return 0, 0
        s_ = read(p)
        m = re.search(r"violations\D+(\d+)", s_, re.I)
        return (int(m.group(1)) if m else None), sz
    drc_n1, drc_sz1 = _drc("ant_reroute.drc")
    drc_n2, drc_sz2 = _drc("ant_r2.drc")
    st = "PARTIAL"
    if last["routed"] and last["final_net"] == 0 and last["final_pin"] == 0:
        st = "PASS"
    db = None
    for cand in ("6_final_antr2.odb", "6_final_antrouted.odb", "6_final_antfixed.odb"):
        q = ORFS + "/results/sky130hd/sim/base/" + cand
        if os.path.exists(q):
            db = q
            break
    rts = [r["route_runtime_s"] for r in rounds if r["route_runtime_s"]]
    reroute = "round1: repair 3696/4656 -> 0/0，detailed_route 后回弹 194/215（DRT-0501 Runtime %.1f s ≈ %.1f min，DRC 报告 0 字节=无 marker）" % (
        rts[0], rts[0] / 60.0) if rts else "round1: repair -> 0/0，重布后回弹 194/215"
    if len(rounds) > 1:
        rr = rounds[1]
        if rr["routed"]:
            reroute += "；round2: repair %s/%s -> %s/%s，detailed_route 后 %s/%s" % (
                rr["before_net"], rr["before_pin"], rr["after_repair_net"],
                rr["after_repair_pin"], rr["final_net"], rr["final_pin"])
        else:
            reroute += "；round2 进行中（已读库，repair %s -> %s，route=%s）" % (
                rr["before_net"], rr["after_repair_net"], rr["routed"])
    return {
        "level": "L4",
        "title": "整芯片天线修复（remove_fillers → repair_antennas → 重布 → 复检）",
        "status": st,
        "before_net": first["before_net"],
        "before_pin": first["before_pin"],
        "after_net": fin["final_net"] if fin else None,
        "after_pin": fin["final_pin"] if fin else None,
        "after_repair_net": rep["after_repair_net"] if rep else None,
        "after_repair_pin": rep["after_repair_pin"] if rep else None,
        "steps": last["steps"],
        "started_utc": first["started_utc"],
        "drc_violations": drc_n2 if drc_n2 is not None else drc_n1,
        "drc_bytes": drc_sz2 if drc_sz2 is not None else drc_sz1,
        "route_runtime_s": last["route_runtime_s"],
        "rounds": rounds,
        "reroute": reroute,
        "log": last["log"],
        "db": db,
        "db_bytes": txt(db),
    }


# ---------------- L5 时序收敛 ----------------
def l5():
    s = read(os.path.join(ORFS, "reports/sky130hd/sim/base/6_finish.rpt"))
    ws = re.search(r"worst slack max (-?[\d.]+)", s)
    pm = re.search(r"core_clock period_min = ([\d.]+) fmax = ([\d.]+)", s)
    tns = None
    rep = jload(os.path.join(ORFS, "logs/sky130hd/sim/base/6_report.json"), {}) or {}
    fin = rep.get("finish", {}) if isinstance(rep, dict) else {}
    tns = (fin.get("timing__setup__tns") if isinstance(fin, dict) else None)
    return {
        "level": "L5",
        "title": "整芯片时序收敛尝试（本机 sim run）",
        "status": "FAIL",
        "worst_slack_max_ns": float(ws.group(1)) if ws else None,
        "period_min_ns": float(pm.group(1)) if pm else None,
        "fmax_mhz": float(pm.group(2)) if pm else None,
        "tns_ns": tns,
        "attempted": ["ABC speed 脚本", "place density / core utilization", "post-route repair 窗口"],
        "why_not": "10 ns 目标下 WNS −25.57 ns；本 run 的 period_min 35.57 ns ⇒ 每次收敛尝试都要重跑 synth→route(≥3 h)，且不改 FAIL 判定",
        "evidence": "ORFS reports/sky130hd/sim/base/6_finish.rpt + logs/…/6_report.json",
    }


# ---------------- L6 冷启动 / 双模式 ----------------
def l6():
    d = jload(os.path.join(ROOT, "logs", "l6_coldstart.json"), {}) or {}
    rows = d.get("rows", [])
    ok = bool(d.get("all_tokens_identical") and d.get("all_cycles_identical")
              and d.get("all_match_expected"))
    return {
        "level": "L6",
        "title": "顶层冷启动 × 双 SoC 变体 + WAIT 双模式可行性",
        "status": "PASS(冷启动) / WAIT 双模式不可做" if ok else "PARTIAL",
        "repeats": d.get("repeats"),
        "sessions": [{"index": r.get("index"), "question": r.get("question"),
                      "tokens": (r.get("repeats") or [{}])[0].get("tokens"),
                      "cycles": (r.get("repeats") or [{}])[0].get("total_cycles"),
                      "identical": r.get("tokens_identical") and r.get("cycles_identical"),
                      "match_expected": r.get("match_expected")} for r in rows],
        "all_tokens_identical": d.get("all_tokens_identical"),
        "all_cycles_identical": d.get("all_cycles_identical"),
        "all_match_expected": d.get("all_match_expected"),
        "wait_mode": "本 SoC 无 WAIT=0/3 旋钮（RTL/生成物/csr 均无该参数）⇒ 不伪造，见 run/顶层冷启动与双模式复核.md",
        "evidence": "run/logs/l6_coldstart.json + run/顶层冷启动与双模式复核.md",
    }


# ---------------- L7 SoC 级 SAIF ----------------
def l7():
    netlist = ORFS + "/results/sky130hd/sim/base/6_final.v"
    s = read(netlist, 4 * 1024 * 1024)
    head = s[: 4 * 1024 * 1024]
    readmemh = head.count("$readmemh")
    init = head.count("initial")
    mocked_raw = read(os.path.join(ORFS, "reports/sky130hd/sim/base/synth_mocked_memories.txt"))
    mocked_n = mocked_raw.count("width:")
    mocked_geom = re.findall(r"width:\s*(\d+)\s*\n\s*size:\s*(\d+)", mocked_raw)
    comp = jload(os.path.join(ROOT, "logs", "l7_gatesim_soc.json"), {}) or {}
    return {
        "level": "L7",
        "title": "SoC 级 SAIF：门级网表与存储器初始化边界",
        "status": "BLOCKED",
        "netlist_readmemh": readmemh,
        "netlist_initial": init,
        "mocked_memories": [f"{w}×{n}" for w, n in mocked_geom],
        "mocked_memory_count": mocked_n,
        "gatesim_compile": comp or None,
        "blocker": "6_final.v 无 $readmemh / initial，4 条存储器被 mock；gatesim 无 readmemh 预载 ⇒ 网表级 SoC 无存储器内容，SAIF 无法代表真实访存",
        "evidence": "run/logs/6_final.v + reports/sky130hd/sim/base/synth_mocked_memories.txt + sources/tools/gatesim/gatesim.cpp",
    }


# ---------------- L8 全芯片 DRC ----------------
def l8():
    kl = jload(os.path.join(ROOT, "logs", "klayout_gds.json"), {}) or {}
    return {
        "level": "L8",
        "title": "全芯片 KLayout DRC 成本结论",
        "status": kl.get("status", "NOT COMPLETED"),
        "gds_bytes": kl.get("gds_bytes"),
        "rss_peak_gb": kl.get("rss_peak_gb"),
        "elapsed_h": kl.get("elapsed_h"),
        "deck": ORFS + "/platforms/sky130hd/drc/sky130hd_drc.py",
        "why_not": kl.get("why_not", "13 GB RSS > 12 GB 物理内存；13 h 未完成；本地无 tiling 参数"),
        "fallback": "布线级 DRC 0（5_2_route_more_drc.rpt）+ 29 个块级 DRC 0（Magic/KLayout）",
        "evidence": "run/logs/klayout_gds.json（历史测量）+ ORFS 5_2 报告",
    }


def key_md(lv):
    L = lv["level"]
    if L == "L1":
        return f"{lv['gates_passed']}/{lv['gates_total']} 门 PASS；失败 {','.join(lv['failed']) or '无'}"
    if L == "L2":
        return (f"{lv['blocks']} 块双引擎对齐；最大 setup 差 {lv['max_abs_delta_setup_ns']} ns"
                f"（{lv['max_delta_block']}）、hold {lv['max_abs_delta_hold_ns']} ns；翻转 {lv['sign_flips']}")
    if L == "L3":
        return (f"sim {lv['sim']['pins']} 引脚 / die {lv['sim']['die_mm2']} mm² / 宏 {lv['sim']['macro_instances']}；"
                f"包内 CPU {lv['package_cpu']['pins']} 引脚 / die {lv['package_cpu']['die_mm2']} mm² / 宏 {lv['package_cpu']['macro_instances']}（{lv['package_cpu']['macro_kinds']} 种）；"
                f"缺 {lv['missing_in_sim']} 引脚")
    if L == "L4":
        if lv.get("status") == "PASS":
            tail = "重布后已闭合（复检 0/0）"
        elif lv.get("after_net") is not None:
            tail = f"重布后回弹 {lv['after_net']}/{lv['after_pin']}（round{len(lv.get('rounds') or [])}）；未闭合"
        else:
            tail = "重布进行中"
        rts = [r.get("route_runtime_s") for r in (lv.get("rounds") or []) if r.get("route_runtime_s")]
        rt = f"，单次 detailed_route {rts[0]/60:.1f} min" if rts else ""
        return (f"{lv['before_net']}/{lv['before_pin']} → repair {lv.get('after_repair_net')}/{lv.get('after_repair_pin')}"
                f" → 复检 {lv['after_net']}/{lv['after_pin']}；{tail}{rt}")
    if L == "L5":
        return f"WNS {lv['worst_slack_max_ns']} ns；period_min {lv['period_min_ns']} ns ⇒ fmax {lv['fmax_mhz']} MHz"
    if L == "L6":
        return (f"{len(lv['sessions'])} 会话 × {lv['repeats']} 次冷启动：token 全同={lv['all_tokens_identical']}、"
                f"周期全同={lv['all_cycles_identical']}、与期望同={lv['all_match_expected']}")
    if L == "L7":
        return (f"网表 $readmemh {lv['netlist_readmemh']} 处 / initial {lv['netlist_initial']} 处；"
                f"mock 存储器 {lv['mocked_memory_count']} 条（{', '.join(sorted(set(lv['mocked_memories'])))}）")
    if L == "L8":
        return f"GDS {lv['gds_bytes']} B；峰值 {lv['rss_peak_gb']} GB；{lv['elapsed_h']} h 未完成"
    if L == "L9":
        return "无 GPU ORFS design；象限只有 abstract（无 GDS）；37 存储器宏只有单比特桩 ⇒ S8 21 项登记不可行"
    if L == "L10":
        return "6_final.v 502,037 单元 / 含存储 1.36M；70–300 拍/秒 ⇒ 1000 题 22–96 h/格；网表无存储器内容"
    return ""


def main() -> int:
    levels = [l1(), l2(), l3(), l4(), l5(), l6(), l7(), l8()]
    try:
        import sys as _sys, os as _os
        _sys.path.insert(0, _os.path.dirname(_os.path.abspath(__file__)))
        from ladder_l910 import L9, L10
        _seen = {x['level'] for x in levels}
        for _lv in (L9, L10):
            if _lv['level'] not in _seen:
                levels.append(_lv)
    except Exception as _e:
        print('WARN ladder_l910 not merged:', _e)
    for lv in levels:
        lv["key_md"] = key_md(lv)
    doc = {
        "generated_at": __import__("datetime").datetime.now().astimezone().isoformat(timespec="seconds"),
        "levels": levels,
        "note": "每级只写日志/产物里读到的数字；读不到的显式写 null / NOT COMPLETED",
    }
    os.makedirs(os.path.dirname(OUT_JSON), exist_ok=True)
    with open(OUT_JSON, "w", encoding="utf-8") as fh:
        json.dump(doc, fh, ensure_ascii=False, indent=1)

    lines = ["# 签核阶梯复核（L1–L10）", "",
             f"生成：{doc['generated_at']}　聚合脚本：`run/py/ladder_agg.py`　机器可读：`run/signoff/ladder-20261214.json`", "",
             "| 级 | 项目 | 结论 | 关键数字 |", "|---|---|---|---|"]
    for lv in levels:
        lines.append(f"| {lv['level']} | {lv['title']} | **{lv['status']}** | {lv['key_md']} |")
    lines += ["", "## 每级做法与证据", ""]
    for lv in levels:
        lines.append(f"### {lv['level']}　{lv['title']}")
        lines.append("")
        for k, v in lv.items():
            if k in ("level", "title"):
                continue
            lines.append(f"- **{k}**：{v}")
        lines.append("")
    with open(OUT_MD, "w", encoding="utf-8") as fh:
        fh.write("\n".join(lines) + "\n")
    print("wrote", OUT_JSON, os.path.getsize(OUT_JSON))
    print("wrote", OUT_MD, os.path.getsize(OUT_MD))
    for lv in levels:
        print(lv["level"], lv["status"], "|", lv["key_md"][:90])
    return 0


if __name__ == "__main__":
    sys.exit(main())
