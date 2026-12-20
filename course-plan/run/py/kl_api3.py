import klayout.db as db
print("L2N:", [m for m in dir(db.LayoutToNetlist) if ("region" in m or "shape" in m or "layer" in m)])
print("probe doc:", db.LayoutToNetlist.probe_net.__doc__)
