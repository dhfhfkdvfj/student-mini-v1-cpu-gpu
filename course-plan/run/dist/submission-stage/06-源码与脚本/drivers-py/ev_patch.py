p = "/mnt/c/1/course-plan/run/py/make_evidence.py"
d = open(p, encoding="utf-8").read()
anchor = '    ("wp6-orfs-10ns/ord/6_lvs.lvsdb", "wp6-orfs-10ns/ord/6_lvs.lvsdb"),\n'
add = anchor + (
    '    ("wp6-orfs-10ns/ord/6_final.cdl", "wp6-orfs-10ns/ord/6_final.cdl"),\n'
    '    ("wp6-orfs-10ns/ord/SHA256SUMS.txt", "wp6-orfs-10ns/ord/SHA256SUMS.txt"),\n'
    '    ("wp6-orfs-10ns/ord/grt_antennas.log", "wp6-orfs-10ns/ord/grt_antennas.log"),\n'
    '    ("wp6-orfs-10ns/ord/drt_antennas.log", "wp6-orfs-10ns/ord/drt_antennas.log"),\n'
)
assert anchor in d
d = d.replace(anchor, add, 1)
open(p, "wb").write(d.encode("utf-8"))
print("patched")
