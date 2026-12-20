import sys
sys.path.insert(0, '/mnt/c/1/course-plan/run/py')
import vcd_to_trace as V

top, samples, cycles = V.parse('/mnt/c/1/course-plan/run/wp3-p3/power-case/tb.vcd')
print('cycles', cycles)
for ident, name, w in top:
    vals = [s.get(ident, '0') for s in samples]
    ch = sum(1 for i in range(1, len(vals)) if vals[i] != vals[i-1])
    if w == 1:
        hi = sum(1 for v in vals if v and v[-1] == '1')
        print('%-18s w=%-3d changes=%-5d high=%-5d (%.1f%%)' % (name, w, ch, hi, 100.0*hi/max(1,len(vals))))
    else:
        nz = sum(1 for v in vals if v.strip('0') != '')
        print('%-18s w=%-3d changes=%-5d nonzero=%-5d' % (name, w, ch, nz))
