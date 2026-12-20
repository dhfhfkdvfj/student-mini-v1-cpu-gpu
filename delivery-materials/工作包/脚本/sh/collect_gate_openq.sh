cat /home/h18/sta-tmp/gate-env/gate-openq-nt-clean-run.rc 2>/dev/null
cat /home/h18/sta-tmp/gate-env/gate-openq-nt-clean-run.end.txt 2>/dev/null
python3 /mnt/c/1/course-plan/run/py/gate_openq_result.py /home/h18/sta-tmp/gate-env/gate-openq-nt-clean-run.log 2>&1 | head -40
tail -2 /mnt/c/1/course-plan/run/logs/gate_openq_clean_monitor.log
