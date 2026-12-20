import klayout.db as db
print("circuit pin api:", sorted(m for m in dir(db.Circuit) if "pin" in m))
print("netlist api:", sorted(m for m in dir(db.Netlist) if "pin" in m))
