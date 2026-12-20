import klayout.db as db
print([m for m in dir(db) if "VsSchematic" in m or "Lvs" in m])
cls = None
for m in dir(db):
    if "VsSchematic" in m:
        cls = getattr(db, m)
        print(m, [x for x in dir(cls) if "load" in x.lower() or "read" in x.lower() or "xref" in x.lower()][:10])
