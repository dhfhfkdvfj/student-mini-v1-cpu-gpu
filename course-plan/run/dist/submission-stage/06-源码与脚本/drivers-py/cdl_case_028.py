import klayout.db as db

r = db.NetlistSpiceReader()
n = db.Netlist()
n.read("/home/h18/orfs/flow/objects/sky130hd/p3_actcache/base/6_final_concat.cdl", r)
names = [c.name for c in n.each_circuit()]
print("circuits:", len(names))
print("sample:", names[:5])
print("lower count:", sum(1 for x in names if x == x.lower()))
print("netlist case_sensitive:", n.case_sensitive)
top = [c for c in n.each_circuit() if "p3_dma_operator" in c.name.lower()]
for t in top:
    print("top:", t.name, "pins:", t.pin_count, [p.name for p in t.each_pin()][:5])
