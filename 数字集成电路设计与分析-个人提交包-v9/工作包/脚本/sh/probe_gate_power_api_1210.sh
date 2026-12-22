#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
cd "$S" || exit 1
python3 - <<'PY'
import ast, pathlib, textwrap
for fname, funcs in [('scripts/student_mini_gate_power.py', ('compile_netlist','replay','build_engine','power')),
                     ('scripts/run_student_mini_gpu_gate_power.py', ('run','main'))]:
    p = pathlib.Path(fname)
    src = p.read_text()
    tree = ast.parse(src)
    print('#####', fname)
    for node in tree.body:
        if isinstance(node, ast.FunctionDef) and node.name in funcs:
            print('### def', node.name, ast.unparse(node.args))
            seg = ast.get_source_segment(src, node)
            print(seg[:3200])
PY
