from pathlib import Path

# 1) oneclick: copy result JSONs into compat logs as well
for path in ['/mnt/c/1/course-plan/run/oneclick-repro.sh',
             '/mnt/c/1/course-plan/run/py/doc_repro_v9.py']:
    p = Path(path)
    s = p.read_text(encoding='utf-8')
    old = '''        find "$d" -maxdepth 1 -type f -name '*.json' -exec cp -f {} "$cr/dist/" \\; 2>/dev/null
        find "$d" -maxdepth 1 -type f -name '*.json' -exec cp -f {} "$cr/" \\; 2>/dev/null'''
    new = '''        find "$d" -maxdepth 1 -type f -name '*.json' -exec cp -f {} "$cr/dist/" \\; 2>/dev/null
        find "$d" -maxdepth 1 -type f -name '*.json' -exec cp -f {} "$cr/" \\; 2>/dev/null
        find "$d" -maxdepth 1 -type f -name '*.json' -exec cp -f {} "$cr/logs/" \\; 2>/dev/null'''
    if old in s:
        s = s.replace(old, new, 1)
        print('ONECLICK_LOGS_PATCH_OK', path)
    elif new in s:
        print('ONECLICK_LOGS_ALREADY', path)
    else:
        print('ONECLICK_LOGS_ANCHOR_MISSING', path)
    p.write_text(s, encoding='utf-8')

# 2) build_submission: add b1 log JSONs to 05 logs
p = Path('/mnt/c/1/course-plan/run/py/build_submission.py')
s = p.read_text(encoding='utf-8')
old = "'nanogpu_openq_gate.json', 'gds_stats.txt', 'structural_lvs.json']"
new = "'nanogpu_openq_gate.json', 'gds_stats.txt', 'structural_lvs.json', 'b1_elmore.json', 'b1_logic_effort.json']"
if old in s:
    s = s.replace(old, new, 1)
    print('SUB_B1_PATCH_OK')
else:
    print('SUB_B1_ANCHOR_MISSING')
p.write_text(s, encoding='utf-8')
