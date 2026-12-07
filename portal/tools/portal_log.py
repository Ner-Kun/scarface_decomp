"""Portal logging: JSON lines for files/prod, rich colors for dev console.

Style follows Zhenya's own loggers (F:/Dev_My/543/omni_trans_core/logger.py):
RichHandler with the same theme for the console. Files always get JSON.

Env:
    SCARFACE_ENV        dev (default) or prod. dev -> DEBUG + rich console,
                        prod -> INFO + JSON to stdout.
    SCARFACE_LOG_LEVEL  override, e.g. DEBUG/INFO/WARNING.
    SCARFACE_LOG_FILE   file log path (the server passes private/portal.log).
    SCARFACE_LOG_MAX_BYTES  size rotation threshold (default 2 MiB).
    SCARFACE_LOG_MAX_FILES  size-rotated copies kept (default 5).
    SCARFACE_LOG_DAILY  1 (default) adds a midnight-rotated file
                        <stem>-daily<suffix> next to the main one.
    SCARFACE_LOG_KEEP_DAYS  daily files kept (default 14).

Every record carries: timestamp/level/message/service/version/request_id/
user/fn_id/episode_id/latency_ms. request_id flows through a contextvar,
so each HTTP thread sets it once and every later log line has it.

Secrets (Authorization/PIN/webhook URLs) are redacted in the formatter,
so a token can never reach a log line. See test_token_not_logged().
"""

from __future__ import annotations

import atexit
import contextvars
import datetime as dt
import json
import logging
import logging.handlers
import os
import re
import secrets
import sys
from pathlib import Path
from queue import Queue
from typing import Any, Optional

SERVICE = "scarface-portal"
VERSION = os.environ.get("PORTAL_VERSION", "dev")

_request_id: contextvars.ContextVar[str] = contextvars.ContextVar(
    "portal_request_id", default=""
)
_user: contextvars.ContextVar[str] = contextvars.ContextVar("portal_user", default="")
_fn_id: contextvars.ContextVar[str] = contextvars.ContextVar("portal_fn_id", default="")
_episode_id: contextvars.ContextVar[str] = contextvars.ContextVar(
    "portal_episode_id", default=""
)


def new_request_id() -> str:
    """Short random id; honors an incoming X-Request-ID when it looks sane."""
    return "req_" + secrets.token_hex(8)


def coerce_request_id(incoming: str | None) -> str:
    v = (incoming or "").strip()
    if v and len(v) <= 64 and re.fullmatch(r"[A-Za-z0-9_.\-]+", v):
        return v
    return new_request_id()


def set_request_context(
    request_id: str | None = None,
    user: str | None = None,
    fn_id: str | None = None,
    episode_id: str | None = None,
) -> None:
    if request_id is not None:
        _request_id.set(request_id)
    if user is not None:
        _user.set(user)
    if fn_id is not None:
        _fn_id.set(fn_id)
    if episode_id is not None:
        _episode_id.set(episode_id)


def get_request_id() -> str:
    return _request_id.get()


# ---------------------------------------------------------------- redact

#: (pattern, replacement) — applied in order to every formatted message.
REDACT_RULES = [
    # Authorization: Bearer <token> / "Authorization": "Bearer ..."
    (
        re.compile(
            r"(?i)(authorization['\"]?\s*[:=]\s*['\"]?)(Bearer\s+)?[A-Za-z0-9\-._~+/=]{8,}['\"]?"
        ),
        r"\1\2[REDACTED]",
    ),
    (re.compile(r"(Bearer\s+)[A-Za-z0-9\-._~+/=]{8,}"), r"\1[REDACTED]"),
    # JSON-ish secrets: "pin": "...", "password": "...", "token": "...", "claim_token": ...
    # Bare "token" is covered too (a "token": "<raw key>" line must never reach the log);
    # claim_token/auth_token stay first so they keep their full-name match.
    (
        re.compile(
            r"(?i)(\"?(?:pin|password|passwd|secret|api[_-]?key|auth[_-]?token|claim_token|token|webhook)\"?\s*[:=]\s*['\"]?)[^'\",\s}]+(['\"]?)"
        ),
        r"\1[REDACTED]\2",
    ),
    # query/form/body secrets: pin=..., token=... (bare or after ?/&)
    (
        re.compile(r"(?i)([?&](?:pin|token|password|secret)=)[^&\s;,}]+"),
        r"\1[REDACTED]",
    ),
    (
        re.compile(
            r"(?i)\b(pin|password|passwd|secret|token|claim_token)(\s*=\s*)[^\s;,}]+"
        ),
        r"\1\2[REDACTED]",
    ),
    # Discord webhook URLs carry the token in the path
    (re.compile(r"(discord\.com/api/webhooks/)\S+"), r"\1[REDACTED]"),
]


