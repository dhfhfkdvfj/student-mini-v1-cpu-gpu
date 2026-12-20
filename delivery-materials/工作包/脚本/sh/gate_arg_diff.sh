#!/usr/bin/env bash
set -u
G=/home/h18/sta-tmp/gate-env
python3 - "$G/orig_vline.txt" "$G/build-gate.log" <<'PY'
import sys, re
orig = open(sys.argv[1]).read().split()
log = open(sys.argv[2]).read()
i = log.index("verilator --build")
line = log[i:].split("\n")[0].split()
ours = line[1:]  # drop the binary name
def files(args):
    return [a for a in args if a.endswith((".v",".sv",".vh",".vi",".cpp",".cc",".c"))]
of, nf = files(orig), files(ours)
print("orig files", len(of), "ours files", len(nf))
print("orig .sv:", [x.rsplit("/",1)[-1] for x in of if x.endswith(".sv")])
print("ours .sv:", [x.rsplit("/",1)[-1] for x in nf if x.endswith(".sv")])
print("orig .v:", [x.rsplit("/",1)[-1] for x in of if x.endswith(".v")])
print("ours .v:", [x.rsplit("/",1)[-1] for x in nf if x.endswith(".v")])
print("orig cpp:", len([x for x in of if x.endswith(('.cpp','.cc','.c'))]))
print("--- orig non-file args sample ---")
opts = [a for a in orig if not a.endswith(('.v','.sv','.vh','.vi','.cpp','.cc','.c'))]
print(opts[:60])
PY
echo "== verilator option check"
/mnt/d/open-soc-ai-labs-vortex-tools/verilator/bin/verilator --help 2>&1 | grep -n -- "--cc" | head -5
