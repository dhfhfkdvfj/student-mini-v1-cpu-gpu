LIB = "/home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib"
lib = open(LIB, encoding="utf-8", errors="replace").read()
m = lib.find('cell ("sky130_fd_sc_hd__inv_1") {')
start = m + len('cell ("sky130_fd_sc_hd__inv_1") {')
end = lib.find("\n    }\n", start)
print("start", start, "end", end)
print(repr(lib[start:start+80]))
blk = lib[start:end]
print("blk len", len(blk))
i = blk.find('pin ("A")')
print("pinA idx", i, repr(blk[i:i+200]) if i>=0 else "none")
