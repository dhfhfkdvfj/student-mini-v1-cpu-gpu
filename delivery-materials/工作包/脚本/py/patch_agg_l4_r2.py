#!/usr/bin/env python3
"""Patch ladder_agg.l4() to aggregate antenna repair rounds (ant_reroute.log, ant_r2.log)."""
import os

P = "/mnt/c/1/course-plan/run/py/ladder_agg.py"
s = open(P, encoding="utf-8").read()
a = s.index("def l4():")
b = s.index("# ---------------- L5")
new = '''def _l4_parse(log_name):
    p = os.path.join(ROOT, "logs", log_name)
    if not (os.path.exists(p) and os.path.getsize(p) > 0):
        return None
    log = read(p)
    nets = re.findall(r"\\[INFO ANT-0002\\] Found (\\d+) net violations", log)
    pins = re.findall(r"\\[INFO ANT-0001\\] Found (\\d+) pin violations", log)
    steps = re.findall(r"== STEP=(\\w+)", log)
    started = re.search(r"== start (\\d{2}:\\d{2}:\\d{2})", log)
    done = re.search(r"== done (\\d{2}:\\d{2}:\\d{2})", log)
    rt = re.search(r"\\[INFO DRT-0501\\] Runtime: ([\\d.]+)s", log)
    return {
        "log": "run/logs/" + log_name,
        "before_net": int(nets[0]) if nets else None,
        "before_pin": int(pins[0]) if pins else None,
        "after_repair_net": int(nets[1]) if len(nets) > 1 else None,
        "after_repair_pin": int(pins[1]) if len(pins) > 1 else None,
        "final_net": int(nets[-1]) if nets else None,
        "final_pin": int(pins[-1]) if pins else None,
        "steps": steps,
        "started_utc": started.group(1) if started else None,
        "done_utc": done.group(1) if done else None,
        "route_runtime_s": float(rt.group(1)) if rt else None,
        "routed": "route_done" in steps,
        "db_written": "db_written" in steps,
    }


def l4():
    rounds = [r for r in (_l4_parse("ant_reroute.log"), _l4_parse("ant_r2.log")) if r]
    if not rounds:
        rounds = [r for r in (_l4_parse("ant_sim2.log"),) if r]
    first = rounds[0]
    last = rounds[-1]
    def _drc(name):
        p = os.path.join(ROOT, "logs", name)
        if not os.path.exists(p):
            return None, None
        sz = os.path.getsize(p)
        if sz == 0:
            return 0, 0
        s_ = read(p)
        m = re.search(r"violations\\D+(\\d+)", s_, re.I)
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
        "after_net": last["final_net"],
        "after_pin": last["final_pin"],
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


'''
s = s[:a] + new + s[b:]
open(P, "w", encoding="utf-8").write(s)
print("patched l4 ok")
