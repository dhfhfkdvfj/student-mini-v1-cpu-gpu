import json, hashlib, pathlib
run = pathlib.Path('/mnt/c/1/course-plan/run')
res = json.loads((run/'gpu-results.json').read_text(encoding='utf-8'))
cmp_ = json.loads((run/'wp5-gpu-compare.json').read_text(encoding='utf-8'))
summary = {
  'platform': 'gpu',
  'entry': 'reverse-reconstructed platform RTLSIM (grading_tools/run_gpu_platform_rtl.py)',
  'results_identity': '377623ea71cd52d34d24b906e9afab692630e50aa5cc5efb569d822d096355bd',
  'results_sha256': hashlib.sha256((run/'gpu-results.json').read_bytes()).hexdigest(),
  'counts': res['counts'],
  'numeric_matches': res['numeric_matches'],
  'bus_error_records': sum(1 for r in res['records'] if r['observation']['actual_status']=='BUS_ERROR'),
  'field_mismatches_vs_frozen': cmp_['field_mismatches'],
  'geomean_ratio_mine_over_frozen': cmp_['geomean_ratio_mine_over_frozen'],
  'work': 'build/student-mini/gpu-platform-rtl/056d127d99484abdb6a669b4282c0bfb21de142106cf29e5c592ca0aed2bf875',
  'boundary': 'build/student-mini/gpu-macro-boundary/e2d3ee662a3315f360a078765af4b12671b4ff834fa0e3eb3064de690705aa7f',
  'functional_fault': 'build/student-mini/gpu/413ae32e69bcd81a5ac05a5aee21ce1d6fa00427e46e2cada63a80d4ef760a21',
  'functional_simx': 'build/student-mini/gpu-functional/simx-functional-056d.json',
  'runs': '3000 (1000 ordinals x counter classes 0/4/7), 16 shards, 1 startup SIGSEGV retried',
  'limitations': [
    'OpenRAM macro views are regenerated abstracts, not signoff views',
    'gate-level simulation chain still missing',
    'GPU 0x5B (w8a8) accelerator RTL not present in package; speedup not reproduced',
    'cycles absolute values not comparable across Verilator versions (D6)'
  ]
}
p = run/'wp5-gpu-summary.json'
p.write_text(json.dumps(summary, indent=2, ensure_ascii=False)+'\n', encoding='utf-8')
print(p, hashlib.sha256(p.read_bytes()).hexdigest())

