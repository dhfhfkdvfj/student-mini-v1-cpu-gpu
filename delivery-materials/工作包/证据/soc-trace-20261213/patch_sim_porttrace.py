#!/usr/bin/env python3
"""Insert a per-cycle SoC top-port trace into the LiteX sim core (sim.c).

Writes one line per change of the serial input pads, stamped with the rising
edge index, so the SoC gate-level replay can be driven by the real RTL run.
"""
import io
import shutil

P = '/home/h18/course/cpu-src/litex/litex/build/sim/core/sim.c'
shutil.copyfile(P, P + '.bak_porttrace')

src = io.open(P, encoding='utf-8').read()
if 'SIM_PORT_TRACE' in src:
    print('already patched')
    raise SystemExit(0)

GLOBALS = '''
/* --- SoC top-port trace (student-mini course, 2026-12-13) --- */
static FILE *ptrace_fp = NULL;
static int ptrace_init = 0, ptrace_cycle = 0, ptrace_last_clk = -1;
static int ptrace_changed = 1;
static struct pad_s *ptrace_sysclk = NULL, *ptrace_serial = NULL;
static unsigned char ptrace_prev_sv = 0, ptrace_prev_sd = 0, ptrace_prev_sr = 0;
static unsigned char ptrace_prev_ov = 0, ptrace_prev_or_ = 0, ptrace_prev_od = 0;
static unsigned char *ptrace_get(struct pad_s *pads, int n, const char *name)
{
  return (pads && pads[n].signal) ? (unsigned char *)pads[n].signal : NULL;
}
static void ptrace_open(void)
{
  const char *path = getenv("SIM_PORT_TRACE");
  struct pad_list_s *pl = NULL, *found = NULL;
  ptrace_init = 1;
  if (!path || !*path) return;
  ptrace_fp = fopen(path, "w");
  if (!ptrace_fp) { fprintf(stderr, "[porttrace] cannot open %s\\n", path); return; }
  fprintf(ptrace_fp, "# cyc sink_valid sink_data source_ready src_valid sink_ready src_data\\n");
  litex_sim_pads_get_list(&pl);
  litex_sim_pads_find(pl, "sys_clk", 0, &found);
  if (found) ptrace_sysclk = found->pads;
  found = NULL;
  litex_sim_pads_find(pl, "serial", 0, &found);
  if (found) ptrace_serial = found->pads;
  fprintf(stderr, "[porttrace] sys_clk=%p serial=%p\\n",
          (void *)ptrace_sysclk, (void *)ptrace_serial);
}
static void ptrace_step(void)
{
  unsigned char clk;
  if (!ptrace_init) ptrace_open();
  if (!ptrace_fp || !ptrace_sysclk || !ptrace_serial) return;
  clk = *ptrace_get(ptrace_sysclk, 0, "sys_clk");
  if (ptrace_last_clk == 0 && clk == 1) {
    unsigned char sv = *ptrace_get(ptrace_serial, 3, "sink_valid");
    unsigned char sd = *ptrace_get(ptrace_serial, 5, "sink_data");
    unsigned char sr = *ptrace_get(ptrace_serial, 1, "source_ready");
    unsigned char ov = *ptrace_get(ptrace_serial, 0, "source_valid");
    unsigned char os = *ptrace_get(ptrace_serial, 4, "sink_ready");
    unsigned char od = *ptrace_get(ptrace_serial, 2, "source_data");
    ++ptrace_cycle;
    if (sv != ptrace_prev_sv || sd != ptrace_prev_sd || sr != ptrace_prev_sr ||
        ov != ptrace_prev_ov || os != ptrace_prev_or_ || od != ptrace_prev_od) {
      fprintf(ptrace_fp, "%d %u %u %u %u %u %u\\n", ptrace_cycle, sv, sd, sr, ov, os, od);
      ptrace_prev_sv = sv; ptrace_prev_sd = sd; ptrace_prev_sr = sr;
      ptrace_prev_ov = ov; ptrace_prev_or_ = os; ptrace_prev_od = od;
    }
  }
  ptrace_last_clk = clk;
}
/* --- end port trace --- */
'''

anchor = "static void cb(int sock, short which, void *arg)"
assert anchor in src
src = src.replace(anchor, GLOBALS + "\n" + anchor, 1)

hook = """    litex_sim_eval(vsim, sim_time_ps);
    litex_sim_dump();"""
assert hook in src
src = src.replace(hook, """    litex_sim_eval(vsim, sim_time_ps);
    ptrace_step();
    litex_sim_dump();""", 1)

io.open(P, 'w', encoding='utf-8').write(src)
print('patched', P)
