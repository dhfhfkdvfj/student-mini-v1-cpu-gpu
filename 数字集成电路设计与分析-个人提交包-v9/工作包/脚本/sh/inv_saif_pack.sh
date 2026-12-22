cd /mnt/c/1/course-plan/run/signoff/block-saif-20261213 || exit 1
echo "--- files ---"
ls -l
echo "--- sums ---"
cat SHA256SUMS.txt
echo "--- readme ---"
head -20 README.md 2>/dev/null
