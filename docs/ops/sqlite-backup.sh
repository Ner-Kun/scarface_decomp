#!/usr/bin/env bash
# Ежечасный бэкап SQLite координатора наружу + проверка восстановления.
# Живая база: portal/private/portal_tools.db (WAL). cp живьём НЕЛЬЗЯ — только sqlite3 .backup.
# Запуск вручную: sudo /usr/local/sbin/scarface-sqlite-backup.sh
# Drill восстановления: sudo /usr/local/sbin/scarface-sqlite-backup.sh --restore-test
set -euo pipefail

SRC="${BACKUP_SRC:-/opt/scarface_decomp/portal/private/portal_tools.db}"
DST="${BACKUP_DIR:-/var/backups/scarface}"
REMOTE="${BACKUP_REMOTE:-}"
KEEP="${BACKUP_KEEP:-48}"

log() { echo "[sqlite-backup] $*"; }

if [[ "${1:-}" == "--restore-test" ]]; then
  latest="$(ls -t "$DST"/portal_tools-*.db 2>/dev/null | head -1 || true)"
  [[ -n "${latest:-}" ]] || { log "нет бэкапов в $DST"; exit 1; }
  tmp="$(mktemp /tmp/scarface-restore-XXXX.db)"
  trap 'rm -f "$tmp"' EXIT
  cp "$latest" "$tmp"
  out="$(sqlite3 "$tmp" "PRAGMA integrity_check;")"
  log "restore-test $latest -> $out"
  [[ "$out" == "ok" ]] || { log "RESTORE FAILED"; exit 1; }
  log "RESTORE OK"
  exit 0
fi

[[ -f "$SRC" ]] || { log "нет живой базы $SRC — нечего бэкапить"; exit 1; }
mkdir -p "$DST"
command -v sqlite3 >/dev/null || { log "нет sqlite3: apt install -y sqlite3"; exit 1; }

ts="$(date -u +%Y%m%dT%H%M%SZ)"
tmpfile="$DST/.portal_tools-$ts.db.tmp"
final="$DST/portal_tools-$ts.db"

log "backup $SRC -> $final"
sqlite3 "$SRC" ".backup '$tmpfile'"
out="$(sqlite3 "$tmpfile" "PRAGMA integrity_check;")"
[[ "$out" == "ok" ]] || { log "integrity_check FAILED: $out"; rm -f "$tmpfile"; exit 1; }
mv "$tmpfile" "$final"
sha256sum "$final" | tee "$final.sha256" >/dev/null

# Ротация почасовых (держим KEEP штук).
# shellcheck disable=SC2012
ls -t "$DST"/portal_tools-*.db 2>/dev/null | tail -n +"$((KEEP + 1))" | xargs -r rm -f
ls -t "$DST"/portal_tools-*.db.sha256 2>/dev/null | tail -n +"$((KEEP + 1))" | xargs -r rm -f

# Наружу (опционально): rsync по ssh. Ключ — у юзера, запускающего бэкап, не в репо.
if [[ -n "$REMOTE" ]]; then
  log "push -> $REMOTE"
  rsync -a --timeout=60 "$final" "$final.sha256" "$REMOTE"
fi

log "OK: $final ($(du -h "$final" | cut -f1)), integrity ok"
