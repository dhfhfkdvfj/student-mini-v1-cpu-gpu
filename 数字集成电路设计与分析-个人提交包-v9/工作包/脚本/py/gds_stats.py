"""Streaming GDSII statistics for gate G13 (top-level merge / empty cells / bbox).

Reads the 1 GB merged GDS in one pass (no full layout in memory):
  * number of structures (BGNSTR)
  * global bounding box over all boundary/path XY records
  * number of empty structures (BGNSTR with no geometry/PATH/BOUNDARY/SREF/AREF)
"""
import struct
import sys

path = sys.argv[1] if len(sys.argv) > 1 else \
    "/home/h18/orfs/flow/results/sky130hd/sim/base/6_final.gds"

REC = {0x00: "HEADER", 0x01: "BGNLIB", 0x02: "LIBNAME", 0x03: "UNITS",
       0x04: "ENDLIB", 0x05: "BGNSTR", 0x06: "STRNAME", 0x07: "ENDSTR",
       0x08: "BOUNDARY", 0x09: "PATH", 0x0A: "SREF", 0x0B: "AREF",
       0x0C: "TEXT", 0x0D: "LAYER", 0x0E: "DATATYPE", 0x0F: "WIDTH",
       0x10: "XY", 0x11: "ENDEL", 0x12: "SNAME"}

structs = 0
empty = 0
has_geom = False
xmin = ymin = None
xmax = ymax = None
units = None
total_elems = 0

with open(path, "rb") as f:
    while True:
        head = f.read(4)
        if len(head) < 4:
            break
        size, rtype, dtype = struct.unpack(">HBB", head)
        data = f.read(size - 4) if size > 4 else b""
        name = REC.get(rtype, str(rtype))
        if name == "UNITS":
            units = struct.unpack(">2d", data[:16])
        elif name == "BGNSTR":
            structs += 1
            has_geom = False
        elif name == "ENDSTR":
            if not has_geom:
                empty += 1
        elif name in ("BOUNDARY", "PATH", "SREF", "AREF", "TEXT"):
            has_geom = True
            if name in ("BOUNDARY", "PATH"):
                total_elems += 1
        elif name == "XY" and has_geom:
            n = len(data) // 8           # number of (x, y) pairs
            if n:
                vals = struct.unpack(">" + "i" * (2 * n), data[: 8 * n])
                xs = vals[0::2]
                ys = vals[1::2]
                for x, y in zip(xs, ys):
                    if xmin is None or x < xmin:
                        xmin = x
                    if xmax is None or x > xmax:
                        xmax = x
                    if ymin is None or y < ymin:
                        ymin = y
                    if ymax is None or y > ymax:
                        ymax = y

print(f"file={path}")
print(f"units={units}")
print(f"structures={structs} empty_structures={empty} geom_elements={total_elems}")
if xmin is not None:
    dbu = 1000.0                      # sky130hd + ORFS DEF units: 1000 dbu per um
    print(f"bbox_dbu=({xmin},{ymin})-({xmax},{ymax})")
    print(f"bbox_um=({xmin / dbu:.3f},{ymin / dbu:.3f})-({xmax / dbu:.3f},{ymax / dbu:.3f})"
          f" size=({(xmax - xmin) / dbu:.3f}x{(ymax - ymin) / dbu:.3f})")
