import os, re, gzip, shutil, pathlib, sys
ROOT = pathlib.Path('/home/h18/course/student-mini-v1-cpu-gpu')
WORK = pathlib.Path('/home/h18/sta-tmp/cpu-netlist-opt')
WORK.mkdir(parents=True, exist_ok=True)
BASE = pathlib.Path('/home/h18/sta-tmp/cpu-netlist-sim')

top_txt = pathlib.Path('/home/h18/sta-tmp/cpu_top_final.v').read_text()
bank_txts = []
missing = []
for i in range(25):
    p = pathlib.Path(f'/home/h18/rom-bank-opt/banks_net/student_mini_cpu_rom_bank_{i:02d}.v')
    if not p.exists():
        missing.append(i); continue
    bank_txts.append(p.read_text())
print('banks found', len(bank_txts), 'missing', missing)
if missing:
    raise SystemExit('missing banks')
all_netlist = top_txt + '\n' + '\n'.join(bank_txts)
(WORK / 'netlist_all.v').write_text(all_netlist)
print('netlist_all lines', all_netlist.count('\n'))

masters = set(re.findall(r'^\s*(sky130_fd_sc_hd__\w+)\s', all_netlist, flags=re.M))
cells = pathlib.Path('/mnt/c/1/course-plan/run/wp5-cpu/sky130_sim_cells.v').read_text()
defined = set(re.findall(r'^module\s+(sky130_fd_sc_hd__\w+)', cells, flags=re.M))
m = sorted(masters - defined)
print('masters used', len(masters), 'defined', len(defined), 'missing', m[:20], len(m))
if m:
    raise SystemExit('missing sim cell models')

macro = (ROOT / 'sources/build/openram/vortex-banked/vortex_sp_32x1024_w4/vortex_sp_32x1024_w4.v').read_text()
macro = macro.replace('parameter VERBOSE = 1 ;', 'parameter VERBOSE = 0 ;')
(WORK / 'macro.v').write_text(macro)

sys.path.insert(0, str(ROOT / 'sources'))
from scripts.student_mini_cpu_independent_memory import memory_source
gw = ROOT / 'sources/build/student-mini/combined-cpu-v2/6203247cf64b47341f28bb5db7b5cbef558bbc5114647fcb632a66d7ca4d76cc/soc/gateware'
sim = (gw / 'sim.v').read_text()
(WORK / 'memory_env.v').write_text(memory_source(sim))
for f in gw.glob('*.init'):
    shutil.copyfile(f, WORK / f.name)

shutil.copyfile(BASE / 'wrapper.v', WORK / 'wrapper.v')
main = (BASE / 'main.cpp').read_text()
(WORK / 'main.cpp').write_text(main)
print('opt work prepared', WORK)
