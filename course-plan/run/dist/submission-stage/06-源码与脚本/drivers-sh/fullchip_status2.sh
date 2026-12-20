set +e
echo "== sta-tmp"; ls -la /home/h18/sta-tmp/ | head -40
echo "== scripts"; ls -la /mnt/c/1/course-plan/run/sh/ | tail -20
echo "== py"; ls -la /mnt/c/1/course-plan/run/py/gen_sram_stub_lib.py 2>&1
echo "== mem"; free -m | head -3
