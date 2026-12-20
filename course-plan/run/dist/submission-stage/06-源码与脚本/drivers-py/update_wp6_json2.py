import hashlib, json, os

B = "/home/h18/orfs/flow/results/sky130hd/p3_actcache/base"
R = "/home/h18/orfs/flow/reports/sky130hd/p3_actcache/base"
p = "/mnt/c/1/course-plan/run/wp6-10ns-final.json"
d = json.load(open(p, encoding="utf-8"))


def art(path):
    h = hashlib.sha256()
    with open(path, "rb") as f:
        for chunk in iter(lambda: f.read(1 << 20), b""):
            h.update(chunk)
    return {"size": os.path.getsize(path), "sha256": h.hexdigest()}

d["generated"] = "2026-12-09T18:20:00+08:00"
d["revision"] = "slew/antenna clean re-signoff (all check types 0, LVS match)"
prev = {
    "note": "13:20 signoff before slew ECO (13 max_slew violations, LVS pass)",
    "worst_slack_ns": 0.46,
    "clock_period_achieved_ns": 9.54,
    "fmax_mhz": 104.80,
    "area_um2": 247550,
    "max_slew_violations": 13,
}
d["previous_routed_signoff"] = prev

r = d["result"]
r["worst_slack_ns"] = 0.49
r["worst_path"] = "closure: no failing endpoint; worst report_checks path has +0.49 ns slack"
r["hold_worst_slack_ns"] = 0.35
r["clock_period_achieved_ns"] = 9.51
r["fmax_mhz"] = 105.18
r["area_um2"] = 247554
r["power_mw"] = {"total": 35.1, "internal": 23.6, "switching": 11.5, "leakage": 1.14e-07}
r["timing_check_types"] = {
    "max_fanout_violations": 0,
    "max_capacitance_violations": 0,
    "max_slew_violations": 0,
    "setup_violations": 0,
    "hold_violations": 0,
    "note": "12 max_slew pins (6 on net _100da378bb700000_p_Net at 0.99, 6 at 0.800 float boundary) were cleared by repair_design at the global-route ECO stage; antenna diodes inserted by GRT were the cause.",
}

ph = d["physical"]
ph["detailed_route"] = "pass (TritonRoute, 0 DRC violations)"
ph["gds_um"] = "6_final.gds %d B" % os.path.getsize(os.path.join(B, "6_final.gds"))
ph["spef"] = "6_final.spef %d B (OpenRCX, coupled RC)" % os.path.getsize(os.path.join(B, "6_final.spef"))
ph["antenna"] = "0 net / 0 pin violations (grt_antennas.log and drt_antennas.log are empty)"

d["artifacts"] = {
    "6_final.def": art(os.path.join(B, "6_final.def")),
    "6_final.spef": art(os.path.join(B, "6_final.spef")),
    "6_final.gds": art(os.path.join(B, "6_final.gds")),
    "6_final.v": art(os.path.join(B, "6_final.v")),
    "6_final.sdc": art(os.path.join(B, "6_final.sdc")),
    "6_final.cdl": art(os.path.join(B, "6_final.cdl")),
    "6_lvs.lvsdb": art(os.path.join(B, "6_lvs.lvsdb")),
    "6_lvs.log": art(os.path.join(B, "6_lvs.log")),
    "6_finish.rpt": art(os.path.join(R, "6_finish.rpt")),
    "6_drc_count.rpt": art(os.path.join(R, "6_drc_count.rpt")),
    "grt_antennas.log": art(os.path.join(R, "grt_antennas.log")),
    "drt_antennas.log": art(os.path.join(R, "drt_antennas.log")),
}

d["caveats"] = [
    "Signed at a 10 ns clock; achieved fmax 105.18 MHz (period_min 9.51 ns), slack +0.49 ns.",
    "setup/hold/max_slew/max_cap/max_fanout violations are all 0; antenna 0; KLayout DRC 0; LVS Netlists match (149/149).",
    "Pipeline changes cost +16.0% cycles vs the b0 baseline.",
    "LVS requires the CDL targets to be rebuilt after any ECO/rerun: a stale 6_final_concat.cdl yields a top-level-only mismatch.",
    "Power is from real SPEF with default toggle rates, not measured silicon.",
]

json.dump(d, open(p, "w", encoding="utf-8"), indent=2, ensure_ascii=False)
print("written", p)
print(json.dumps(r, indent=2)[:400])
