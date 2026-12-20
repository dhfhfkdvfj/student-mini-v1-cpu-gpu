import os, glob, re
R = '/mnt/c/1/course-plan/run'
for f in ['logs/final_metrics.log', 'logs/final_metrics_pow2.log', 'logs/p3-area.log']:
    p = os.path.join(R, f)
    if os.path.exists(p):
        t = open(p, errors='ignore').read()
        print('=====', f, len(t))
        print(t[:600])
# find scripts mentioning final_metrics
for f in glob.glob(R + '/**/*.sh', recursive=True) + glob.glob(R + '/**/*.py', recursive=True):
    try:
        t = open(f, errors='ignore').read()
    except Exception:
        continue
    if 'final_metrics' in t and 'probe_' not in os.path.basename(f):
        print('SCRIPT', f)
