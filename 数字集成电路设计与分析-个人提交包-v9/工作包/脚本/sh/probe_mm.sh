#!/bin/bash
set -u
O=/home/h18/sta-tmp/cpu-gate-prefix
head -5 "$O/mismatch.log"
echo "=== map bit index to signal"
python3 - <<'PY'
import re
inputs=[('asic_reset_i',1),('dfi_p0_rddata',128),('dfi_p0_rddata_valid',1),('serial_sink_data',8),('serial_sink_valid',1),('serial_source_ready',1)]
outputs=[('dfi_p0_act_n',1),('dfi_p0_address',13),('dfi_p0_bank',2),('dfi_p0_cas_n',1),('dfi_p0_cke',1),('dfi_p0_cs_n',1),('dfi_p0_odt',1),('dfi_p0_ras_n',1),('dfi_p0_rddata_en',1),('dfi_p0_reset_n',1),('dfi_p0_we_n',1),('dfi_p0_wrdata',128),('dfi_p0_wrdata_en',1),('dfi_p0_wrdata_mask',16),('serial_sink_ready',1),('serial_source_data',8),('serial_source_valid',1),('sim_trace',1)]
n=0
for name,w in outputs:
    for i in range(w-1,-1,-1):
        # bit index n corresponds to bit i of this port
        if n<10: print(n,name,i)
        n+=1
line=open('/home/h18/sta-tmp/cpu-gate-prefix/mismatch.log').readline().split()
print('first line fields',line[:20])
PY
echo "=== first 120 lines trace vs rtl"
sed -n '1,40p' /home/h18/sta-tmp/cpu-trace-rtl/trace-prefix.txt | tail -25
