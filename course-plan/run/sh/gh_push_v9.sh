#!/bin/bash
# Push the v9 snapshot using the gh token written to run/orwork/.ghtoken (deleted afterwards).
set -e
TOK_FILE=/mnt/c/1/course-plan/run/orwork/.ghtoken
[ -s "$TOK_FILE" ] || { echo NO_TOKEN_FILE; exit 1; }
ASK=/tmp/gh_askpass_v9.sh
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
git -c core.askPass="$ASK" push origin main 2>&1 | tail -8
echo PUSH_RC=${PIPESTATUS[0]}
rm -f "$ASK" "$TOK_FILE"
