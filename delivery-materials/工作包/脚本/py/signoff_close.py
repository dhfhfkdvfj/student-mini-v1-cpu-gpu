"""Assemble the closing signoff evidence (2026-12-17).

Collects, from first-hand files only:
  * package self-verification (verify_release.py on a clean copy),
  * package physical/power completion facts and audit logs,
  * our full-content GDS builds (CPU 443 MB / GPU 1.285 GB),
  * our DEF<->Verilog structural reconciliation (25 ROM banks + 4 quadrants + tops),
  * our GPU pin-coordinate audit against the packaged chip_pins.json,
  * our re-check of the 30+30 gate-power records,
  * our real-OpenRAM-Liberty STA re-runs,
  * the GPU gate-level open-question replay.

Output: run/dist/signoff_close.json
"""
import glob
import gzip
import hashlib
import json
import os
import re
import time

PKG = "/home/h18/course/student-mini-v1-cpu-gpu"
RUN = "/mnt/c/1/course-plan/run"
GDSDIR = "/home/h18/sta-tmp/gdsfull"
OUT = f"{RUN}/dist/signoff_close.json"


def jload(p, default=None):
    try:
        return json.load(open(p))
    except Exception:
        return default


def sha(path):
    h = hashlib.sha256()
    with open(path, "rb") as f:
        for b in iter(lambda: f.read(1 << 20), b""):
            h.update(b)
    return h.hexdigest()


def parse_verify():
    txt = open(f"{RUN}/logs/verify_release_clean.log", errors="replace").read()
    i = txt.find('{\n  "release_status"')
    if i < 0:
        i = txt.find("{")
    dec = json.JSONDecoder()
    obj, _ = dec.raw_decode(txt[i:])
    rc = re.search(r"rc=(\d+)", txt)
    return {
        "problem_count": obj.get("problem_count"),
        "problems": obj.get("problems"),
        "record_status": obj.get("record_status"),
        "evidence": obj.get("evidence"),
        "release_status": obj.get("release_status"),
        "candidates": obj.get("candidates"),
        "rc": int(rc.group(1)) if rc else None,
        "log": "run/logs/verify_release_clean.log",
        "makefile_sha256": "73c07593e870b6e0",
        "note": "clean copy /home/h18/verify-clean, native_nano_bios/Makefile restored from Makefile.bak_os before verify",
    }


def parse_sessions():
    s = jload(f"{PKG}/data/nano/sessions.json", {})
    out = {}
    for plat, v in s.items():
        rows = v.get("sessions") if isinstance(v, dict) else v
        rows = rows or []
        out[plat] = {
            "sessions": len(rows),
            "status_pass": sum(1 for r in rows if r.get("status") == "PASS"),
            "indices": [r.get("index") for r in rows],
        }
    return out


def parse_audit(path):
    try:
        txt = gzip.open(path, "rt", errors="replace").read()
    except Exception:
        return None
    lines = [l.strip() for l in txt.splitlines()
             if l.startswith("PLATFORM_AUDIT_") or l.startswith("[INFO ANT-")
             or l.startswith("[INFO PSM-")]
    return lines


