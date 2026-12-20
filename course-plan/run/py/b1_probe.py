import re, sys
LIB = "/home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib"
txt = open(LIB, encoding="utf-8", errors="replace").read()
cells = ["clkinv_1","inv_1","nand2_1","nor2_1","xor2_1","xnor2_1","a21oi_1","o211ai_1"]
for c in cells:
    m = re.search(r'cell \("sky130_fd_sc_hd__%s"\) \{(.*?)\n  \}' % c, txt, re.S)
    blk = m.group(1) if m else ""
    pins = re.findall(r'pin \("([^"]+)"\) \{\s*\n(.*?)\n      \}', blk, re.S)
    print(c, "pins", len(pins))
    for name, body in pins[:6]:
        cap = re.search(r'capacitance : ([\d.eE+-]+)', body)
        d = re.search(r'direction : (\w+)', body)
        print("   ", name, d.group(1) if d else "?", cap.group(1) if cap else "-")
