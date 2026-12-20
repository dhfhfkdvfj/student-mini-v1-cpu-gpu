#!/usr/bin/env python3
"""_l4_parse: only treat last occurrence as final once route_done exists."""
P = "/mnt/c/1/course-plan/run/py/ladder_agg.py"
s = open(P, encoding="utf-8").read()
a = s.index("def _l4_parse(log_name):")
b = s.index("def l4():")
new = '''def _l4_parse(log_name):
    p = os.path.join(ROOT, "logs", log_name)
    if not (os.path.exists(p) and os.path.getsize(p) > 0):
        return None
    log = read(p)
    nets = [int(x) for x in re.findall(r"\\[INFO ANT-0002\\] Found (\\d+) net violations", log)]
    pins = [int(x) for x in re.findall(r"\\[INFO ANT-0001\\] Found (\\d+) pin violations", log)]
    steps = re.findall(r"== STEP=(\\w+)", log)
    started = re.search(r"== start (\\d{2}:\\d{2}:\\d{2})", log)
    done = re.search(r"== done (\\d{2}:\\d{2}:\\d{2})", log)
    rt = re.search(r"\\[INFO DRT-0501\\] Runtime: ([\\d.]+)s", log)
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


'''
s = s[:a] + new + s[b:]
open(P, "w", encoding="utf-8").write(s)
print("patched _l4_parse")
