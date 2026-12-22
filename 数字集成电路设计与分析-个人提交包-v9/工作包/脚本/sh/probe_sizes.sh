cd /mnt/c/1/course-plan/run
echo '== sizes run dirs'
du -sh logs wp3-p3 wp5-cpu signoff orwork release report dist 2>/dev/null
echo '== counts'
for d in logs logs/signoff wp3-p3 wp5-cpu signoff orwork release report dist; do echo "$d: $(find $d -type f 2>/dev/null | wc -l) files $(du -sb $d 2>/dev/null | cut -f1) bytes"; done
echo '== md diff run vs wp docs'
ls *.md | sort > /tmp/rmd.txt
ls /mnt/c/1/交付材料-v9/工作包/文档/*.md | xargs -n1 basename | sort > /tmp/wmd.txt
comm -23 /tmp/rmd.txt /tmp/wmd.txt
echo '== docs in wp not run'
comm -13 /tmp/rmd.txt /tmp/wmd.txt
echo '== run diag md exists'
for f in 物理签核终判.md 贡献与引用.md; do ls -l $f 2>&1; done
echo '== signoff dirs diff'
find signoff -maxdepth 1 -mindepth 1 -type d -printf '%f\n' | sort > /tmp/rs.txt
ls /mnt/c/1/交付材料-v9/工作包/证据 | sort > /tmp/ws.txt
comm -23 /tmp/rs.txt /tmp/ws.txt
echo '== signoff total size'
du -sh signoff/* | sort -h | tail -20
echo '== run logs files'
ls logs | wc -l; ls logs | head -40
echo '== missing log names'
for f in quant_model.json l6_coldstart.json klayout_gds.json n7b_resume.log b1_power2.json nano12.out gpu_gate_1000.log gpu_opt_run_full.log; do ls -l logs/$f 2>&1 | head -1; done
echo '== vectors hash compare'
sha256sum wp3-p3/vectors.jsonl /home/h18/course/student-mini-v1-cpu-gpu/data/golden/vectors.jsonl 2>&1; wc -c wp3-p3/vectors.jsonl /home/h18/course/student-mini-v1-cpu-gpu/data/golden/vectors.jsonl 2>&1
echo '== wp3-p3 listing sizes'
find wp3-p3 -maxdepth 2 -type f -printf '%s %p\n' | sort -n | tail -40
echo '== wp5-cpu listing sizes'
find wp5-cpu -maxdepth 1 -type f -printf '%s %p\n' | sort -n | head -60
echo '== report data image exists'
ls -l dist/report-top.png 2>&1
echo '== release files'
ls -l release | tail -5
echo '== orwork'
ls -l orwork | head