def redact_text(s: str) -> str:
    for pat, repl in REDACT_RULES:
        s = pat.sub(repl, s)
    return s


def test_token_not_logged() -> None:
    """Fails loudly if a secret survives redaction. Run from smoke, not pytest."""
    samples = [
        "Authorization: Bearer abcdef1234567890",
        '{"user": "bob", "pin": "s3cr3t-pin-value"}',
        "login pin=s3cr3t-pin-value failed",
        "POST https://discord.com/api/webhooks/123456/abcdef-token-here",
        '{"claim_token": "xyz-789-secret", "ok": true}',
        "Authorization: Bearer eyJhbGciOiJIUzI1NiJ9.payload.sig",
    ]
    for s in samples:
        out = redact_text(s)
        for secret in (
            "s3cr3t-pin-value",
            "abcdef1234567890",
            "abcdef-token-here",
            "xyz-789-secret",
            "eyJhbGciOiJIUzI1NiJ9",
        ):
            assert secret not in out, f"secret leaked through redact: {out!r}"
        assert "[REDACTED]" in out, f"nothing redacted: {out!r}"


# ------------------------------------------------------------ formatting


class ContextFilter(logging.Filter):
    """Fills the standard fields from contextvars unless set per-record."""

    def filter(self, record: logging.LogRecord) -> bool:
        record.request_id = getattr(record, "request_id", "") or _request_id.get()
        record.user = getattr(record, "user", "") or _user.get()
        record.fn_id = getattr(record, "fn_id", "") or _fn_id.get()
        record.episode_id = getattr(record, "episode_id", "") or _episode_id.get()
        if not hasattr(record, "latency_ms"):
            record.latency_ms = ""
        return True


class JSONFormatter(logging.Formatter):
    """One JSON object per line: timestamp/level/message/service/version/..."""

    def format(self, record: logging.LogRecord) -> str:
        msg = redact_text(record.getMessage())
        if record.exc_info:
            msg += "\n" + redact_text(self.formatException(record.exc_info))
        obj = {
            "timestamp": dt.datetime.fromtimestamp(record.created, tz=dt.timezone.utc)
            .astimezone()
            .isoformat(),
            "level": record.levelname,
            "message": msg,
            "service": SERVICE,
            "version": VERSION,
            "request_id": getattr(record, "request_id", ""),
            "user": getattr(record, "user", ""),
            "fn_id": getattr(record, "fn_id", ""),
            "episode_id": getattr(record, "episode_id", ""),
            "latency_ms": getattr(record, "latency_ms", ""),
            "logger": record.name,
        }
        return json.dumps(obj, ensure_ascii=False)


# Same look as Zhenya's loggers: colored time, blue info, magenta warn, red errors.
_RICH_THEME = {
    "log.time": "#29e97c",
    "logging.level.debug": "#11d9e7",
    "logging.level.info": "#0505f3",
    "logging.level.warning": "bold #FF00FF",
    "logging.level.error": "bold #FF0000",
    "logging.level.critical": "bold #FA8072",
}


def _file_level(level: int, env: str) -> int:
    return min(level, logging.INFO) if env == "dev" else level


