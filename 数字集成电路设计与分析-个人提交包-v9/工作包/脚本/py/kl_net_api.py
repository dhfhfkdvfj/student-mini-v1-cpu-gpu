import klayout.db as db
print("Net attr name:", hasattr(db.Net, "name"))
print([m for m in dir(db.Net) if not m.startswith("_")][:20])
nl = db.Netlist()
c = nl.create_circuit("TOP")
a = c.create_net("a")
try:
    a.name = "renamed"
    print("net rename ok:", a.name)
except Exception as e:
    print("net rename fail:", e)
p = c.create_pin(a)
print("pin name:", p.name)
