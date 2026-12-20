import re, gzip, pathlib
p=pathlib.Path('/home/h18/sta-tmp/cpu_top_final.v')
txt=p.read_text()
head=txt[:6000]
print(head[:4500])
print('=== modules in top:', re.findall(r'(?m)^module\s+(\S+)', txt))
# bank modules
b0=gzip.open('/home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/rom-bank-00/6_final.v.gz','rt').read()
print('bank00 modules:', re.findall(r'(?m)^module\s+(\S+)', b0))
print('bank00 head:', b0[:800])
# macro model
m=pathlib.Path('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/openram/vortex-banked/vortex_sp_32x1024_w4/vortex_sp_32x1024_w4.v').read_text()
print('macro modules:', re.findall(r'(?m)^module\s+(\S+)', m))
print(m[:1200])
# sim cells
sc=pathlib.Path('/mnt/c/1/course-plan/run/wp5-cpu/sky130_sim_cells.v').read_text()
print('simcells modules:', len(re.findall(r'(?m)^module\s+(\S+)', sc)), 'head:', sc[:300])
# out of context uses of dfi_output_boundary module
print('dfi instance lines sample:')
for line in txt.splitlines():
    if 'dfi_output_boundary' in line:
        print(line[:200]); break
