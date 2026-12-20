import hashlib, json, os, gzip
P='/home/h18/course/student-mini-v1-cpu-gpu'
c=json.load(open(P+'/physical/gpu/fullchip-sta/completion.json'))
b=c.get('bindings') or {}
print('N bindings', len(b))
def sha(path):
    h=hashlib.sha256()
    with open(path,'rb') as f:
        for x in iter(lambda: f.read(1<<20), b''): h.update(x)
    return h.hexdigest()
def sha_gz(path):
    h=hashlib.sha256()
    with gzip.open(path,'rb') as f:
        for x in iter(lambda: f.read(1<<20), b''): h.update(x)
    return h.hexdigest()
checks = [
  ('std lib', P+'/sources/grading/evidence/sky130_fd_sc_hd__tt_025C_1v80.lib'),
  ('std lib orfs', '/home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib'),
  ('sdc', P+'/physical/gpu/top/6_final.sdc'),
  ('tcl', P+'/sources/integration/student-mini/gpu_fullchip_sta.tcl'),
  ('runner', P+'/sources/scripts/run_student_mini_gpu_fullchip_sta.py'),
]
for name,p in checks:
    print(name, os.path.exists(p), sha(p) if os.path.exists(p) else None)
print('--- bindings keys matching libs/scripts')
for k,v in b.items():
    if any(s in k for s in ('sky130_fd_sc_hd__tt','fullchip_sta','run_student_mini_gpu_fullchip','6_final.sdc','_TT_1p8V_25C')):
        print(k, v)
