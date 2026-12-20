#!/bin/bash
# Copy the full project (course-plan + course package + routeB record) into the GitHub repo,
# gzip files >80MB (GitHub rejects single files >100MB) with restore manifest, update README.
set -euo pipefail
REPO=/mnt/c/1/student-mini-v1-cpu-gpu/_github_repo
SRC1=/mnt/c/1/course-plan
SRC2=/mnt/c/1/student-mini-v1-cpu-gpu
SRC3=/mnt/c/1/routeB-env-record
cd "$REPO"

# skip if already copied (idempotent-ish): only re-copy missing dirs unless FORCE_COPY=1
if [ "${FORCE_COPY:-0}" = "1" ] || [ ! -d course-plan/run ]; then
  mkdir -p course-plan
  rsync -a --delete "$SRC1/" course-plan/
else
  echo "course-plan already copied (use FORCE_COPY=1 to refresh)"
fi
if [ "${FORCE_COPY:-0}" = "1" ] || [ ! -d course-package/sources ]; then
  mkdir -p course-package
  rsync -a --delete --exclude '/_github_repo/' "$SRC2/" course-package/
else
  echo "course-package already copied (use FORCE_COPY=1 to refresh)"
fi
if [ ! -d extras/routeB-env-record ]; then
  mkdir -p extras
  rsync -a "$SRC3/" extras/routeB-env-record/
fi

# gzip files >80MB (raw >100MB are rejected by GitHub), record original sha256 for restore
if [ "${FORCE_GZIP:-0}" = "1" ] || [ ! -f LARGE-FILES.sha256 ]; then
  : > LARGE-FILES.sha256
  while IFS= read -r -d '' f; do
    case "$f" in
      *.gz) continue ;;
    esac
    s=$(stat -c %s "$f")
    h=$(sha256sum "$f" | awk '{print $1}')
    gzip -c "$f" > "$f.gz"
    rm -f "$f"
    echo "$h  $f" >> LARGE-FILES.sha256
    echo "GZIP $f ($s B) -> $(stat -c %s "$f.gz") B"
  done < <(find course-plan course-package -type f -size +80M -print0)
else
  echo "LARGE-FILES.sha256 already exists (use FORCE_GZIP=1 to redo)"
fi

cat > restore-large-files.sh <<'EOS'
#!/bin/bash
# Restore files that were gzipped for GitHub storage, verifying sha256 of the originals.
set -euo pipefail
cd "$(dirname "$0")"
while IFS= read -r line; do
  h=${line%%  *}
  f=${line#*  }
  [ -n "$f" ] || continue
  gzip -dc "$f.gz" > "$f"
  echo "$h  $f" | sha256sum -c -
  echo "restored $f"
done < LARGE-FILES.sha256
EOS
chmod +x restore-large-files.sh

# check no remaining raw file >95MB
echo "=== files >95MB remaining ==="
find . -path ./.git -prune -o -type f -size +95M -printf '%s %p\n' | sort -nr || true

# README section
if ! grep -q '## 全量项目快照' README.md; then
  cat >> README.md <<'EOS'

## 全量项目快照（2026-12-20）

本仓库在 `final-delivery/` 之外补充了完整工作内容：

- `course-plan/`：**完整项目工作区**（约 2.6 GB，10,846 文件）。包括 `run/`（1.9 GB：全部 Python/Shell 驱动脚本、日志、结果 JSON、证据包、wp3/wp6/物理实现与签核产物、最终交付 zip）、`backup/`、`证据包/`、`最终交付/`、计划书与交付说明。
- `course-package/`：**课程包基线**（约 809 MB，3,392 文件），含 `sources/`、`data/`、`physical/`、`power/`、`assets/` 与课程包自带文档/脚本。
- `extras/routeB-env-record/`：route B 环境记录。
- `final-delivery/`：清单自评 **100.0/100** 的整理版交付（60 文件）。

**大文件说明**：GitHub 拒绝单文件 >100 MB，因此原始 >80 MB 的文件以 `.gz` 存放（如 141 MB SAIF、140 MB SPEF、108 MB LVSDB、92 MB STA 日志）。原始 sha256 记录在 `LARGE-FILES.sha256`，运行 `bash restore-large-files.sh` 可解压并逐个校验还原。`_github_repo/` 自身不纳入版本控制。
EOS
fi
echo FULL_COPY_DONE
du -sh course-plan course-package extras 2>/dev/null
git status --short | wc -l
