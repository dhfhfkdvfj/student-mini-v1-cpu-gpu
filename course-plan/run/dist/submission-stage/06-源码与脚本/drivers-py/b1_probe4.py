import re
LIB = "/home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib"
lib = open(LIB, encoding="utf-8", errors="replace").read()
m = re.search(r'cell \("sky130_fd_sc_hd__inv_1"\) \{', lib)
start = m.end()
end = lib.find("\n    }\n", start)
blk = lib[start:end]
pms = list(re.finditer(r'pin \("(\w+)"\) \{(.*?)direction : "(input|output)"', blk, re.S))
print("num pms", len(pms))
for pm in pms[:3]:
    print(pm.group(1), pm.group(3), re.search(r'capacitance : ([\d.eE+-]+)', pm.group(2)))
