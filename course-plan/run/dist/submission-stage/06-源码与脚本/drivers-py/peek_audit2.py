import json

for name in ["cpu", "gpu"]:
    d = json.load(open(f"/mnt/c/1/course-plan/run/logs/chip_audit_{name}.json"))
    print("==", name)
    print("  def keys:", list(d["def"]))
    print("  die:", d["def"].get("die_w_um"), "x", d["def"].get("die_h_um"), "area", d["def"].get("die_area_um2"))
    tot = sum(d["def_masters"].values())
    print("  def components:", tot, "masters:", len(d["def_masters"]))
    print("  macro_masters:", d["macro_masters"])
    nb = d["netlist"]
    print("  netlist:", nb["module"], "instances", nb["instances"], "ports", len(nb["ports"]))
    pm = d["pin_mismatch"]
    print("  pin_mismatch def_only", len(pm["def_only"]), "netlist_only", len(pm["netlist_only"]))
    print("  def_only sample:", pm["def_only"][:5])
    print("  netlist_only:", pm["netlist_only"][:8])
    fills = {k: v for k, v in d["def_masters"].items() if "fill" in k}
    taps = {k: v for k, v in d["def_masters"].items() if "tap" in k}
    diod = {k: v for k, v in d["def_masters"].items() if "diode" in k}
    print("  fill", sum(fills.values()), "tap", sum(taps.values()), "diode", sum(diod.values()))
    macro_inst = sum(d["macro_masters"].values())
    print("  macro inst", macro_inst, "=> stdcell in def:", tot - sum(fills.values()) - sum(taps.values()) - sum(diod.values()) - macro_inst)
