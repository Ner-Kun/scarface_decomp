#!/usr/bin/env bash
# Суточный бэкап закрытых ротаций лога портала + sha256-манифест.
# Живые файлы (portal.log, portal-daily.log) НЕ копируем — они дописываются;
# забираем только закрытые: portal.log.N и portal-daily.log.ГГГГ-ММ-ДД.
# Каталог бэкапа — тот же, что у sqlite-бэкапа (BACKUP_DIR), подпапка logs/.
# Запуск вручную: sudo /usr/local/sbin/scarface-log-backup.sh [--dry-run] [--verify]
set -euo pipefail

SRC_DIR="${LOG_BACKUP_SRC:-/opt/scarface_decomp/portal/private}"
DST="${BACKUP_DIR:-/var/backups/scarface}"
KEEP_DAYS="${LOG_BACKUP_KEEP_DAYS:-14}"
REMOTE="${LOG_BACKUP_REMOTE:-${BACKUP_REMOTE:-}}"

log() { echo "[log-backup] $*"; }

DRY=0
VERIFY=0
for a in "$@"; do
  case "$a" in
    --dry-run) DRY=1 ;;
    --verify) VERIFY=1 ;;
    *) log "неизвестный флаг: $a"; exit 2 ;;
  esac
done

[[ "$KEEP_DAYS" =~ ^[0-9]+$ ]] || { log "LOG_BACKUP_KEEP_DAYS кривой: $KEEP_DAYS"; exit 2; }
KEEP_DAYS=$(( KEEP_DAYS < 1 ? 1 : (KEEP_DAYS > 90 ? 90 : KEEP_DAYS) ))

if [[ "$VERIFY" == 1 ]]; then
  latest="$(ls -td "$DST"/logs/*/ 2>/dev/null | head -1 || true)"
  [[ -n "${latest:-}" ]] || { log "нет бэкапов в $DST/logs"; exit 1; }
  [[ -f "$latest/MANIFEST.sha256" ]] || { log "нет манифеста в $latest"; exit 1; }
  (cd "$latest" && sha256sum -c MANIFEST.sha256)
  log "VERIFY OK: $latest"
  exit 0
fi

# Закрытые ротации: size-хвосты и суточные архивы. Живого portal*.log тут нет.
mapfile -t files < <(
  find "$SRC_DIR" -maxdepth 1 -type f \( \
    -name 'portal.log.[0-9]*' -o \
    -name 'portal-daily.log.[0-9][0-9][0-9][0-9]-[0-9][0-9]-[0-9][0-9]' \
  \) 2>/dev/null | sort || true
)
[[ "${#files[@]}" -gt 0 ]] || { log "закрытых ротаций в $SRC_DIR нет — нечего бэкапить"; exit 0; }

ts="$(date -u +%Y%m%dT%H%M%SZ)"
rundir="$DST/logs/$ts"

if [[ "$DRY" == 1 ]]; then
  log "dry-run: скопировал бы ${#files[@]} файл(а) в $rundir/"
  printf '  %s\n' "${files[@]}"
  exit 0
fi

mkdir -p "$rundir"
for f in "${files[@]}"; do
  cp -p "$f" "$rundir/"
done
(cd "$rundir" && sha256sum ./* | grep -v MANIFEST > MANIFEST.sha256)
log "backup ${#files[@]} файл(а) -> $rundir/"

# Ротация старых прогонов (держим KEEP_DAYS суток).
# shellcheck disable=SC2012
ls -td "$DST"/logs/*/ 2>/dev/null | tail -n +"$((KEEP_DAYS + 1))" | xargs -r rm -rf
# На всякий случай — совсем старые по mtime (если часы прыгали).
find "$DST/logs" -mindepth 1 -maxdepth 1 -type d -mtime "+$((KEEP_DAYS - 1))" -exec rm -rf {} +

# Наружу (опционально): тот же remote, что у sqlite, если свой не задан.
if [[ -n "$REMOTE" ]]; then
  log "push -> $REMOTE"
  rsync -a --timeout=60 "$rundir/" "$REMOTE/logs/$ts/"
fi

log "OK: $rundir ($(du -sh "$rundir" | cut -f1))"