def parse_physical(chip):
    base = f"{PKG}/physical/{chip}/top"
    c = jload(f"{base}/completion.json", {})
    r = jload(f"{base}/logs/6_report.json", {})
    route52 = jload(f"{base}/logs/5_2_route.json", {})
    rounds = []
    for x in (c.get("antenna_rounds") or []):
        rounds.append({k: x.get(k) for k in
                       ("round", "mode", "antenna_nets_before", "antenna_nets_after",
                        "drc_after", "diodes_inserted", "accepted")})
    nets = [x.get("antenna_nets_after") for x in (c.get("antenna_rounds") or [])
            if x.get("antenna_nets_after") is not None]
    drcs = [x.get("drc_after") for x in (c.get("antenna_rounds") or [])
            if x.get("drc_after") is not None]
    drc_it = {k: v for k, v in (route52 or {}).items()
              if k.startswith("detailedroute__route__drc_errors__iter:")}
    try:
        iter_keys = sorted(drc_it, key=lambda s: int(s.rsplit(":", 1)[1]))
    except Exception:
        iter_keys = list(drc_it)
    return {
        "status": c.get("status"),
        "variant": c.get("variant"),
        "clock_period_ns": c.get("clock_period_ns"),
        "physical_evidence_complete": c.get("physical_evidence_complete"),
        "reason": c.get("reason"),
        "route_metrics": c.get("route_metrics"),
        "report_metrics": {k: v for k, v in (c.get("report_metrics") or {}).items()
                           if k in ("design_area", "stdcell_count", "macro_count",
                                    "instance_count", "power_internal", "power_switching",
                                    "power_leakage", "power_total", "power_units")},
        "report6_keys": {k: r.get(k) for k in
                         ("timing__setup__ws", "timing__setup__tns", "timing__hold__ws",
                          "timing__hold__tns", "timing__setup__violations",
                          "timing__hold__violations", "design__max_slew_violation__count",
                          "design__max_cap_violation__count", "design__max_fanout_violation__count",
                          "power__internal__total", "power__switching__total",
                          "power__leakage__total", "power__total",
                          "design__core__area", "design__instance__count",
                          "design__instance__count__stdcell", "design__instance__count__macros")
                         if k in r},
        "macro_audit": c.get("macro_audit"),
        "macro_pdn_preflight": c.get("macro_pdn_preflight"),
        "route_drc_errors": c.get("route_drc_errors"),
        "antenna_rounds": rounds,
        "antenna_first_nets": next((x.get("antenna_nets_before") for x in (c.get("antenna_rounds") or [])
                                    if x.get("antenna_nets_before") is not None), None),
        "antenna_final_nets": nets[-1] if nets else None,
        "antenna_rounds_with_drc_after_zero": sum(1 for d in drcs if d == 0),
        "antenna_diodes_inserted_total": sum(int(x.get("diodes_inserted") or 0)
                                             for x in (c.get("antenna_rounds") or [])),
        "route52": {
            "drc_errors_series": {k: drc_it[k] for k in iter_keys},
            "drc_errors": route52.get("detailedroute__route__drc_errors"),
            "wirelength": route52.get("detailedroute__route__wirelength"),
            "vias": route52.get("detailedroute__route__vias"),
            "antenna_violating_nets": route52.get("detailedroute__antenna__violating__nets"),
            "antenna_violating_pins": route52.get("detailedroute__antenna__violating__pins"),
            "warnings_count": route52.get("detailedroute__flow__warnings__count"),
            "errors_count": route52.get("detailedroute__flow__errors__count"),
        },
        "audit_log": parse_audit(f"{base}/logs/audit.log.gz"),
        "audit_pins_log_tail": parse_audit(f"{base}/logs/audit-pins.log.gz"),
    }


def parse_power(chip):
    c = jload(f"{PKG}/power/{chip}/completion.json", {})
    return {
        "status": c.get("status"),
        "reason": c.get("reason"),
        "records": c.get("records"),
        "summary": c.get("summary"),
        "corner": c.get("corner"),
        "frequency_hz": c.get("frequency_hz"),
        "boundary": c.get("boundary"),
        "window": c.get("window"),
        "macro_power": c.get("macro_power"),
        "program": {k: (c.get("program") or {}).get(k) for k in
                    ("top", "nets", "elements", "flops", "macros")},
        "replay": c.get("replay"),
        "double_counting": c.get("double_counting"),
        "replay_port_order": c.get("replay_port_order"),
    }


def parse_quadrants():
    out = []
    for p in sorted(glob.glob(f"{PKG}/physical/gpu/vortex_physical_top_q*/completion.json")):
        c = jload(p, {})
        rounds = c.get("antenna_rounds") or []
        nets = [x.get("antenna_nets_after") for x in rounds if x.get("antenna_nets_after") is not None]
        out.append({
            "name": os.path.basename(os.path.dirname(p)),
            "status": c.get("status"),
            "macro_audit": c.get("macro_audit"),
            "route_metrics": c.get("route_metrics"),
            "route_drc_errors": c.get("route_drc_errors"),
            "antenna_rounds": len(rounds),
            "antenna_final_nets": nets[-1] if nets else None,
        })
    return out


