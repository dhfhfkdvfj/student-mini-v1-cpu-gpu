from pathlib import Path

p = Path('/mnt/c/1/course-plan/run/py/build_report.py')
s = p.read_text(encoding='utf-8')
n0 = len(s)
# 1) literal backslash-n between our inserted function and def _c_section
s = s.replace('\\n\\n' + 'def _c_section():', '\n\ndef _c_section():')
# 2) assignment line split
s = s.replace('GNANO_HTML = _gnano_section()\\nGATE_HTML = _gate_section()',
              'GNANO_HTML = _gnano_section()\nGATE_HTML = _gate_section()')
# 3) placeholder in template
if '{GATE_HTML}' not in s:
    s = s.replace('{GNANO_HTML}\n</section>', '{GNANO_HTML}\n{GATE_HTML}\n</section>', 1)
p.write_text(s, encoding='utf-8')
print('len', len(s), '(was', n0, ')')
import ast
ast.parse(s)
print('SYNTAX_OK')
print('gate placeholder:', s.count('{GATE_HTML}'), 'gate def:', s.count('def _gate_section'))
