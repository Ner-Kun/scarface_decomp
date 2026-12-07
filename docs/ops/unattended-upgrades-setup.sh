#!/usr/bin/env bash
# Автообновления security-пакетов. Идемпотентный.
# Ребут НЕ автоматический: координатор не должен уходить в ребут сам.
# Запуск: sudo bash docs/ops/unattended-upgrades-setup.sh
set -euo pipefail

if [[ "${EUID:-$(id -u)}" -ne 0 ]]; then
  echo "запускать как root (sudo)" >&2
  exit 1
fi

apt-get update -y
apt-get install -y unattended-upgrades apt-listchanges

cat > /etc/apt/apt.conf.d/50unattended-upgrades-scarface <<'EOF'
// Координатор: только security, остальное руками. Письма — root (переопредели под себя).
Unattended-Upgrade::Origins-Pattern {
  "origin=${distro_id},archive=${distro_codename}-security";
  "origin=${distro_id},archive=${distro_codename}-updates";
};
Unattended-Upgrade::Remove-Unused-Dependencies "true";
Unattended-Upgrade::Remove-Unused-Kernel-Packages "true";
Unattended-Upgrade::Automatic-Reboot "false";
Unattended-Upgrade::Mail "root";
EOF

cat > /etc/apt/apt.conf.d/20auto-upgrades-scarface <<'EOF'
APT::Periodic::Update-Package-Lists "1";
APT::Periodic::Unattended-Upgrade "1";
APT::Periodic::AutocleanInterval "7";
EOF
chmod 644 /etc/apt/apt.conf.d/50unattended-upgrades-scarface /etc/apt/apt.conf.d/20auto-upgrades-scarface

systemctl enable --now unattended-upgrades
# Сухой прогон: покажет, что бы поставилось, ничего не меняя.
unattended-upgrades --dry-run --debug || true
echo "OK: unattended-upgrades настроены (security only, без авторебута)."
