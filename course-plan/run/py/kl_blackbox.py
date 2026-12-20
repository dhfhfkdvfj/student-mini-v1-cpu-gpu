import klayout.db as db
print([m for m in dir(db.LayoutToNetlist) if "black" in m.lower() or "extract" in m.lower()])
print([m for m in dir(db.LayoutVsSchematic) if "black" in m.lower() or "circuit" in m.lower()][:20])
import klayout
print(klayout.__file__)
