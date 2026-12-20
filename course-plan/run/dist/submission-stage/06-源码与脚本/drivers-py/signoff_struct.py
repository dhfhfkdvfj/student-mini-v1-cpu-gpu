"""Whole-chip structural LVS reconciliation (DEF <-> gate-level Verilog).

Covers the two shipped chips, their top level and every hard block:
  CPU: top + 25 rom-bank blocks
  GPU: top + 4 quadrant blocks
Counts logical standard cells (excluding fill/tap/antenna diode) and macro
instances on both sides, plus the physical-only cells (fill/tap/diode) that
exist only in the DEF.

Usage: python3 signoff_struct.py
Output: run/dist/signoff_struct.json
"""
import gzip
import json
import os
import re
import sys
import time

ROOT = "/mnt/c/1/course-plan"
PHYS = "/home/h18/course/student-mini-v1-cpu-gpu/physical"
OUT = os.path.join(ROOT, "run/dist/signoff_struct.json")

PHYSICAL_RE = re.compile(r"sky130_fd_sc_hd__(fill_\d+|tapvpwrvgnd_1|diode_2|decap_\d+)$")


def op(path):
    return gzip.open(path, "rt", errors="replace") if path.endswith(".gz") else open(path, errors="replace")


def def_counts(path):
    masters = {}
    die = None
    units = 1000
    comp_decl = None
    section = None
    with op(path) as fh:
        for ln in fh:
            s = ln.strip()
            if s.startswith("UNITS DISTANCE MICRONS"):
                try:
                    units = int(s.split()[-2])
                except ValueError:
                    pass
            elif s.startswith("DIEAREA"):
                die = [int(x) for x in re.findall(r"-?\d+", s)]
            elif s.startswith("COMPONENTS"):
                m = re.match(r"COMPONENTS\s+(\d+)", s)
                if m:
                    comp_decl = int(m.group(1))
                    section = "comps"
            elif s.startswith("PINS") or s.startswith("NETS") or s.startswith("ROWS") or s.startswith("SPECIALNETS"):
                section = None
            elif s.startswith("END ") and section == "comps":
                section = None
            elif section == "comps" and s.startswith("- "):
                parts = s[2:].split()
                if len(parts) >= 2:
                    masters[parts[1]] = masters.get(parts[1], 0) + 1
    return {"masters": masters, "die_dbu": die, "units": units, "components_declared": comp_decl}


def netlist_counts(path):
    """Count instances of the (first/top) module in a gate-level Verilog."""
    mod = None
    masters = {}
    ports = []
    first_module = None
    with op(path) as fh:
        for ln in fh:
            s = ln.rstrip("\n")
            if mod is None:
                m = re.match(r"^module\s+(\S+)\s*\(", s)
                if m:
                    mod = m.group(1)
                    first_module = mod
                continue
            if s.startswith("endmodule"):
                break
            m = re.match(r"^\s*(input|output|inout)\s+(?:\[[^\]]*\]\s*)?([A-Za-z_\\][\w\\$]*)\s*;", s)
            if m:
                ports.append(m.group(2))
                continue
            if not ln.startswith((" ", "\t")):
                continue
            t = ln.strip()
            if not t or t.startswith(("//", "/*", "*", "`", "wire", "reg", "assign", "parameter", "localparam")):
                continue
            m = re.match(r"^([A-Za-z_][\w$]*)\s+(\\\S+|[A-Za-z_][\w$]*)\s*\(", t)
            if m:
                master = m.group(1)
                if master in ("module", "input", "output", "inout", "wire", "reg", "assign"):
                    continue
                masters[master] = masters.get(master, 0) + 1
    return {"module": first_module, "masters": masters, "ports": ports}


def split_masters(masters):
    physical = {"fill": 0, "tap": 0, "diode": 0}
    logical = {}
    macros = {}
    for m, n in masters.items():
        if m.startswith("sky130_fd_sc_hd__fill_"):
            physical["fill"] += n
        elif m == "sky130_fd_sc_hd__tapvpwrvgnd_1":
            physical["tap"] += n
        elif m == "sky130_fd_sc_hd__diode_2":
            physical["diode"] += n
        elif m.startswith("sky130_fd_sc_hd__"):
            logical[m] = logical.get(m, 0) + n
        else:
            macros[m] = macros.get(m, 0) + n
    return logical, macros, physical


