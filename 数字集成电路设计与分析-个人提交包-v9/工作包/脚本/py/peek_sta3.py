import json
import os

SIG = "/mnt/c/1/course-plan/run/logs/signoff"
for name in ("sta_cpu_top", "sta_gpu_top", "sta_gpu_flat"):
    p = os.path.join(SIG, name + ".json")
    if not os.path.exists(p):
        print(name, "MISSING")
        continue
    d = json.load(open(p))
    print(name, "rc", d.get("rc"), "seconds", d.get("seconds"),
          "power", d.get("power_total_w"),
          "setup", d.get("wns_setup"), "hold", d.get("wns_hold"),
          "regs", d.get("registers"), "inst", d.get("instances"))
print("--- rerun log tail ---")
p = os.path.join(SIG, "sta_tops_rerun.log")
if os.path.exists(p):
    for line in open(p, errors="replace").read().splitlines()[-8:]:
        print(line[:160])
print("--- flat yosys log tail ---")
p = os.path.join(SIG, "sta_gpu_flat_yosys.log")
if os.path.exists(p):
    lines = [l for l in open(p, errors="replace").read().splitlines() if "Warning" not in l]
    for line in lines[-12:]:
        print(line[:160])
