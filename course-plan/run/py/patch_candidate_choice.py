import sys
p = '/home/h18/course/student-mini-v1-cpu-gpu/sources/integration/litex/soc.py'
s = open(p).read()
if '"p3-actcache",' not in s.split('--candidate')[1][:4000]:
    old = '            "p3-b13-weight-cache", "p3-b16-down-product-cut",\n'
    new = ('            "p3-b13-weight-cache", "p3-actcache", "p3-b16-down-product-cut",\n')
    assert old in s, "anchor not found"
    s = s.replace(old, new, 1)
    open(p, 'w').write(s)
    print("patched choices")
else:
    print("already patched")
