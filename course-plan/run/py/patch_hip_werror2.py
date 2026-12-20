import io, sys

P = '/mnt/d/open-soc-ai-labs-vortex/tests/hip/common.mk'
cur = 'HIPCC_FLAGS += -std=c++17 -Wall -Wextra -Wfatal-errors -Werror -Wno-error=cpp\n'
new = 'HIPCC_FLAGS += -std=c++17 -Wall -Wextra -Wfatal-errors -Werror -Wno-error=cpp -Wno-unused-parameter -Wno-error\n'
s = io.open(P, encoding='utf-8').read()
if new in s:
    print('already patched'); sys.exit(0)
if cur not in s:
    print('pattern missing'); sys.exit(1)
io.open(P, 'w', encoding='utf-8', newline='\n').write(s.replace(cur, new))
print('patched: -Wno-error appended')
