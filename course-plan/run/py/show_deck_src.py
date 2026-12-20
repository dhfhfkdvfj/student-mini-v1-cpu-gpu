p = "/home/h18/orfs/flow/util/klayout_drc.py"
lines = open(p).read().splitlines()
for i, line in enumerate(lines):
    if line.strip().startswith("def labels") or line.strip().startswith("def connect") or line.strip().startswith("def input"):
        print("----", i + 1)
        print("\n".join(lines[i:i + 16]))
