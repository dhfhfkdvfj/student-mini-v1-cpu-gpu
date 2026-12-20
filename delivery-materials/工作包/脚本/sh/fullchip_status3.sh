set +e
echo "== sh matches"; ls -la /mnt/c/1/course-plan/run/sh/ | grep -Ei "fullchip|libtest|extract_full"
echo "== py matches"; ls -la /mnt/c/1/course-plan/run/py/ | grep -Ei "gen_sram|fullchip|stub"
echo "== sta-tmp dirs"; ls -d /home/h18/sta-tmp/*/ | tail -20
echo "== physical fullchip"; ls -la /home/h18/course/student-mini-v1-cpu-gpu/physical/gpu/fullchip-sta/ 2>&1 | head
echo "== workspace py"; ls -la /mnt/c/1/course-plan/run/py/ | tail -15
