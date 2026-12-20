set +e
echo "== or-bin openroad version"
/opt/or/bin/openroad -version 2>&1 | head -5
echo "== ord-bin openroad version"
/opt/ord/bin/openroad -version 2>&1 | head -5
echo "== or-bin files"
ls /opt/or/bin | grep -iE "sta|openroad" | head
echo "== evidence macro lef head"
ls -la /home/h18/course/student-mini-v1-cpu-gpu/sources/grading/evidence/vortex-physical/macros/
head -60 /home/h18/course/student-mini-v1-cpu-gpu/sources/grading/evidence/vortex-physical/macros/vortex_sp_64x128_w8.lef
echo "== lef pins"
grep -nE "PIN |SIZE|MACRO" /home/h18/course/student-mini-v1-cpu-gpu/sources/grading/evidence/vortex-physical/macros/vortex_sp_64x128_w8.lef | head -30
echo "== or lef dir"
ls /home/h18/orfs/flow/platforms/sky130hd/lef/
echo "== openroad help snippet"
/opt/or/bin/openroad -help 2>&1 | head -20
