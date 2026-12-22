import klayout.db as db

print(db.Netlist.simplify.__doc__)
print("---")
print([m for m in dir(db.Netlist) if "simpl" in m.lower() or "combine" in m.lower() or "purge" in m.lower()])
print("---")
print(db.LayoutVsSchematic.compare.__doc__ and db.LayoutVsSchematic.compare.__doc__[:400])
