set +e
E=/home/h18/sta-tmp/gate-env
ls -la $E | head -40
echo "== build logs with Walltime"
grep -rl "Walltime" $E 2>/dev/null | head
echo "== warnings in build-gate-nt.log"
for f in $E/*.log; do echo "-- $f $(stat -c %s $f)"; grep -c "%Warning" $f; grep -m5 "%Warning" $f; done
