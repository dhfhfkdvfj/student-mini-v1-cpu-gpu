import json

for chip in ("cpu", "gpu"):
    d = json.load(open(f"/mnt/c/1/course-plan/run/logs/chip_audit_{chip}.json"))
    print("==", chip, "top keys:", list(d))
    for k, v in d.items():
        if isinstance(v, dict):
            print("  ", k, "keys:", list(v)[:14])
        else:
            print("  ", k, "=", str(v)[:80])
    if "def" in d:
        print("   def.die_um?", d["def"].get("die_w_um"), d["def"].get("die_h_um"))
    if "netlist" in d:
        print("   netlist:", {kk: d["netlist"].get(kk) for kk in list(d["netlist"])[:8]})
