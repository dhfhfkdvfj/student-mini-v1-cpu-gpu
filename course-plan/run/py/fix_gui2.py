import re
p = '/home/h18/orfs/flow/scripts/final_outputs.tcl'
s = open(p, newline='').read()
s2 = re.sub(r"# Save a final image if openroad is compiled with the gui\nif \{ \[ord::openroad_gui_compiled\] \} \{\n.*?\n\}\n", "", s, count=1, flags=re.S)
if s2 == s:
    # try generic: drop any if-line and its closing brace block
    s2 = re.sub(r"if \{ \[ord::openroad_gui_compiled\] \} \{\n(?:.*\n)*?\}\n", "", s, count=1)
open(p, 'w', newline='').write(s2)
print('removed' if s2 != s else 'NOCHANGE', flush=True)
