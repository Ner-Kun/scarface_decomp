# координатор на слабом VPS — развёртывание с нуля

Цель: один слабый VPS (1 vCPU / 1–2 ГБ RAM, Ubuntu 24.04 LTS) держит
`portal/decomp_portal_server.py` на `127.0.0.1:8085`, наружу — только 80/443
через reverse proxy с TLS. Всё ниже — новые файлы `docs/ops/`, код
`portal/` и `tools/` не трогается.

Связанные факты из кода (не дублировать в конфигах, только учитывать):

- Слушает `SCARFACE_HOST` (default `127.0.0.1`) + `SCARFACE_PORT` (default `8085`).
- Тело запроса до `MAX_BODY = 48 МБ` → лимит прокси ставим с запасом.
- SQLite `portal/private/portal_tools.db`, WAL, один писатель. Копировать
  файл живьём через `cp` нельзя — только `sqlite3 .backup`.
- PIN/токены — `portal/private/contributor_tokens.json` (argon2id/PBKDF2),
  в env их нет и быть не должно. Встроенный антибрут: 8 ошибок на handle —
  блок на 10 минут.

Выбор прокси: **Caddy — основной** (авто-HTTPS, меньше памяти и движений
на слабом VPS). **Nginx — запасной** (если уже стоит или нужен `limit_req`
из коробки). Ставить что-то одно.

## 0. Что нужно до старта

