p = "/mnt/c/1/course-plan/run/py/patch_gate_selfout.py"
s = open(p, encoding="utf-8").read()
s = s.replace('''SELF_OUTPUT = {ROOT / 'run/dist/release.json'} if isinstance(ROOT, __import__('pathlib').Path) else set()''',
              '''SELF_OUTPUT = {ROOT / 'run/dist/release.json'}''')
open(p, "w", encoding="utf-8").write(s)
print("fixed patch")
