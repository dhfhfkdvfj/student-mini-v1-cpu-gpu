#!/usr/bin/env python3
import klayout.db as db
print("L2N:", sorted(m for m in dir(db.LayoutToNetlist) if ("probe" in m or "layer" in m or "text" in m)))
print("DSS:", sorted(m for m in dir(db.DeepShapeStore) if ("probe" in m or "layer" in m or "text" in m)))
print("Netlist:", sorted(m for m in dir(db.Netlist) if ("pin" in m or "net" in m)))
