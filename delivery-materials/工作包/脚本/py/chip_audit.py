"""Whole-chip structural audit: DEF vs netlist, macros, IO, area.

Usage: python3 chip_audit.py <chip> [out.json]
chip in {cpu, gpu}
"""
import gzip
import json
import os
import re
import sys

PHYS = "/home/h18/course/student-mini-v1-cpu-gpu/physical"
CH = {"cpu": "cpu/top", "gpu": "gpu/top"}


def op(path):
    return gzip.open(path, "rt", errors="replace") if path.endswith(".gz") else open(path, errors="replace")


def def_audit(path):
    diearea = None
    units = None
    pins = []
    comps = {}
    masters = {}
    rows = 0
    nets = None
    section = None
    comp_total = None
    pin_total = None
    with op(path) as fh:
        for ln in fh:
            s = ln.strip()
            if s.startswith("UNITS DISTANCE MICRONS"):
                units = int(s.split()[-2])
            elif s.startswith("DIEAREA"):
                diearea = [int(x) for x in re.findall(r"-?\d+", s)]
            elif s.startswith("COMPONENTS"):
                comp_total = int(re.findall(r"\d+", s)[0])
                section = "comps"
            elif s.startswith("PINS"):
                pin_total = int(re.findall(r"\d+", s)[0])
                section = "pins"
            elif s.startswith("NETS"):
                nets = int(re.findall(r"\d+", s)[0])
                section = "nets"
            elif s.startswith("ROWS"):
                rows = int(re.findall(r"\d+", s)[0])
                section = "rows"
            elif s.startswith("END "):
                section = None
            elif section == "comps" and s.startswith("- "):
                parts = s[2:].split()
                name = parts[0]
                master = parts[1]
                comps[name] = master
                masters[master] = masters.get(master, 0) + 1
            elif section == "pins" and s.startswith("- "):
                parts = s[2:].split()
                pins.append(parts[0])
    return {
        "diearea_dbu": diearea,
        "units": units,
        "die_w_um": (diearea[2] - diearea[0]) / units if diearea and units else None,
        "die_h_um": (diearea[3] - diearea[1]) / units if diearea and units else None,
        "components_declared": comp_total,
        "components_parsed": len(comps),
        "pins_declared": pin_total,
        "pins_parsed": len(pins),
        "pins": pins,
        "nets_declared": nets,
        "rows": rows,
        "masters": masters,
    }


def v_audit(path):
    mod = None
    ports = []
    insts = {}
    masters = {}
    with op(path) as fh:
        for ln in fh:
            s = ln.rstrip("\n")
            if mod is None:
                m = re.match(r"^module\s+(\S+)\s*\(", s)
                if m:
                    mod = m.group(1)
                    continue
            m = re.match(r"^\s*(input|output|inout)\s+(?:\[[^\]]*\]\s*)?([A-Za-z_][\w]*)\s*;", s)
            if m:
                ports.append(m.group(2))
                continue
            m = re.match(r"^ (\w+) (\S+) \(", s)
            if m:
                master, name = m.group(1), m.group(2)
                insts[name] = master
                masters[master] = masters.get(master, 0) + 1
    return {"module": mod, "ports": ports, "instances": len(insts), "masters": masters}


def main():
    chip = sys.argv[1]
    out = sys.argv[2] if len(sys.argv) > 2 else f"/mnt/c/1/course-plan/run/logs/chip_audit_{chip}.json"
    d = os.path.join(PHYS, CH[chip])
    print("DEF:", os.path.join(d, "6_final.def.gz"))
    da = def_audit(os.path.join(d, "6_final.def.gz"))
    print("  die um:", da["die_w_um"], "x", da["die_h_um"], "area", round((da["die_w_um"] or 0) * (da["die_h_um"] or 0), 1))
    print("  comps:", da["components_declared"], "parsed", da["components_parsed"], "pins", da["pins_parsed"], "nets", da["nets_declared"], "rows", da["rows"])
    va = v_audit(os.path.join(d, "6_final.v.gz"))
    print("netlist module:", va["module"], "instances", va["instances"], "ports", len(va["ports"]))
    dmasters = da["masters"]
    macros = {k: v for k, v in dmasters.items() if not k.startswith("sky130")}
    print("distinct masters:", len(dmasters), "macro masters:", len(macros))
    for k, v in sorted(macros.items(), key=lambda kv: -kv[1])[:50]:
        print("   macro", k, v)
    # consistency
    def_only = set(da["pins"]) - set(va["ports"])
    net_only = set(va["ports"]) - set(da["pins"])
    print("pin mismatch: def-only", len(def_only), "netlist-only", len(net_only))
    if def_only:
        print("   def-only sample:", sorted(def_only)[:8])
    if net_only:
        print("   net-only sample:", sorted(net_only)[:8])
    res = {
        "chip": chip,
        "def": {k: v for k, v in da.items() if k != "masters"},
        "def_masters": dmasters,
        "macro_masters": macros,
        "netlist": {"module": va["module"], "instances": va["instances"], "ports": va["ports"]},
        "pin_mismatch": {"def_only": sorted(def_only), "netlist_only": sorted(net_only)},
    }
    os.makedirs(os.path.dirname(out), exist_ok=True)
    json.dump(res, open(out, "w"), indent=1)
    print("wrote", out, os.path.getsize(out))


if __name__ == "__main__":
    main()
