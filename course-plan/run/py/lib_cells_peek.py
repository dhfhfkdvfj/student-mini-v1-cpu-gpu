import re, sys
from pathlib import Path
lib = Path('/home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib').read_text(errors='replace')

def cell_block(name):
    i = lib.find('cell ("%s")' % name)
    if i < 0:
        i = lib.find('cell (%s)' % name)
    if i < 0:
        return None
    # find matching brace
    j = lib.find('{', i)
    depth = 0
    for k in range(j, len(lib)):
        if lib[k] == '{':
            depth += 1
        elif lib[k] == '}':
            depth -= 1
            if depth == 0:
                return lib[i:k+1]
    return None

for name in sys.argv[1:]:
    b = cell_block(name)
    print('#####', name, 'len', len(b) if b else None)
    if not b:
        continue
    # print pin blocks w/ direction/function, ff blocks, and key attributes
    for m in re.finditer(r'\b(pin|pg_pin|ff|latch|statetable|test_cell|bundle)\s*\(([^)]*)\)\s*\{', b):
        print('  ', m.group(1), m.group(2).strip())
    for m in re.finditer(r'function\s*:\s*"([^"]*)"', b):
        print('   fn:', m.group(1))
    for m in re.finditer(r'(direction|clocked_on|next_state|clear|preset|enable|data_in)\s*:\s*"?([^";]*)"?;', b):
        print('   attr:', m.group(1), '=', m.group(2))
