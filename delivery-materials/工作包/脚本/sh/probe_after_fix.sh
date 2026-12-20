#!/bin/bash
P=/mnt/c/1/course-plan
cd $P
echo "== files"
ls -la run/py/doc_openq.py run/LLM-on-VexRiscv-开放问题.md 2>&1 | head
ls -d run/signoff/openq-20261220 2>&1
echo "== doc_v9 changes"
grep -c "A3_2_openq\|openq" run/py/doc_v9.py
grep -c "openq" run/清单个人-自评-v9.md
grep -n "A2_raw_sum\|s14" run/py/doc_v9.py | head -20
echo "== build_signoff power line"
grep -n "vectorless" run/py/build_signoff.py | head
echo "== 整芯片 top table"
sed -n '1,25p' run/整芯片签核实证补齐.md
echo "== submission additions"
grep -n "07-课程包依赖\|oneclick\|复现说明-第三方" run/py/build_submission.py | head
echo "== tests cwd"
pwd
