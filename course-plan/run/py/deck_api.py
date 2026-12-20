import sys

sys.path.insert(0, "/home/h18/orfs/flow/util")
import klayout_drc

names = [m for m in dir(klayout_drc.Deck) if not m.startswith("_")]
print("texts" in names, "text_layer" in names, "labels" in names)
print(names)
