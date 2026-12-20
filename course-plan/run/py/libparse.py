import re, json
LIB = "/home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib"

def match_brace(s, open_idx):
    depth = 0
    i = open_idx
    n = len(s)
    while i < n:
        c = s[i]
        if c == '{':
            depth += 1
        elif c == '}':
            depth -= 1
            if depth == 0:
                return i
        i += 1
    return -1

lib = open(LIB, encoding="utf-8", errors="replace").read()
cap_of = {}
for m in re.finditer(r'cell \("sky130_fd_sc_hd__(\w+)"\) \{', lib):
    name = m.group(1)
    open_idx = lib.index('{', m.start())
    end = match_brace(lib, open_idx)
    blk = lib[open_idx:end]
    pins = {}
    for pm in re.finditer(r'pin \("(\w+)"\) \{', blk):
        po = blk.index('{', pm.start())
        pe = match_brace(blk, po)
        pbody = blk[po:pe]
        if 'direction : "input"' in pbody:
            c = re.search(r'capacitance : ([\d.eE+-]+)', pbody)
            if c:
                pins[pm.group(1)] = float(c.group(1))
    cap_of[name] = pins
print("cells", len(cap_of), "inv_1", cap_of.get("inv_1"))
print("nand3_1", cap_of.get("nand3_1"))
print("dfrtp_1", cap_of.get("dfrtp_1"))
json.dump(cap_of, open("/tmp/cap_of.json", "w"))
