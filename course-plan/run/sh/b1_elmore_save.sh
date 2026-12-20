cd /mnt/c/1/course-plan
ls run/logs | grep -i 'b1\|elmore\|power' 
echo ---
python3 run/py/b1_elmore.py > run/logs/b1_elmore.txt 2>&1; tail -12 run/logs/b1_elmore.txt
