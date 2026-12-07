#!/usr/bin/env bash
# ufw + fail2ban для координатора. Идемпотентный, можно гонять повторно.
# Запуск: sudo bash docs/ops/ufw-fail2ban.sh
# Рядом должен лежать fail2ban-jail.local (кладётся в /etc/fail2ban/jail.d/scarface.local).
set -euo pipefail

SCRIPT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"

if [[ "${EUID:-$(id -u)}" -ne 0 ]]; then
  echo "запускать как root (sudo)" >&2
  exit 1
fi

# --- UFW (linux-hardening: deny-in / allow-out) ---
apt-get update -y
apt-get install -y ufw fail2ban

ufw --force reset >/dev/null
ufw default deny incoming
ufw default allow outgoing
ufw limit 22/tcp comment 'ssh with rate-limit'
ufw allow 80/tcp comment 'http (redirect + acme)'
ufw allow 443/tcp comment 'https coordinator'
ufw --force enable
ufw status verbose

# --- fail2ban: sshd всегда, nginx-лимиты если nginx стоит ---
cp "$SCRIPT_DIR/fail2ban-jail.local" /etc/fail2ban/jail.d/scarface.local
chmod 644 /etc/fail2ban/jail.d/scarface.local
if ! command -v nginx >/dev/null 2>&1; then
  # nginx-вариант не выбран (стоим за Caddy): его jail отключаем, sshd остаётся.
  echo -e '\n[nginx-limit-req]\nenabled = false' >> /etc/fail2ban/jail.d/scarface.local
fi
fail2ban-client ping
systemctl enable --now fail2ban
fail2ban-client reload
sleep 2
fail2ban-client status
echo "OK: ufw + fail2ban настроены. Проверь: ufw status verbose && fail2ban-client status"
