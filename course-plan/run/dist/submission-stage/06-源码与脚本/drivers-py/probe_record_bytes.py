import glob
import os

G = '/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu-accel-soc/gateware'


def load(path):
    blob = bytearray()
    with open(path) as fh:
        for line in fh:
            line = line.strip()
            if line:
                blob += int(line, 16).to_bytes(len(line) // 2, 'little')
    return blob


image = b''.join(load(p) for p in sorted(glob.glob(os.path.join(G, 'sim_mem_*.init')),
                                          key=lambda p: int(os.path.basename(p).split('_')[-1].split('.')[0])))
for rec in (660, 661):
    base = 1936 * rec
    words = {}
    for name, off in (('magic', 0), ('op', 4), ('rows', 16), ('hidden', 32), ('interm', 36),
                      ('scale0', 64), ('route0', 92), ('gate0', 400), ('gate1', 656),
                      ('up0', 912), ('down0', 1424), ('x0', 128)):
        words[name] = '%08x' % int.from_bytes(image[base + off:base + off + 4], 'little')
    print(rec, words)
print('log said: wgt0=0006fb04 wgt1e=fff9fa05 scale0..3=0 route0=0 q0=0 tile0=0')
