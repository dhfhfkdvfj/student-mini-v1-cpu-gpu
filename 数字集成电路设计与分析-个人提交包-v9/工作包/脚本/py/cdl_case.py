import klayout.db as db

nl = db.Netlist()
nl.read("/home/h18/orfs/flow/objects/sky130hd/p3_actcache/base/6_final_concat.cdl",
        db.NetlistSpiceReader())
names = [c.name for c in nl.each_circuit()]
print("circuits:", len(names))
print("first:", names[:6])
print("upper:", sum(1 for n in names if n.startswith("SKY130")))
print("lower:", sum(1 for n in names if n.startswith("sky130")))
c = nl.circuit_by_name(names[1])
print("pins:", [p.name for p in c.each_pin()][:8])
