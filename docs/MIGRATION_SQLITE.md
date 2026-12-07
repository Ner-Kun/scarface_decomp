# SQLite становится источником правды: ранбук миграции

Одна команда переносит все JSON-источники в `portal/private/portal_tools.db`
(схема v7). JSON-файлы остаются на диске как сгенерированные вью и откат,
ни один не удаляется и не переписывается миграцией.

## Что куда едет

| JSON                                         | Таблица                                  | Примечание                                                                                      |
| -------------------------------------------- | ---------------------------------------- | ----------------------------------------------------------------------------------------------- |
| `reports/verified_registry.json` → `entries` | `registry_entries`                       | одна строка на ключ `bin:0xVA`, entry как компактный JSON                                       |
| `reports/names.json`                         | `names` + `users` + `handle_aliases`     | через логику `migrate_names.py`, `decorated`/`type`/офсеты в `subkey`                           |
| `reports/task_progress_state.json`           | `task_progress`                          | оверлей клеймов и best-попыток, поверх пересобранной очереди                                    |
| `reports/queue_exclusions.json`              | `exclusions`                             | `library`/`bink` → `lib`, `protection` → `lib` пока нет protection-removed копии, иначе пропуск |
| `reports/reopened_matches.json`              | `reopened_matches`                       | весь match целиком в `entry_json` (`was` не теряется)                                           |
| `reports/decomp_audit_log.json`              | `audit_log`                              | вся entry целиком в `entry_json`, вид — новейшие 250                                            |
| `reports/contributor_aliases.json`           | `contributor_aliases` + `handle_aliases` | дословно `alias → canonical`                                                                    |

НЕ едут: `full_remaining_queue.json` (пересобирается из файлов игры +
реестр + exclusions через `queue_builder`, детерминированно), `binaries/`
(2.4 ГБ), `reconstructed_src/` (128 МБ), `contributor_tokens.json`
(PIN-хэши остаются в файле, в БД только SHA-256 Bearer).

## Когда store становится источником (флаг, а не эвристика)

Сервер читает из SQLite только когда в `meta` стоит `sotr_migrated=1`.
Ставит его скрипт миграции — один раз, в конце чистого полного backfill
(`losses=0`, не dry-run/verify-only). До этого каждый read идёт из JSON,
байт-в-байт как раньше, даже если в БД уже лежат строки старого
runtime-зеркала. `SCARFACE_LEGACY=1` форсит JSON всегда, флаг игнорируется.
Записи в store идут best-effort всегда (зеркало греется заранее) и на
ответы не влияют, пока флаг не стоит.

Откат без бэкапа БД: `sqlite3 portal/private/portal_tools.db "DELETE FROM meta WHERE key='sotr_migrated'"`.

## Чистый сервер (данных ещё нет)

```bash
python portal/scripts/migrate_json_to_sqlite.py --verify-only
# TOTAL losses=0 не выйдет — базы нет, это нормально: отчёт покажет пустые
# db_rows и db_missing: true. verify-only никогда ничего не пишет: на
# отсутствующей базе сверка идёт по временной копии в TEMP, файл БД
# не создаётся (раньше создавал пустой ~311 КБ как побочный эффект
# schema init — исправлено).

python portal/scripts/migrate_json_to_sqlite.py --dry-run   # клон БД, ничего не пишет
python portal/scripts/migrate_json_to_sqlite.py             # backfill + verify, losses=0
# первая запись создаёт portal/private/portal_tools.db через schema init
# (пустая v7 — ~311 КБ), дальше только upsert'ы
python -m pytest portal/tests/test_sqlite_source_of_truth.py -q
```

## Сервер с данными (боевой)

