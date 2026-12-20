import io, hashlib, shutil, sys

P = '/mnt/d/open-soc-ai-labs-vortex/tests/hip/common.mk'
old = 'HIPCC_FLAGS += -std=c++17 -Wall -Wextra -Wfatal-errors -Werror\n'
new = 'HIPCC_FLAGS += -std=c++17 -Wall -Wextra -Wfatal-errors -Werror -Wno-error=cpp\n'
s = io.open(P, encoding='utf-8').read()
if new in s:
    print('already patched')
    sys.exit(0)
if old not in s:
    print('pattern not found'); sys.exit(1)
bak = P + '.bak_werror_cpp'
shutil.copyfile(P, bak)
io.open(P, 'w', encoding='utf-8', newline='\n').write(s.replace(old, new))
print('patched', P)
print('sha256 before', hashlib.sha256(io.open(bak, 'rb').read()).hexdigest()[:16])
print('sha256 after ', hashlib.sha256(io.open(P, 'rb').read()).hexdigest()[:16])
