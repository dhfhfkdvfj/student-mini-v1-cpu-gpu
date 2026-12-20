SoC port-trace / gate-replay probe, 2026-12-13
trace: /tmp/soc_porttrace.txt full run 67,212,671 cycles, 1000 ordinals
trace lines (full): 422912
trace lines (kept): 200001
replay: 200,001 cycles / 172 s / RSS 385 MB
mismatch: 15,868 = 200,001 - 4,133 (first RTL UART byte at cycle 4133)
input activity: none (sink_valid=0, sink_data=0, source_ready=1)
root cause: sim.v has 7 $readmemh (sim_rom.init 120,294 B, sim_mem.init 51 B);
            6_final.v and 1_2_yosys.v have 0 initial/$readmemh; gatesim has no preload option
