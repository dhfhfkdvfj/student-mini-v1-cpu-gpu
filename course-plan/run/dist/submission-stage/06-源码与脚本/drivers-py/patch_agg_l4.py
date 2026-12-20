# -*- coding: utf-8 -*-
"""让 ladder_agg.l4() 读取最新一次整芯片天线复布的日志/DRC/DB，并在跑完时自动升判据。"""

p = "/mnt/c/1/course-plan/run/py/ladder_agg.py"
s = open(p, encoding="utf-8").read()
start = s.index("def l4():")
end = s.index("# ---------------- L5")
new = '''def l4():
    cand = os.path.join(ROOT, "logs", "ant_reroute.log")
    if not (os.path.exists(cand) and os.path.getsize(cand) > 0):
        cand = os.path.join(ROOT, "logs", "ant_sim2.log")
    log = read(cand)
    before = re.search(r"\\[INFO ANT-0002\\] Found (\\d+) net violations", log)
    before_pin = re.search(r"\\[INFO ANT-0001\\] Found (\\d+) pin violations", log)
    after = re.findall(r"\\[INFO ANT-0002\\] Found (\\d+) net violations", log)
    after_pin = re.findall(r"\\[INFO ANT-0001\\] Found (\\d+) pin violations", log)
    steps = re.findall(r"== STEP=(\\w+)", log)
    started = re.search(r"== start (\\d{2}:\\d{2}:\\d{2})", log)
    drc = os.path.join(ROOT, "logs", "ant_reroute.drc")
    if not os.path.exists(drc):
        drc = os.path.join(ROOT, "logs", "drt_ant.drc")
    drc_n = None
    if os.path.exists(drc):
        s_ = read(drc)
        m = re.search(r"violations\\D+(\\d+)", s_, re.I)
        drc_n = int(m.group(1)) if m else None
    repaired = bool(after) and after[-1] == "0" and after_pin and after_pin[-1] == "0"
    routed = "route_done" in steps
    db_written = "db_written" in steps
    st = "PARTIAL"
    if repaired and routed and after and after[-1] == "0":
        st = "PASS"
    db = ORFS + "/results/sky130hd/sim/base/6_final_antrouted.odb"
    if not os.path.exists(db):
        db = ORFS + "/results/sky130hd/sim/base/6_final_antfixed.odb"
    reroute = ("repair 之后 detailed_route 已启动；该芯片单次 detailed route 按原流程实测约 5.4 h"
               "（5_1_grt 12:06 → 5_2_route 17:28）")
    if routed:
        reroute += "；本次已跑完 detailed_route（STEP=route_done）"
        if db_written:
            reroute += " 并写出 6_final_antrouted.odb"
    return {
        "level": "L4",
        "title": "整芯片天线修复（remove_fillers → repair_antennas → 重布 → 复检）",
        "status": st,
        "before_net": int(before.group(1)) if before else None,
        "before_pin": int(before_pin.group(1)) if before_pin else None,
        "after_net": int(after[-1]) if after else None,
        "after_pin": int(after_pin[-1]) if after_pin else None,
        "steps": steps,
        "started_utc": started.group(1) if started else None,
        "drc_violations": drc_n,
        "reroute": reroute,
        "log": "run/logs/" + os.path.basename(cand),
        "db": db,
        "db_bytes": txt(db),
    }


'''
s2 = s[:start] + new + s[end:]
open(p, "w", encoding="utf-8").write(s2)
print("patched l4(); len", len(s), "->", len(s2))
