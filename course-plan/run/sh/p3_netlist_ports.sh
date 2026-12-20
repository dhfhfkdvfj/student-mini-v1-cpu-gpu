#!/usr/bin/env bash
set -uo pipefail
NET=/home/h18/orfs/flow/results/sky130hd/p3_actcache_cur_unb/base/6_final.v
python3 - "$NET" <<'PY'
import sys, re
s = open(sys.argv[1], errors='replace').read(4000)
m = re.search(r'module\s+p3_dma_operator_actcache\s*\((.*?)\);', s, re.S)
ports = [p.strip() for p in m.group(1).split(',')]
print(len(ports), ports)
want = ['cmd_ready_o','dma_req_valid_o','dma_req_write_o','dma_req_addr_o','dma_req_wdata_o',
        'dma_req_wstrb_o','dma_rsp_ready_o','rsp_valid_o','rsp_cycles_o','rsp_status_o',
        'tile_start_o','weight_switch_o','clk_i','rst_ni','cmd_valid_i','descriptor_i',
        'dma_req_ready_i','dma_rsp_valid_i','dma_rsp_rdata_i','dma_rsp_error_i','rsp_ready_i']
print('missing:', [w for w in want if w not in ports])
PY
grep -n 'expand' /home/h18/course/student-mini-v1-cpu-gpu/sources/tools/gatesim/gatesim.cpp | head
