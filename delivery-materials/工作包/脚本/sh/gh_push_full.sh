#!/bin/bash
# Push the full snapshot using the gh token in run/orwork/.ghtoken (removed at the end).
set -e
TOK_FILE=/mnt/c/1/course-plan/run/orwork/.ghtoken
[ -s "$TOK_FILE" ] || { echo NO_TOKEN_FILE; exit 1; }
ASK=/tmp/gh_askpass_full.sh
cat > "$ASK" <<'EOF'
#!/bin/sh
case "$1" in
  *sername*) echo x-access-token ;;
  *) tr -d '\r\n' < /mnt/c/1/course-plan/run/orwork/.ghtoken ;;
esac
EOF
chmod +x "$ASK"
cd /mnt/c/1/student-mini-v1-cpu-gpu/_github_repo
export GIT_TERMINAL_PROMPT=0
export GIT_ASKPASS="$ASK"
git -c core.askPass="$ASK" push origin main > /mnt/c/1/course-plan/run/logs/gh_push_full.log 2>&1
rc=$?
echo PUSH_RC=$rc
tail -6 /mnt/c/1/course-plan/run/logs/gh_push_full.log
rm -f "$ASK" "$TOK_FILE"
exit $rc
