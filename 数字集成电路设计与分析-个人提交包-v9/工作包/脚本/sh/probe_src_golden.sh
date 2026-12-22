S=/home/h18/course/student-mini-v1-cpu-gpu/sources
ls -la $S/software/ | head -30
echo '== operator_scalar.c head'
sed -n '1,90p' $S/software/operator_scalar.c
echo '== sha'; sha256sum $S/software/operator_scalar.c $S/software/student_mini_scalar.c 2>/dev/null
echo '== combined-cpu-v2 completion keys';
python3 - <<'EOF'
import json
p='/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/combined-cpu-v2/6203247cf64b47341f28bb5db7b5cbef558bbc5114647fcb632a66d7ca4d76cc/completion.json'
d=json.load(open(p))
print({k:v for k,v in d.items() if k not in ('bindings','artifacts')})
print('bindings', list(d.get('bindings',{}))[:20])
EOF
echo '== traces of mods to operator_scalar'; grep -rl 'operator_scalar' /mnt/c/1/course-plan/run/py /mnt/c/1/course-plan/run/sh 2>/dev/null | head -20
echo '== compare sim_rom init sizes'; wc -l $S/build/student-mini/combined-cpu-v2/*/soc/gateware/sim_rom.init $S/build/student-mini/cpu1000-soc/gateware/sim_rom.init
echo '== golden totals'; python3 - <<'EOF'
import json
rs=[json.loads(l) for l in open('/home/h18/course/student-mini-v1-cpu-gpu/data/records/cpu.jsonl')]
print('golden cycles sum', sum(r['observation']['cycles'] for r in rs), 'instr', sum(r['observation']['instructions'] for r in rs))
print('golden rec50', rs[50]['observation']['cycles'], rs[50]['observation']['instructions'])
EOF
