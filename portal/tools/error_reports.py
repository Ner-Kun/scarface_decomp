"""Error reports: when the portal breaks, a report the person can send in one click.

Nothing is sent by the portal itself. When something goes wrong (a request the server could not
finish, or a script error on the page) the portal:

* writes the report to a log on this computer (`portal/private/portal_errors.log`, never committed),
* takes folder names and the user's name out of it,
* gives the page a ready-made GitHub issue (title and text filled in) and a search link, so the
  person can see whether it is already reported and, if not, press Submit under their own account.

A report has a short id made from the kind of error and where in the portal's code it happened, not
from the message or line numbers, so the same bug gets the same id on every computer and after small
edits. That id is in the issue's title, which is how duplicates are found.
"""
from __future__ import annotations

import collections
import datetime as dt
import hashlib
import json
import os
import platform
import re
import sys
import threading
import traceback
import urllib.parse
from pathlib import Path
from typing import List, Optional

ROOT = Path(__file__).resolve().parents[2]
REPO_URL = "https://github.com/scarface-decomp/scarface_decomp"
KEEP = 20                       # the most recent reports the page can ask for
DETAIL_IN_ISSUE = 2800          # characters of detail in the issue link (a link has a length limit)
LOG_LIMIT = 512 * 1024          # the log starts over when it gets this big

_LOCK = threading.Lock()
_RECENT: "collections.deque[dict]" = collections.deque(maxlen=KEEP)

# Never worth a report: the browser went away, or the person stopped the portal.
QUIET = (BrokenPipeError, ConnectionResetError, ConnectionAbortedError, KeyboardInterrupt, SystemExit)


def redact(text: str, root: Path = ROOT) -> str:
    """No folders of this computer, no user name, no PIN or key in what leaves it."""
    out = str(text or "")
    for base in (str(root), str(root).replace("\\", "/"), str(root).replace("/", "\\")):
        if len(base) > 3:
            out = out.replace(base, "<project>")
    home = str(Path.home())
    for base in (home, home.replace("\\", "/"), home.replace("/", "\\")):
        if len(base) > 3:
            out = out.replace(base, "~")
    user = os.environ.get("USERNAME") or os.environ.get("USER") or ""
    if len(user) >= 3:
        out = re.sub(re.escape(user), "<user>", out, flags=re.IGNORECASE)
    # "pin": "…", api_key=…, Authorization: Bearer …
    out = re.sub(r'(?i)("?(?:pin|password|api[_-]?key|token|secret|authorization)"?\s*[:=]\s*)("[^"]*"|\S+)',
                 r"\1<removed>", out)
    out = re.sub(r"(?i)\b(bearer|sk-[a-z]*-?)[A-Za-z0-9_\-\.]{12,}", "<removed>", out)
    return out


def fingerprint(kind: str, frames: List[str]) -> str:
    """Eight hex digits from the kind of error and the portal functions it passed through."""
    key = kind + "|" + "|".join(frames[-4:])
    return hashlib.sha1(key.encode("utf-8", "replace")).hexdigest()[:8]


def _frames_of(exc: BaseException) -> List[str]:
    """'file.py:function' for each step inside the project, oldest first (no line numbers)."""
    out = []
    for f in traceback.extract_tb(exc.__traceback__):
        name = Path(f.filename).name
        if "site-packages" in f.filename or name in ("socketserver.py", "server.py", "threading.py"):
            continue
        out.append(f"{name}:{f.name}")
    return out


def _js_frames(stack: str) -> List[str]:
    """Function names from a browser stack, without addresses, line or column numbers."""
    out = []
    for line in str(stack or "").splitlines():
        m = re.search(r"\bat\s+([\w$.<>]+)", line) or re.match(r"\s*([\w$.<>]+)@", line)
        if m:
            out.append(m.group(1))
    return out[:6][::-1]


def environment(version: Optional[str]) -> str:
    return (f"portal {version or 'unknown version'} · Python {sys.version_info[0]}.{sys.version_info[1]}."
            f"{sys.version_info[2]} · {platform.system()} {platform.release()}")


