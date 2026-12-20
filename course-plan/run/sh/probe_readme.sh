set +e
R=/mnt/c/1/course-plan/run
grep -n '清单自评\|自评 v5\|自评 v6' $R/README.md | head -10
ls $R/py | grep -E 'report_v6|finalize'
ls $R/清单个人-自评-v6.md 2>/dev/null
grep -n '## 7\.' $R/清单个人-自评-v5.md | head
grep -c 'v6' $R/README.md
