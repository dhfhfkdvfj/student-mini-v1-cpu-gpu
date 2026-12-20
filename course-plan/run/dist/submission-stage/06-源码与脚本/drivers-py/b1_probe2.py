import re
LIB = "/home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib"
txt = open(LIB, encoding="utf-8", errors="replace").read()
i = txt.find('cell ("sky130_fd_sc_hd__inv_1")')
if i < 0:
    i = txt.find("sky130_fd_sc_hd__inv_1")
print("idx", i)
print(txt[i:i+1800])