def compare(name, def_path, net_path):
    t0 = time.time()
    dc = def_counts(def_path)
    vc = netlist_counts(net_path)
    dl, dm, dp = split_masters(dc["masters"])
    vl, vm, _ = split_masters(vc["masters"])
    dl_total, vl_total = sum(dl.values()), sum(vl.values())
    dm_total, vm_total = sum(dm.values()), sum(vm.values())
    hist_diff = {}
    for k in sorted(set(dl) | set(vl)):
        if dl.get(k, 0) != vl.get(k, 0):
            hist_diff[k] = [dl.get(k, 0), vl.get(k, 0)]
    macro_diff = {}
    for k in sorted(set(dm) | set(vm)):
        if dm.get(k, 0) != vm.get(k, 0):
            macro_diff[k] = [dm.get(k, 0), vm.get(k, 0)]
    row = {
        "name": name,
        "def": def_path,
        "netlist": net_path,
        "module": vc["module"],
        "die_um": [(dc["die_dbu"][2] - dc["die_dbu"][0]) / dc["units"],
                   (dc["die_dbu"][3] - dc["die_dbu"][1]) / dc["units"]] if dc["die_dbu"] else None,
        "def_components_declared": dc["components_declared"],
        "def_stdcell": dl_total,
        "netlist_stdcell": vl_total,
        "stdcell_equal": dl_total == vl_total and not hist_diff,
        "stdcell_hist_diff": hist_diff,
        "def_macros": dm_total,
        "netlist_macros": vm_total,
        "macro_equal": dm_total == vm_total and not macro_diff,
        "macro_hist": dm,
        "macro_hist_netlist": vm,
        "macro_diff": macro_diff,
        "def_diode_extra": dp["diode"],
        "def_fill": dp["fill"],
        "def_tap": dp["tap"],
        "netlist_ports": len(vc["ports"]),
        "seconds": round(time.time() - t0, 1),
    }
    print(json.dumps({k: row[k] for k in ("name", "def_stdcell", "netlist_stdcell", "stdcell_equal",
                                           "def_macros", "netlist_macros", "macro_equal",
                                           "def_diode_extra", "def_fill", "def_tap", "seconds")}, ensure_ascii=False))
    if hist_diff:
        print("  stdcell diff (first 5):", list(hist_diff.items())[:5])
    if macro_diff:
        print("  macro diff:", macro_diff)
    return row


def main():
    rows = []
    for chip, blocks in (("cpu", [f"rom-bank-{i:02d}" for i in range(25)]),
                         ("gpu", [f"vortex_physical_top_q{i}" for i in range(4)])):
        top = compare(f"{chip}-top",
                      os.path.join(PHYS, chip, "top/6_final.def.gz"),
                      os.path.join(PHYS, chip, "top/6_final.v.gz"))
        rows.append(top)
        for b in blocks:
            d = os.path.join(PHYS, chip, b)
            rows.append(compare(f"{chip}-{b}",
                                os.path.join(d, "6_final.def.gz"),
                                os.path.join(d, "6_final.v.gz")))
    chips = {}
    for chip in ("cpu", "gpu"):
        rs = [r for r in rows if r["name"].startswith(chip + "-")]
        chips[chip] = {
            "blocks": len(rs) - 1,
            "stdcell_def_total": sum(r["def_stdcell"] for r in rs),
            "stdcell_netlist_total": sum(r["netlist_stdcell"] for r in rs),
            "macro_def_total": sum(r["def_macros"] for r in rs),
            "macro_netlist_total": sum(r["netlist_macros"] for r in rs),
            "diode_extra_total": sum(r["def_diode_extra"] for r in rs),
            "all_stdcell_equal": all(r["stdcell_equal"] for r in rs),
            "all_macro_equal": all(r["macro_equal"] for r in rs),
            "mismatched_rows": [r["name"] for r in rs if not (r["stdcell_equal"] and r["macro_equal"])],
            "top_stdcell": rs[0]["def_stdcell"],
            "top_macros": rs[0]["def_macros"],
            "block_stdcell_sum": sum(r["def_stdcell"] for r in rs[1:]),
            "block_macro_sum": sum(r["def_macros"] for r in rs[1:]),
        }
    out = {"generated": time.strftime("%Y-%m-%dT%H:%M:%S%z"), "chips": chips, "rows": rows}
    os.makedirs(os.path.dirname(OUT), exist_ok=True)
    json.dump(out, open(OUT, "w"), indent=1, ensure_ascii=False)
    print("wrote", OUT)
    return 0


if __name__ == "__main__":
    sys.exit(main())
