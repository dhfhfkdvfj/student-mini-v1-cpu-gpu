"""G4 (structural part): DEF PINS vs netlist module ports.

Gate 4 formally compares against a padframe; this design has no padframe, so the
checkable part is "every top-level port exists as a DEF pin, and VDD/VSS are
present as pins". Streams only the PINS section of the DEF.
"""
import re
import sys

DEF = "/home/h18/orfs/flow/results/sky130hd/sim/base/6_final.def"
V = "/home/h18/orfs/flow/results/sky130hd/sim/base/6_final.v"

pins = []
in_pins = False
for line in open(DEF, errors="replace"):
    s = line.strip()
    if s.startswith("PINS "):
        in_pins = True
        continue
    if s.startswith("END PINS"):
        break
    if in_pins and s.startswith("- "):
        parts = s[2:].split()
        if parts:
            pins.append(parts[0].strip())

# netlist ports of module sim
mod = None
ports = []
grab = False
head = []
for line in open(V, errors="replace"):
    if line.startswith("module sim"):
        mod = line.strip()
        grab = True
        head = [line]
        continue
    if grab:
        head.append(line)
        if ";" in line:
            break
text = "".join(head)
m = re.search(r"module\s+sim\s*\((.*?)\)\s*;", text, re.S)
if m:
    body = m.group(1)
    ports = [p.strip() for p in re.split(r"[,\s]+", body) if p.strip()]

print("def_pins:", len(pins))
print("netlist_ports:", len(ports))
print("first_def_pins:", pins[:6])
print("first_ports:", ports[:6])
missing = [p for p in ports if p not in pins and p.strip() not in pins]
print("ports_missing_in_def:", len(missing), missing[:8])
print("has_VDD:", "VDD" in pins, "has_VSS:", "VSS" in pins)
