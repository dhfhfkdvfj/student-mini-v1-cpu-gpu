set +e
echo "== our path detail"
sed -n '176264,176366p' /home/h18/sta-tmp/fullchip/check_paths.log
echo "== shipped first path detail"
zcat /home/h18/course/student-mini-v1-cpu-gpu/physical/gpu/fullchip-sta/fullchip.rpt.gz | sed -n '1,80p'
