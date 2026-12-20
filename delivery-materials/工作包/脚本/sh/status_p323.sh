set -e
cd /mnt/c/1/course-plan
echo "== cpu platform 1000 keys"
python3 - <<'PY'
import json
for p in ['run/wp5-cpu-platform-1000.json','run/logs/ablation_ladder.json','run/wp3-p3/gate-batch-cur.json','run/logs/gpu_opt_compare.json']:
    try:
        d=json.load(open('/mnt/c/1/course-plan/'+p))
        print('==',p)
        if isinstance(d,dict):
            for k,v in d.items():
                if isinstance(v,(int,float,str,bool)): print(' ',k,'=',str(v)[:200])
                elif isinstance(v,dict):
                    print(' ',k,'dict keys',list(v)[:12])
                elif isinstance(v,list):
                    print(' ',k,'list len',len(v))
                else: print(' ',k,type(v).__name__)
    except Exception as e: print('ERR',p,e)
PY
echo "== gate runs ps"
ps -eo pid,etime,pcpu,args | grep -E "native_nano|gate-openq|gate-first|gate-diag|run-rtlsim" | grep -v grep | head -10 || true
echo "== gate logs list"
ls -l /home/h18/sta-tmp/gate-env/*run*.log 2>/dev/null | tail -12
echo "== diag4 log"
tail -30 /home/h18/sta-tmp/gate-env/gate-diag4-run.log 2>/dev/null | head -40