def _file_handlers(log_file: str | Path, level: int, env: str) -> list[logging.Handler]:
    """Size rotation + midnight rotation (14 days by default).

    Two files, never the same path: <stem>.log rotates by size
    (SCARFACE_LOG_MAX_BYTES x SCARFACE_LOG_MAX_FILES), <stem>-daily.log
    rotates at midnight and keeps SCARFACE_LOG_KEEP_DAYS days. Both get
    the same JSON records, so the daily set is a complete archive and
    the size set is the recent tail. docs/ops/log-backup.sh copies only
    the closed rotations, never the live files.
    """
    try:
        max_bytes = int(os.environ.get("SCARFACE_LOG_MAX_BYTES", str(2 * 1024 * 1024)))
    except ValueError:
        max_bytes = 2 * 1024 * 1024
    try:
        max_files = int(os.environ.get("SCARFACE_LOG_MAX_FILES", "5"))
    except ValueError:
        max_files = 5
    max_bytes = max(256 * 1024, max_bytes)
    max_files = max(1, min(max_files, 50))

    handlers: list[logging.Handler] = []
    size_h = logging.handlers.RotatingFileHandler(
        str(log_file), maxBytes=max_bytes, backupCount=max_files, encoding="utf-8"
    )
    size_h.setFormatter(JSONFormatter())
    size_h.setLevel(_file_level(level, env))
    handlers.append(size_h)

    if os.environ.get("SCARFACE_LOG_DAILY", "1").strip().lower() not in (
        "0",
        "no",
        "false",
    ):
        try:
            keep_days = int(os.environ.get("SCARFACE_LOG_KEEP_DAYS", "14"))
        except ValueError:
            keep_days = 14
        keep_days = max(1, min(keep_days, 90))
        base = Path(log_file)
        daily = base.with_name(f"{base.stem}-daily{base.suffix}")
        daily_h = logging.handlers.TimedRotatingFileHandler(
            str(daily),
            when="midnight",
            interval=1,
            backupCount=keep_days,
            encoding="utf-8",
        )
        daily_h.setFormatter(JSONFormatter())
        daily_h.setLevel(_file_level(level, env))
        # Suffix like the stock handler's, but ISO dates sort and read better.
        daily_h.suffix = "%Y-%m-%d"
        handlers.append(daily_h)
    return handlers


def _console_handler(level: int) -> logging.Handler:
    try:
        from rich.console import Console
        from rich.logging import RichHandler
        from rich.theme import Theme

        return RichHandler(
            console=Console(theme=Theme(_RICH_THEME), legacy_windows=False),
            rich_tracebacks=True,
            show_path=False,
            log_time_format="[%Y-%m-%d %H:%M:%S.%f]",
            level=level,
        )
    except ImportError:  # rich is dev-only; prod/contributor machines log plain
        h = logging.StreamHandler(sys.stdout)
        h.setFormatter(
            logging.Formatter(
                "%(asctime)s %(levelname)-5s [%(request_id)s] %(message)s"
            )
        )
        h.setLevel(level)
        return h


_LISTENER: Any = None


def setup_logging(
    log_file: str | Path | None = None, service: str = SERVICE
) -> logging.Logger:
    """Configure the 'portal' logger once. Safe to call twice (keeps the first)."""
    global _LISTENER, SERVICE
    SERVICE = service
    logger = logging.getLogger("portal")
    if getattr(logger, "_portal_configured", False):
        return logger
    env = os.environ.get("SCARFACE_ENV", "dev").strip().lower()
    if env in ("production", "prod"):
        env = "prod"
    else:
        env = "dev"
    level_name = os.environ.get("SCARFACE_LOG_LEVEL", "").strip().upper()
    level = getattr(logging, level_name, None) if level_name else None
    if not isinstance(level, int):
        level = logging.INFO if env == "prod" else logging.DEBUG

    q: Queue = Queue(-1)
    handlers: list[logging.Handler] = []
    if env == "dev":
        handlers.append(_console_handler(level))
    else:
        out = logging.StreamHandler(sys.stdout)
        out.setFormatter(JSONFormatter())
        out.setLevel(level)
        handlers.append(out)
    if log_file:
        handlers.extend(_file_handlers(log_file, level, env))
    listener = logging.handlers.QueueListener(q, *handlers, respect_handler_level=True)
    listener.start()
    _LISTENER = listener
    atexit.register(listener.stop)

    logger.handlers.clear()
    logger.addFilter(ContextFilter())
    logger.addHandler(logging.handlers.QueueHandler(q))
    logger.setLevel(logging.DEBUG)  # levels are enforced by the real handlers
    logger.propagate = False
    logger._portal_configured = True  # type: ignore[attr-defined]
    return logger


def get_logger(name: str = "portal") -> logging.Logger:
    """Logger that carries the standard fields. setup_logging() in main()."""
    lg = logging.getLogger(name if name != "portal" else "portal")
    if not any(isinstance(f, ContextFilter) for f in lg.filters):
        lg.addFilter(ContextFilter())
    return lg


def log_access(
    logger: logging.Logger,
    method: str,
    path: str,
    status: int,
    latency_ms: float,
    **extra: Any,
) -> None:
    """One line per request boundary: method/path/status/latency."""
    logger.info(
        "%s %s -> %d (%.1f ms)",
        method,
        path.split("?", 1)[0],
        status,
        latency_ms,
        extra={"latency_ms": round(latency_ms, 1), **extra},
    )