def issue_text(report: dict) -> str:
    detail = report["detail"]
    if len(detail) > DETAIL_IN_ISSUE:
        detail = "… (the start is in portal/private/portal_errors.log)\n" + detail[-DETAIL_IN_ISSUE:]
    return (f"**What were you doing when it happened?**\n(one line from you, please)\n\n"
            f"**Error** `{report['id']}`\n{report['summary']}\n\n"
            f"**Where:** {report['where']}\n"
            f"**Setup:** {report['setup']}\n\n"
            f"<details><summary>Details</summary>\n\n```\n{detail}\n```\n\n</details>\n\n"
            f"_Made by the portal's Report button. Folder names and the user name were taken out._")


def links(report: dict, repo_url: str = REPO_URL) -> dict:
    base = (repo_url or REPO_URL).rstrip("/")
    title = f"[portal {report['id']}] {report['summary']}"[:120]
    query = urllib.parse.urlencode({"title": title, "body": issue_text(report)})
    search = urllib.parse.urlencode({"q": f"is:issue {report['id']}"})
    return {"issue_url": f"{base}/issues/new?{query}", "search_url": f"{base}/issues?{search}"}


def _keep(report: dict, log: Optional[Path]) -> dict:
    with _LOCK:
        for old in _RECENT:                      # the same bug again: count it, don't pile up copies
            if old["id"] == report["id"]:
                old["times"] = old.get("times", 1) + 1
                old["when"] = report["when"]
                return old
        report["times"] = 1
        _RECENT.append(report)
        if log is not None:
            try:
                log.parent.mkdir(parents=True, exist_ok=True)
                if log.exists() and log.stat().st_size > LOG_LIMIT:
                    log.replace(log.with_suffix(".old"))
                with log.open("a", encoding="utf-8", newline="\n") as fh:
                    fh.write(json.dumps({k: report[k] for k in ("id", "when", "where", "summary", "setup", "detail")},
                                        ensure_ascii=False) + "\n")
            except OSError:
                pass                             # a full disk must not turn one error into two
    return report


def record(exc: BaseException, where: str, version: Optional[str] = None, log: Optional[Path] = None,
           repo_url: str = REPO_URL, root: Path = ROOT) -> Optional[dict]:
    """Make and keep the report for an exception the server caught. None for the ones not worth one."""
    if isinstance(exc, QUIET):
        return None
    kind = type(exc).__name__
    detail = redact("".join(traceback.format_exception(type(exc), exc, exc.__traceback__)), root)
    summary = redact(f"{kind}: {exc}", root).splitlines()[0][:160] if str(exc) else kind
    report = {"id": fingerprint(kind, _frames_of(exc)), "when": dt.datetime.now().isoformat(timespec="seconds"),
              "where": redact(where, root)[:120], "summary": summary, "setup": environment(version),
              "detail": detail, "source": "server"}
    report.update(links(report, repo_url))
    return _keep(report, log)


def record_page(message: str, stack: str, where: str, version: Optional[str] = None,
                log: Optional[Path] = None, repo_url: str = REPO_URL, root: Path = ROOT) -> dict:
    """The same for a script error the page tells the server about."""
    message = redact(str(message or "Script error")[:400], root)
    stack = redact(str(stack or "")[:6000], root)
    stack = re.sub(r"https?://(?:localhost|127\.0\.0\.1|\[::1\])(?::\d+)?", "<portal>", stack)
    kind = message.split(":")[0][:60]
    report = {"id": fingerprint("page:" + kind, _js_frames(stack)),
              "when": dt.datetime.now().isoformat(timespec="seconds"),
              "where": "the page: " + redact(str(where or ""), root)[:100],
              "summary": message.splitlines()[0][:160], "setup": environment(version),
              "detail": (message + "\n" + stack).strip(), "source": "page"}
    report.update(links(report, repo_url))
    return _keep(report, log)


def recent() -> List[dict]:
    with _LOCK:
        return [dict(r) for r in reversed(_RECENT)]


def public(report: Optional[dict]) -> Optional[dict]:
    """What the page needs of a report."""
    if not report:
        return None
    return {k: report[k] for k in ("id", "when", "where", "summary", "setup", "detail", "issue_url",
                                   "search_url", "times", "source") if k in report}


def clear() -> None:
    with _LOCK:
        _RECENT.clear()
