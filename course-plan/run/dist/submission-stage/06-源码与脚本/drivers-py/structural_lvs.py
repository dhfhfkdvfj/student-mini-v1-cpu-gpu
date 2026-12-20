#!/usr/bin/env python3
"""Structural LVS (G12): compare DEF COMPONENTS vs Verilog instances.

Reference method (guide 5.F): instance counts, macro counts, master names, with
physical-only cells (filler / tap / diode) excluded.  Emits a log + JSON.
"""
import json
import re
import sys
from collections import Counter

DEF = "/home/h18/orfs/flow/results/sky130hd/sim/base/6_final.def"
VER = "/home/h18/orfs/flow/results/sky130hd/sim/base/6_final.v"
OUT = "/mnt/c/1/course-plan/run/logs/structural_lvs.json"

PHYS = re.compile(r"sky130_fd_sc_hd__(fill|tap|diode)\w*")


def parse_def(path):
    inst = {}
    in_comp = False
    with open(path, "r", errors="replace") as fh:
        for line in fh:
            if not in_comp:
                if line.startswith("COMPONENTS"):
                    in_comp = True
                continue
            if line.startswith("END COMPONENTS"):
                break
            s = line.strip()
            if not s.startswith("- "):
                continue
            parts = s.split()
            # "- name master + PLACED ..."
            name = parts[1]
            master = parts[2]
            inst[name] = master
    return inst


def parse_verilog(path):
    inst = {}
    rx = re.compile(r"^\s*(sky130_fd_sc_hd__\S+)\s+(\\?\S+?)\s*\(")
    with open(path, "r", errors="replace") as fh:
        for line in fh:
            m = rx.match(line)
            if m:
                master, name = m.group(1), m.group(2)
                inst[name.lstrip("\\")] = master
    return inst


def unesc(name):
    """DEF escapes '[' ']' '\\' with a backslash; Verilog keeps them raw."""
    return (name.strip().lstrip("\\")
            .replace("\\[", "[").replace("\\]", "]").replace("\\\\", "\\"))


def norm(d):
    return {unesc(k): v for k, v in d.items()}


def main():
    de = norm(parse_def(DEF))
    ve = norm(parse_verilog(VER))
    de_l = {k: v for k, v in de.items() if not PHYS.match(v)}
    ve_l = {k: v for k, v in ve.items() if not PHYS.match(v)}
    only_def = sorted(set(de_l) - set(ve_l))
    only_ver = sorted(set(ve_l) - set(de_l))
    common = set(de_l) & set(ve_l)
    mism = sorted(k for k in common if de_l[k] != ve_l[k])
    phys_def = Counter(v for v in de.values() if PHYS.match(v))
    phys_ver = Counter(v for v in ve.values() if PHYS.match(v))
    res = {
        "def_instances": len(de),
        "verilog_instances": len(ve),
        "def_logic": len(de_l),
        "verilog_logic": len(ve_l),
        "only_in_def": len(only_def),
        "only_in_verilog": len(only_ver),
        "master_mismatch": len(mism),
        "def_physical": dict(phys_def),
        "verilog_physical": dict(phys_ver),
        "samples": {
            "only_in_def": only_def[:10],
            "only_in_verilog": only_ver[:10],
            "master_mismatch": [[k, de_l[k], ve_l[k]] for k in mism[:10]],
        },
    }
    print(json.dumps(res, indent=2, ensure_ascii=False))
    with open(OUT, "w", encoding="utf-8") as fh:
        json.dump(res, fh, indent=2, ensure_ascii=False)
    ok = (res["only_in_def"] == 0 and res["only_in_verilog"] == 0
          and res["master_mismatch"] == 0 and res["def_logic"] == res["verilog_logic"])
    print("STRUCTURAL_LVS:", "MATCH" if ok else "MISMATCH", res["def_logic"], res["verilog_logic"])
    return 0 if ok else 1


if __name__ == "__main__":
    sys.exit(main())
