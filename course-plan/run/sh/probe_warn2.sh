set +e
E=/home/h18/sta-tmp/gate-env
echo "== UNDRIVEN/ASCRANGE/UNUSEDPARAM lines"
grep -n -E "%Warning-(UNDRIVEN|ASCRANGE|UNUSEDPARAM)" $E/build-gate-nt.log | head -20
echo "== unique warning counts with filenames"
grep -o "%Warning-[A-Z0-9]*: [^ ]*" $E/build-gate-nt.log | sed 's/:[0-9]*:[0-9]*//' | sort | uniq -c | sort -rn | head -30
