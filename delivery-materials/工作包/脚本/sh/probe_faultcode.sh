sed -n 280,360p /home/h18/course/student-mini-v1-cpu-gpu/sources/grading_tools/run_gpu_platform_rtl.py
echo ==== adapter
cat /home/h18/course/student-mini-v1-cpu-gpu/sources/integration/student-mini/gpu_fault_memory_adapter.sv
echo ==== fdcd inputs
python3 - <<'PY'
import json
for w in ['fdcd8f689ff70f32362bddb887b587d7ef8921b2c508faab73905d29743533db','045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650']:
    b=f'/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/{w}/build.json'
    d=json.load(open(b))
    print('==',w[:8], list(d.keys()))
    for k in ['status','variant','reason','source','sources','adapter','fault','build_kind']:
        if k in d: print('  ',k, str(d[k])[:400])
    print(json.dumps(d,ensure_ascii=False)[:1500])
PY
