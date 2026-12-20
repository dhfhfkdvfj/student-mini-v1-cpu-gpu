import glob, os

W = sorted(glob.glob('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/*'),
           key=os.path.getmtime)[-1]
txt = open(os.path.join(W, 'vortex-build/sw/VX_config.h'), errors='replace').read()
for key in ('MEM_BLOCK_SIZE', 'L1_LINE_SIZE', 'L2_LINE_SIZE', 'L2_SECTOR_SIZE', 'L3_SECTOR_SIZE', 'MEM_ADDR_WIDTH'):
    for line in txt.splitlines():
        if '#define VX_CFG_' + key + ' ' in line:
            print(line.strip())
