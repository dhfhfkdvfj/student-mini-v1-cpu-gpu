import glob
import os

G = '/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu-accel-soc/gateware'
pattern = bytes.fromhex('4d4e4931') + bytes.fromhex('03000000')
for path in sorted(glob.glob(os.path.join(G, 'sim_mem_*.init')),
                   key=lambda p: int(os.path.basename(p).split('_')[-1].split('.')[0])):
    blob = bytearray()
    with open(path) as fh:
        for ln in fh:
            ln = ln.strip()
            if ln:
                blob += int(ln, 16).to_bytes(len(ln) // 2, 'little')
    pos = blob.find(pattern)
    hits = []
    while pos >= 0 and len(hits) < 6:
        hits.append(pos)
        pos = blob.find(pattern, pos + 1)
    nz = sum(1 for byte in blob if byte)
    print('%-18s bytes=%-7d nonzero=%d p3-magic hits=%s' % (os.path.basename(path), len(blob), nz, hits))
    for h in hits:
        words = ['%08x' % int.from_bytes(blob[h + o:h + o + 4], 'little') for o in (0, 4, 16, 32, 64, 92)]
        print('   @%7d magic/op/rows/hidden/scale0/route0 = %s' % (h, words))
    if hits:
        gaps = [hits[i + 1] - hits[i] for i in range(len(hits) - 1)]
        print('   gaps:', gaps)
