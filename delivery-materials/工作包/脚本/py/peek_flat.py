import json, os
p = "/mnt/c/1/course-plan/run/logs/signoff/sta_gpu_flat.json"
d = json.load(open(p))
keep = ("netlist", "spef", "sdc", "wns_setup_ns", "tns_setup_ns", "wns_hold_ns", "registers",
        "instances", "elapsed_s", "power_w", "period_min_ns")
print({k: d.get(k) for k in keep})
print("keys:", sorted(d)[:20])
lg = "/mnt/c/1/course-plan/run/logs/signoff/sta_gpu_flat.log"
txt = open(lg, errors="ignore").read()
print("log lines:", txt.count("\n"), "| 'not found' count:", txt.count("not found"))