```bash
# 1. Бэкап: БД и JSON одним движением
sqlite3 portal/private/portal_tools.db ".backup 'portal/private/portal_tools.bak.db'"
cp reports/verified_registry.json /backup/ && cp reports/names.json /backup/ && cp reports/decomp_audit_log.json /backup/
# без sqlite3 CLI тот же бэкап:
python -c "import sqlite3;src=sqlite3.connect('portal/private/portal_tools.db');dst=sqlite3.connect('portal/private/portal_tools.bak.db');src.backup(dst)"

# 2. Проверка без записи
python portal/scripts/migrate_json_to_sqlite.py --dry-run --json > /tmp/mig_dry.json
python -c "import json;d=json.load(open('/tmp/mig_dry.json'));print(d['losses'],d['ok'])"
# Как читать verify-only ДО миграции (пример с основной БД, это норма):
#   names/reopened/audit/aliases/overlay: losses == json_rows (таблицы пустые)
#   registry: losses=0, extras=91 (85 withdrawn лежат в зеркале + 6 матчей
#     новее JSON-вью), hash=False; exclusions: losses=0 (сервер синкает
#     их при каждом старте и без миграции)
# Паниковать не надо: losses по registry обязан быть 0, extras — нет.

# 3. Заливка
python portal/scripts/migrate_json_to_sqlite.py --json > /tmp/mig.json
python -c "import json;d=json.load(open('/tmp/mig.json'));print(d['losses'],d['ok'])"
# ждать: losses 0, ok true, flag_set true, pruned_withdrawn 85,
# kept_rematched 10 (protection-матчи, перезаписанные с unprotected-копии,
# остаются verified — то же правило, что в check_repo.withdrawn_matches);
# отчёт даёт counts/hash_match по каждому источнику.
# Повторный --verify-only после заливки: losses 0 везде, extras 0 везде,
# кроме registry extras=6 (матчи новее JSON-вью; уйдут при первом flush),
# hash=False по registry — норма, пока вью не пересобрано.

# 4. Сверка /api/state: тело до и после обязано совпасть байт-в-байт.
# Размер сам по себе не эталон (audit_log растёт со временем): сверяй
# до/после в своём чекауте; в нашем было 23 118 727 B, 17 ключей.
curl -s http://127.0.0.1:8085/api/state -o /tmp/state_after.bin
cmp /tmp/state_before.bin /tmp/state_after.bin && echo STATE-IDENTICAL

# 5. Тесты и паритет
python -m pytest portal/tests/test_state_cache.py portal/tests/test_flask_api.py \
  portal/tests/test_server_unit.py portal/tests/test_web_security.py \
  portal/tests/test_shared_claims.py portal/tests/test_runtime_wave3.py \
  portal/tests/test_verify_jobs.py -q
python portal/flask_app/parity_harness.py   # 13/13 MATCH по статическим маршрутам
# (в чекауте без файлов игры: claims-сценарий скипается — в очереди нет
# UNCLAIMED; полный прогон всех 56 маршрутов сервера — только на машине
# с файлами игры)
```

## Откат

```bash
SCARFACE_LEGACY=1 python portal/flask_server.py   # сервер читает только JSON, байт-в-байт как раньше
# или восстановить БД из бэкапа:
sqlite3 portal/private/portal_tools.db ".restore 'portal/private/portal_tools.bak.db'"
```

`SCARFACE_LEGACY=1` — полное поведение до миграции: реестр, оверлей,
аудит, имена, очередь, reopened и алиасы читаются из JSON, записи в store
не идут.

## Что теряется (честно)

- Порядок ключей внутри JSON-вью после перезаписи — по алфавиту строк,
  как раньше (`write_json` не менялся).
- `audit_log` видом отдаёт новейшие 250, как файл; старые записи живут
  только в таблице (вид — те же 250, байт-в-байт).
- Очередь не мигрирует: после заливки нужен один пересбор очереди
  (`queue_builder`) на машине с файлами игры; без них очередь пуста —
  так было и до миграции.
- PIN-хэши в SQLite не едут никогда (только Bearer SHA-256).

## Инварианты, которые держит код

- WAL + `busy_timeout=5000` + один writer (`WriterQueue`) + короткие
  транзакции: конкурентные читатели под waitress не ловят `SQLITE_BUSY`.
- Миграция идемпотентна: повтор не меняет наблюдаемое состояние,
  `--verify-only` и `--dry-run` ничего не пишут (verify-only не создаёт
  даже файл БД — сверка идёт по временной копии), первая запись
  инициализирует схему v7 (~311 КБ пустая).
- Поведение `verify.py` и побайтовые сравнения с `cl.exe` не тронуты:
  поменялись только пути чтения реестра/имён/очереди (store-first,
  JSON-fallback), не сам чекер.