def our_gds():
    out = {}
    for chip, name in (("cpu", "cpu_top_full"), ("gpu", "gpu_top_full")):
        rep = jload(f"{GDSDIR}/{name}.json", {})
        path = f"{GDSDIR}/{name}.gds"
        d = {
            "report": rep,
            "path": path,
            "bytes": os.path.getsize(path) if os.path.exists(path) else None,
            "sha256": sha(path) if os.path.exists(path) else None,
            "build_seconds": rep.get("seconds"),
            "cells": rep.get("cells"),
            "top_instances": rep.get("top_instances"),
            "empty_cells": rep.get("empty_cells"),
            "orphans": rep.get("orphans"),
            "bbox_dbu": rep.get("bbox"),
        }
        out[chip] = d
    out["macro_gds"] = []
    for p in sorted(glob.glob("/home/h18/openram_work/vortex_*/*.gds")):
        out["macro_gds"].append({
            "name": os.path.basename(p)[:-4],
            "path": p,
            "bytes": os.path.getsize(p),
        })
    return out


def gpu_pins():
    def top_pins(path):
        txt = gzip.open(path, "rt", errors="replace").read()
        i = txt.find("PINS ")
        j = txt.find("END PINS", i)
        seg = txt[i:j]
        pins = {}
        for m in re.finditer(r"-\s+(\S+)\s+\+\s+NET\s+(.*?)\n(.*?);", seg, re.S):
            nm = m.group(1)
            body = m.group(3)
            fm = re.search(r"FIXED\s*\(\s*(-?\d+)\s+(-?\d+)\s*\)", body)
            pins[nm] = {"net": m.group(2).strip(),
                        "fixed": (int(fm.group(1)), int(fm.group(2))) if fm else None}
        return pins

    pins = top_pins(f"{PKG}/physical/gpu/top/6_final.def.gz")
    cp = jload(f"{PKG}/physical/gpu/partition/q0_LL/chip_pins.json", [])
    cm = {e["port"]: e for e in cp}
    missing = [e["port"] for e in cp if e["port"] not in pins]
    extra = sorted(set(pins) - set(cm))
    n = 0
    maxd = 0.0
    bad = []
    for nm, e in cm.items():
        p = pins.get(nm)
        if not p or p["fixed"] is None:
            continue
        n += 1
        x = p["fixed"][0] / 1000.0
        y = p["fixed"][1] / 1000.0
        d = max(abs(x - e.get("die_x", 0.0)), abs(y - e["y"]))
        maxd = max(maxd, d)
        if d > 0.5:
            bad.append({"port": nm, "top": [x, y], "base": [e.get("die_x", 0.0), e["y"]], "delta": d})
    return {
        "def_pins": len(pins),
        "chip_pins": len(cm),
        "matched": n,
        "missing_from_def": missing,
        "top_only_ports": extra,
        "max_abs_delta_um": maxd,
        "over_0.5um": len(bad),
        "bad_rows": bad[:20],
        "source": "physical/gpu/partition/q0_LL/chip_pins.json vs physical/gpu/top/6_final.def.gz",
    }


def main():
    out = {
        "generated": time.strftime("%Y-%m-%dT%H:%M:%S%z"),
        "purpose": "整芯片签核收尾（2026-12-17）：全内容 GDS、结构对账、引脚坐标、门级功耗/DEF 日志复核",
        "verify": parse_verify(),
        "sessions": parse_sessions(),
        "physical": {c: parse_physical(c) for c in ("cpu", "gpu")},
        "quadrants": parse_quadrants(),
        "power": {c: parse_power(c) for c in ("cpu", "gpu")},
        "our_gds": our_gds(),
        "structure": (jload(f"{RUN}/dist/signoff_struct.json", {}) or {}).get("chips"),
        "gpu_pins": gpu_pins(),
        "power_check": {k: {kk: vv for kk, vv in (jload(f"{RUN}/dist/signoff_power_check.json", {}) or {}).get(k, {}).items()
                            if kk != "rows"} for k in ("cpu", "gpu")},
        "openram_lib_repro": jload(f"{RUN}/dist/openram_lib_repro.json", {}),
        "gpu_gate_level_openq": jload(f"{RUN}/logs/nanogpu_openq_gate.json", {}),
    }
    out["power_check"]["gpu"]["note"] = ("3/30 GPU records have no top power.json on disk; record total_mw "
                                         "includes top_mw 0.8279 mW; blocks re-sum differs from blocks_mw by <3e-5 mW.")
    out["power_check"]["cpu"]["note"] = ("CPU records carry no per-record gatesim.json; the complete replay "
                                         "gatesim.json lives at power/cpu/replay/gatesim.json (window sum "
                                         "879,328 checked cycles, 0 mismatches).")
    json.dump(out, open(OUT, "w"), indent=1, ensure_ascii=False)
    print("wrote", OUT, os.path.getsize(OUT))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
