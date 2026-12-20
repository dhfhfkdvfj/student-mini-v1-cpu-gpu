cd /mnt/c/1/course-plan
stat -c 'report.html %s bytes' run/report/report.html
for kw in '52/52' '2,692 flop' '330/330' '88.7' '7.7/16' '缺后端任一格' '26,692'; do
  printf '%-16s %s\n' "$kw" "$(grep -c "$kw" run/report/report.html)"
done
grep -c 'section id=' run/report/report.html
