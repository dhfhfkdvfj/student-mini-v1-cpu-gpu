import os, re, gzip, shutil, pathlib, sys, json
ROOT = pathlib.Path('/home/h18/course/student-mini-v1-cpu-gpu')
TOP = pathlib.Path('/mnt/c/1/course-plan/run/wp5-cpu/sky130_sim_cells.v')
WORK = pathlib.Path('/home/h18/sta-tmp/cpu-netlist-sim')
WORK.mkdir(parents=True, exist_ok=True)

# Load top netlist and bank netlists
top_txt = pathlib.Path('/home/h18/sta-tmp/cpu_top_final.v').read_text()
bank_txts = []
for i in range(25):
    p = ROOT / f'physical/cpu/rom-bank-{i:02d}/6_final.v.gz'
    txt = gzip.open(p, 'rt').read()
    bank_txts.append(txt)
all_netlist = top_txt + '\n' + '\n'.join(bank_txts)
(WORK / 'netlist_all.v').write_text(all_netlist)
print('netlist_all lines', all_netlist.count('\n'))

# Check cell masters coverage
masters = set(re.findall(r'^\s*(sky130_fd_sc_hd__\w+)\s', all_netlist, flags=re.M))
cells = pathlib.Path('/mnt/c/1/course-plan/run/wp5-cpu/sky130_sim_cells.v').read_text()
defined = set(re.findall(r'^module\s+(sky130_fd_sc_hd__\w+)', cells, flags=re.M))
missing = sorted(masters - defined)
print('masters used', len(masters), 'defined', len(defined), 'missing', missing[:20], len(missing))

# macro model
macro = (ROOT / 'sources/build/openram/vortex-banked/vortex_sp_32x1024_w4/vortex_sp_32x1024_w4.v').read_text()
macro = macro.replace('parameter VERBOSE = 1 ;', 'parameter VERBOSE = 0 ;')
(WORK / 'macro.v').write_text(macro)

# generate memory environment via course script
sys.path.insert(0, str(ROOT / 'sources'))
from scripts.student_mini_cpu_independent_memory import memory_source
sys.path.insert(0, str(ROOT / 'sources'))
gw = ROOT / 'sources/build/student-mini/combined-cpu-v2/6203247cf64b47341f28bb5db7b5cbef558bbc5114647fcb632a66d7ca4d76cc/soc/gateware'
sim = (gw / 'sim.v').read_text()
env = memory_source(sim)
(WORK / 'memory_env.v').write_text(env)
for f in gw.glob('*.init'):
    shutil.copyfile(f, WORK / f.name)
print('init files copied:', sorted(x.name for x in WORK.glob('*.init')))

# wrapper
PREFIX = 'build_soc_coursesimsoc_dfi_p0_'
dfi_out = ['address','bank','cas_n','cke','cs_n','ras_n','we_n','wrdata','wrdata_mask','wrdata_en','rddata_en','reset_n','odt','act_n']
widths = dict(address=13, bank=2, wrdata=128, wrdata_mask=16)
lines = []
lines.append("`timescale 1ns/1ps")
lines.append("module cpu_boundary_replay(input wire sys_clk, output wire [7:0] uart_data, output wire uart_valid);")
lines.append("  wire sim_trace_dummy;")
decls = []
conns_env = [".sys_clk(sys_clk)", ".serial_sink_data(8'h00)", ".serial_sink_valid(1'b0)", ".serial_source_ready(1'b1)", ".sim_trace(sim_trace_dummy)"]
conns_act = [".sys_clk(sys_clk)", ".serial_sink_data(8'h00)", ".serial_sink_valid(1'b0)", ".serial_source_ready(1'b1)",
             ".asic_reset_i(independent_memory.build_soc_coursesimsoc_int_rst)", ".sim_trace(sim_trace_dummy)"]
for s in dfi_out:
    w = widths.get(s, 1)
    span = f'[{w-1}:0] ' if w > 1 else ''
    decls.append(f'  wire {span}{PREFIX}{s};')
    conns_env.append(f'.{PREFIX}{s}({PREFIX}{s})')
    conns_act.append(f'.{PREFIX}{s}({PREFIX}{s})')
# memory outputs -> actual inputs
for s, w in (('rddata', 128), ('rddata_valid', 1)):
    span = f'[{w-1}:0] ' if w > 1 else ''
    decls.append(f'  wire {span}{PREFIX}{s};')
    conns_env.append(f'.{PREFIX}{s}({PREFIX}{s})')
    conns_act.append(f'.{PREFIX}{s}({PREFIX}{s})')
lines += decls
lines.append("  cpu_memory_environment independent_memory(" + ", ".join(conns_env) + ");")
lines.append("  cpu_student_mini_physical_top_asic actual(" + ", ".join(conns_act) + ");")
lines.append("  assign uart_data = actual.serial_source_data;")
lines.append("  assign uart_valid = actual.serial_source_valid;")
lines.append("endmodule")
(WORK / 'wrapper.v').write_text('\n'.join(lines) + '\n')
print('wrapper written')

# main.cpp
cpp = r'''
#include "Vcpu_boundary_replay.h"
#include "verilated.h"
#include <cstdint>
#include <iostream>
#include <memory>
#include <string>
#include <cstdio>
int main(int argc, char **argv) {
  auto context = std::make_unique<VerilatedContext>();
  context->commandArgs(argc, argv);
  auto device = std::make_unique<Vcpu_boundary_replay>(context.get());
  device->sys_clk = 0;
  device->eval();
  bool baseline = false, native = false;
  std::string line;
  auto advance = [&](uint64_t when) {
    while (device->eventsPending() && device->nextTimeSlot() < when) {
      context->time(device->nextTimeSlot());
      device->eval();
    }
    context->time(when);
    device->eval();
  };
  for (uint64_t cycle = 0; cycle < 1000000000ULL; ++cycle) {
    advance(cycle * 10000 + 5000);
    bool valid = device->uart_valid;
    char value = static_cast<char>(device->uart_data);
    device->sys_clk = 1;
    device->eval();
    if (valid) {
      if (value == '\n') {
        std::cout << line << '\n' << std::flush;
        if (line == "STUDENT_CPU_COMPLETE count=1000") baseline = true;
        if (line.rfind("STUDENT_NATIVE_CPU_COMPLETE ", 0) == 0) native = true;
        line.clear();
      } else if (value != '\r') line += value;
    }
    advance(cycle * 10000 + 10000);
    device->sys_clk = 0;
    device->eval();
    if (context->gotFinish()) return 2;
    if ((cycle % 5000000ULL) == 0 && cycle) std::cerr << "cycles=" << cycle << std::endl;
    if (baseline && native) {
      std::cout << "CPU_NETLIST_REPLAY_COMPLETE cycles=" << cycle + 1 << '\n';
      device->final();
      return 0;
    }
  }
  std::cerr << "CPU_NETLIST_REPLAY_TIMEOUT\n";
  return 3;
}
'''
(WORK / 'main.cpp').write_text(cpp)
print('main.cpp written')
