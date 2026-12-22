from pathlib import Path
p = Path('/mnt/c/1/course-plan/run/py/build_submission.py')
s = p.read_text(encoding='utf-8')
old = "'power_vectorless_recheck.json', 'd2_gpu_gate.json', 'cpu_netlist_pre.json',"
new = "'power_vectorless_recheck.json', 'd2_gpu_gate.json', 'slowdowns_detail.json', 'cpu_netlist_pre.json',"
assert old in s
s = s.replace(old, new, 1)
p.write_text(s, encoding='utf-8')
print('PATCH_SUBMISSION_SLOWDOWNS_OK')
