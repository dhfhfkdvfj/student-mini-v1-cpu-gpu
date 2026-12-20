#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
G=$S/build/student-mini
echo "== runf290 status lines"
grep -c "STUDENT_GPU_DEVICE_STATUS" /home/h18/sta-tmp/gate-gpu-test/runf290.log
grep "STUDENT_GPU_DEVICE_STATUS" /home/h18/sta-tmp/gate-gpu-test/runf290.log | sort | uniq -c
echo "== boundary project-banked.v adapter mentions"
grep -o "gpu_status_command_adapter\|gpu_fault_memory_adapter\|bus_fault\|status_adapter\|fault_adapter" $G/gpu-macro-boundary/e2d3ee662a3315f360a078765af4b12671b4ff834fa0e3eb3064de690705aa7f/project-banked.v | sort | uniq -c | head
echo "== physical netlist (top) fault-ish names"
zcat /home/h18/course/student-mini-v1-cpu-gpu/physical/gpu/top/6_final.v.gz | grep -oi "fault[a-z_0-9]*" | sort | uniq -c | head
echo "== quadrant q0 fault-ish names count"
zcat /home/h18/course/student-mini-v1-cpu-gpu/physical/gpu/vortex_physical_top_q0/6_final.v.gz | grep -oi "fault[a-z_0-9]*" | sort | uniq -c | head
echo "== gate-src gpu_q0 fault-ish"
grep -oi "fault[a-z_0-9]*" $G/gate-rtl-w1nt/gate-src/gpu_q0.v | sort | uniq -c | head
echo "== physical boundary completion (first keys)"
python3 - <<'EOF'
import json
j=json.load(open('/home/h18/course/student-mini-v1-cpu-gpu/physical/gpu/top/completion.json'))
print(list(j.keys()))
print({k:str(v)[:200] for k,v in j.items() if k in ('status','variant','reason','timing_signoff','bindings')})
b=j.get('bindings',{})
print(type(b), len(b) if hasattr(b,'__len__') else '')
EOF