- Ubuntu 24.04 LTS, sudo-пользователь (не root).
- Домен, A/AAAA на IP VPS. Ниже `COORDINATOR_DOMAIN`, почта `ADMIN_EMAIL`
  (для Let's Encrypt).
- Открытая консоль провайдера (на случай потери SSH после харднинга).
- Слабая машина: сделай swap 1–2 ГБ, если его нет (иначе apt + python
  на 1 ГБ падают в OOM):

```bash
swapon --show
# если пусто:
sudo fallocate -l 2G /swapfile && sudo chmod 600 /swapfile \
  && sudo mkswap /swapfile && sudo swapon /swapfile \
  && echo '/swapfile none swap sw 0 0' | sudo tee -a /etc/fstab
```

## 1. Пользователь и каталоги

```bash
sudo useradd -r -m -s /usr/sbin/nologin scarface
sudo mkdir -p /opt/scarface_decomp /etc/scarface /var/backups/scarface
sudo chown scarface:scarface /opt/scarface_decomp /var/backups/scarface
sudo chmod 750 /etc/scarface
```

## 2. Код (без правок, только клон + venv)

```bash
sudo -u scarface git clone <repo-url> /opt/scarface_decomp
cd /opt/scarface_decomp
sudo -u scarface python3 -m venv portal/.venv
# колёса без setup-кода, как в START_PORTAL/start_portal.sh:
sudo -u scarface portal/.venv/bin/pip install --only-binary :all: -r portal/requirements.txt
```

## 3. Окружение (без секретов)

```bash
sudo cp docs/ops/env.example /etc/scarface/coordinator.env
sudo nano /etc/scarface/coordinator.env   # вписать домен, хост, порт, мейнтейнеров
sudo chmod 640 /etc/scarface/coordinator.env
sudo chown root:scarface /etc/scarface/coordinator.env
```

Проверка по скиллу secrets-management: в файле только плейсхолдеры,
PIN/токенов/ключей нет:

```bash
grep -rniE 'password|passwd|secret|api[_-]?key|token|BEGIN .*PRIVATE' docs/ops/env.example /etc/scarface/coordinator.env || echo "OK: секретов нет"
```

## 4. Systemd-юнит

```bash
sudo cp docs/ops/scarface-coordinator.service /etc/systemd/system/
sudo systemd-analyze verify scarface-coordinator.service
sudo systemctl daemon-reload
sudo systemctl enable --now scarface-coordinator.service
systemctl status scarface-coordinator.service --no-pager
curl -s -o /dev/null -w '%{http_code}\n' http://127.0.0.1:8085/
```

Юнит уже захарднен: отдельный юзер `scarface`, `NoNewPrivileges`,
`ProtectSystem=strict` + `ReadWritePaths` только на checkout,
`PrivateTmp`, сеть наружу открыта (нужна для decomp.me), сокрытие ядра.

## 5a. Прокси: Caddy (основной)

```bash
sudo apt install -y debian-keyring debian-archive-keyring apt-transport-https curl
curl -1sLf 'https://dl.cloudsmith.io/public/caddy/stable/gpg.key' | sudo gpg --dearmor -o /usr/share/keyrings/caddy-stable-archive-keyring.gpg
curl -1sLf 'https://dl.cloudsmith.io/public/caddy/stable/debian.deb.txt' | sudo tee /etc/apt/sources.list.d/caddy-stable.list
sudo apt update && sudo apt install -y caddy
sudo cp docs/ops/Caddyfile /etc/caddy/Caddyfile
sudo nano /etc/caddy/Caddyfile   # {$DOMAIN} и {$EMAIL}
sudo caddy validate --config /etc/caddy/Caddyfile --adapter caddyfile && sudo systemctl reload caddy
```

## 5b. Прокси: Nginx (запасной, вместо 5a)

```bash
sudo apt install -y nginx certbot python3-certbot-nginx
sudo cp docs/ops/nginx-scarface.conf /etc/nginx/sites-available/scarface
sudo nano /etc/nginx/sites-available/scarface   # COORDINATOR_DOMAIN
sudo ln -sf ../sites-available/scarface /etc/nginx/sites-enabled/scarface
sudo rm -f /etc/nginx/sites-enabled/default
sudo nginx -t && sudo systemctl reload nginx
sudo certbot --nginx -d COORDINATOR_DOMAIN --email ADMIN_EMAIL --agree-tos --non-interactive
```

## 6. Firewall + fail2ban

```bash
sudo bash docs/ops/ufw-fail2ban.sh
```

Скрипт идемпотентный: `ufw default deny incoming / allow outgoing`,
`limit 22/tcp`, `allow 80,443/tcp`, jail `sshd` + `nginx-limit-req`.
Свой jail — `docs/ops/fail2ban-jail.local` → `/etc/fail2ban/jail.d/scarface.local`.

## 7. SSH (по скиллу ssh-hardening: сначала доступ, потом лок)

1. Убедись, что вход по ключу работает в **второй** сессии.
2. Только потом:

```bash
sudo cp docs/ops/sshd-hardening.conf /etc/ssh/sshd_config.d/60-scarface.conf
sudo sshd -t && sudo systemctl reload ssh
```

3. Из второй сессии: новый логин по ключу проходит, `root` и пароль —
   нет. Старую сессию не закрывать до проверки.

## 8. Ядро/сеть (sysctl)

```bash
sudo cp docs/ops/sysctl-99-scarface.conf /etc/sysctl.d/99-scarface.conf
sudo sysctl --system
```

## 9. Автообновления

```bash
sudo bash docs/ops/unattended-upgrades-setup.sh
```

Только security-апдейты + очистка, ребут — вручную (координатор не должен
уходить в ребут ночью сам).

## 10. Бэкап SQLite (ежечасно) + проверка восстановления

```bash
sudo cp docs/ops/sqlite-backup.sh /usr/local/sbin/scarface-sqlite-backup.sh
sudo chmod 750 /usr/local/sbin/scarface-sqlite-backup.sh
sudo cp docs/ops/sqlite-backup.service docs/ops/sqlite-backup.timer /etc/systemd/system/
sudo nano /etc/systemd/system/sqlite-backup.service   # BACKUP_REMOTE, если есть куда лить наружу
sudo systemctl daemon-reload
sudo systemctl enable --now sqlite-backup.timer
# прогон вручную + drill восстановления:
sudo /usr/local/sbin/scarface-sqlite-backup.sh
ls -la /var/backups/scarface/
```

Скрипт делает `sqlite3 .backup` (WAL-сейф), `integrity_check` копии,
кладёт рядом sha256, чистит старые почасовые, при заданном `BACKUP_REMOTE`
доливает наружу через `rsync -e ssh`. Раз в месяц — drill: восстановить
копию во временный файл и прогнать `integrity_check` (команда в шапке скрипта).

## 10b. Бэкап логов (ежесуточно) + проверка по манифесту

Каталог логов — `portal/private/` в checkout: живой `portal.log`
(ротация по размеру: `SCARFACE_LOG_MAX_BYTES` × `SCARFACE_LOG_MAX_FILES`,
default 2 МБ × 5) и `portal-daily.log` (ротация в полночь,
`SCARFACE_LOG_KEEP_DAYS`, default 14 дней). Оба — JSON-строки, секреты
затираются в форматтере. Бэкап живые файлы не трогает — только закрытые
ротации (`portal.log.N`, `portal-daily.log.ГГГГ-ММ-ДД`).

```bash
sudo cp docs/ops/log-backup.sh /usr/local/sbin/scarface-log-backup.sh
sudo chmod 750 /usr/local/sbin/scarface-log-backup.sh
sudo cp docs/ops/log-backup.service docs/ops/log-backup.timer /etc/systemd/system/
sudo systemctl daemon-reload
sudo systemctl enable --now log-backup.timer
# прогон вручную + проверка по манифесту:
sudo /usr/local/sbin/scarface-log-backup.sh
ls -la /var/backups/scarface/logs/
sudo /usr/local/sbin/scarface-log-backup.sh --verify
```

Прогон кладёт файлы в `/var/backups/scarface/logs/<UTC-метка>/` +
`MANIFEST.sha256` в нём, старые прогоны чистит (держит
`LOG_BACKUP_KEEP_DAYS` суток), при заданном remote доливает наружу.
`--dry-run` — показать, что скопировал бы; `--verify` — перепроверить
последний прогон по манифесту.

## 11. Чеклист go-live

- [ ] `curl -I https://COORDINATOR_DOMAIN/` — один `strict-transport-security`, без версии сервера.
- [ ] `curl -k --resolve fake.invalid:443:127.0.0.1 https://fake.invalid/` — чужой Host не ведёт в портал (444 / reject).
- [ ] `nginx -t` / `caddy validate` — чисто.
- [ ] `sudo ufw status verbose` — deny incoming, открыты только 22/80/443.
- [ ] `sudo fail2ban-client status` — jail'ы up.
- [ ] `loginctl`, `systemctl is-active scarface-coordinator` — active.
- [ ] Бэкап-артефакт свежий, `integrity_check ok`.
- [ ] Бэкап логов свежий (`/var/backups/scarface/logs/`), `--verify` зелёный.
- [ ] Греп секретов по `docs/ops/` пуст (команда ниже).

## 12. Операционка

```bash
journalctl -u scarface-coordinator -f        # логи
journalctl -u sqlite-backup.service --since today
journalctl -u log-backup.service --since today
sudo systemctl reload scarface-coordinator   # после смены env
cd /opt/scarface_decomp && sudo -u scarface git pull --ff-only && sudo systemctl restart scarface-coordinator
```

Откат: предыдущий коммит checkout + restart; данные — из `/var/backups/scarface/`.

## Проверка «секретов в файлах нет»

```bash
grep -rniE 'password|passwd|secret|api[_-]?key|BEGIN .*PRIVATE|ghp_|github_pat' docs/ops/ || echo "OK: секретов нет"
```

## Маппинг на скиллы-чеклист

- `secrets-management`: секреты только в env 640 + `portal/private/` 700, шаблон без значений, ротация = смена PIN через портал.
- `security-and-hardening`: proxy наружу, портал на loopback, заголовки, лимиты, `MAX_BODY` учтён, бэкенд-баннеры спрятаны.
- `linux-hardening`: ufw, sysctl, fail2ban, unattended-upgrades, отдельный юзер.
- `ssh-hardening`: ключи, без root/пароля, проверка вторым логином.
- `docker-security-guide`: деплой bare-metal (не docker) — осознанно: на слабом VPS лишний слой не нужен; если позже в контейнер — non-root, read-only FS, без `--privileged`, секреты файлом.
- `aegis-tls-proxy`: TLS 1.2+, Mozilla intermediate, HSTS staged (старт 300с), catch-all 444, ACME carve-out, `X-Forwarded-*` только с loopback-апстрима.
