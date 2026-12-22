import re
p = "/mnt/c/1/course-plan/run/py/ladder_agg.py"
s = open(p, encoding="utf-8").read()

start = s.index("def l4():")
end = s.index("# ---------------- L5")
new = '''def l4():
    log = read(os.path.join(ROOT, "logs", "ant_sim2.log"))
    before = re.search(r"\\[INFO ANT-0002\\] Found (\\d+) net violations", log)
    before_pin = re.search(r"\\[INFO ANT-0001\\] Found (\\d+) pin violations", log)
    after = re.findall(r"\\[INFO ANT-0002\\] Found (\\d+) net violations", log)
    after_pin = re.findall(r"\\[INFO ANT-0001\\] Found (\\d+) pin violations", log)
    steps = re.findall(r"== STEP=(\\w+)", log)
    started = re.search(r"== start (\\d{2}:\\d{2}:\\d{2})", log)
    drc = os.path.join(ROOT, "logs", "drt_ant.drc")
    drc_n = None
    if os.path.exists(drc):
        s = read(drc)
        m = re.search(r"violations\\D+(\\d+)", s, re.I)
        drc_n = int(m.group(1)) if m else None
    repaired = bool(after) and after[-1] == "0" and after_pin and after_pin[-1] == "0"
    return {
        "level": "L4",
        "title": "整芯片天线修复（remove_fillers → repair_antennas → 重布 → 复检）",
        "status": "PARTIAL" if repaired else "FAIL",
        "before_net": int(before.group(1)) if before else None,
        "before_pin": int(before_pin.group(1)) if before_pin else None,
        "after_net": int(after[-1]) if after else None,
        "after_pin": int(after_pin[-1]) if after_pin else None,
        "steps": steps,
        "started_utc": started.group(1) if started else None,
        "drc_violations": drc_n,
        "reroute": "repair 之后 detailed_route 已启动；该芯片单次 detailed route 按原流程实测约 5.4 h"
                   "（5_1_grt 12:06 → 5_2_route 17:28），本轮跑到约 75 min 主动终止以让出内存，未闭合",
        "log": "run/logs/ant_sim2.log",
        "db": ORFS + "/results/sky130hd/sim/base/6_final_antfixed.odb",
        "db_bytes": txt(ORFS + "/results/sky130hd/sim/base/6_final_antfixed.odb"),
    }


'''
s = s[:start] + new + s[end:]

s = s.replace('''    if L == "L4":
        if lv.get("db_bytes"):
            return (f"{lv['before_net']}/{lv['before_pin']} → {lv['after_net']}/{lv['after_pin']}；"
                    f"DRC {lv['drc_violations']}；db {lv['db_bytes']/1e9:.2f} GB")
        return f"{lv.get('before_net')}/{lv.get('before_pin')} → {lv.get('after_net')}/{lv.get('after_pin')}"''',
              '''    if L == "L4":
        return (f"{lv['before_net']} net / {lv['before_pin']} pin → repair 后 {lv['after_net']}/{lv['after_pin']}；"
                f"重布成本 ~5.4 h/次，本轮 75 min 未闭合")''')
open(p, "w", encoding="utf-8").write(s)
print("patched l4+key_md")
