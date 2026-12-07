"""Machine API helpers (no portal server imports).

Bearer auth, rate limits, diff paging, standards, SSE event stream framing.
The HTTP wiring lives in portal/decomp_portal_server.py so verification stays
byte-for-byte the same code path as the browser UI (portal/tools/msvc_verify.py).
"""

from __future__ import annotations

import hashlib
import json
import time
from typing import Any, Dict, List, Optional, Tuple

STANDARDS_VERSION = "1"

# GET /api/v1/events: Server-Sent Events. A comment heartbeat every 15 s keeps
# proxies and the client from timing the stream out; events carry id: so a
# client that lost the connection resumes with Last-Event-ID.
SSE_HEARTBEAT_SEC = 15

SSE_EVENT_TYPES = (
    "claim_lease_warning",
    "episode_superseded",
    "submission_state",
    "standards_updated",
)

SSE_HEADERS = {
    "Content-Type": "text/event-stream; charset=utf-8",
    "Cache-Control": "no-cache",
    "Connection": "keep-alive",
    "X-Accel-Buffering": "no",
}


def sse_headers() -> Dict[str, str]:
    """Response headers for the SSE stream (also asserted by the tests)."""
    return dict(SSE_HEADERS)


def sse_frame(event_id: int, event_type: str, data: Any) -> str:
    """One SSE event: id, event and data lines, blank line at the end."""
    if not isinstance(data, str):
        data = json.dumps(data, separators=(",", ":"))
    lines = [f"id: {int(event_id)}", f"event: {event_type}"]
    for ln in str(data).splitlines() or [""]:
        lines.append(f"data: {ln}")
    return "\n".join(lines) + "\n\n"


def sse_heartbeat() -> str:
    """The 15 s keep-alive comment (starts with ':', so dispatch ignores it)."""
    return ": heartbeat\n\n"


def parse_last_event_id(header_value: Any, query_value: Any = None) -> int:
    """Resume point for the stream: Last-Event-ID header wins, then
    ?last_event_id=. Anything missing or not a number means 'from the start'."""
    for cand in (header_value, query_value):
        if cand is None:
            continue
        s = str(cand).strip()
        if not s:
            continue
        try:
            return max(0, int(s))
        except ValueError:
            continue
    return 0


def idempotency_key_ok(key: Any) -> Optional[str]:
    """Cheap shape check for client idempotency keys. The contract formats
    (attempt "{handle}:{episode_id}:{attempt_no}", submission "bundle:{sha256}",
    describe "{handle}:{fn_id}:{rev}") all pass; only the size is enforced."""
    s = str(key or "")
    if not s:
        return "Send idempotency_key."
    if len(s) > 128:
        return "idempotency_key is longer than 128 characters."
    if any(ord(c) < 32 for c in s):
        return "idempotency_key has control characters."
    return None


STANDARDS_DOC = {
    "version": STANDARDS_VERSION,
    "compiler": "Visual C++ .NET 2003 (MSVC 7.1) cl.exe 13.10.3052",
    "rules": [
        "Real C++ only: no inline assembly (except __asm { int 3 }), no __declspec(naked), no emitted bytes, no hard-coded addresses.",
        "Calls and globals are written sub_XXXXXXXX / DAT_XXXXXXXX, or by a name reports/names.json gives that address.",
        "One plain-English '// what:' line per function; '// tool:' names the model that wrote the code.",
        "A match is the compiler's verdict: portal/agent.py check must print MATCH.",
        "Do not commit game files; do not paste more bytes than packet shows for one function.",
    ],
    "verify": {
        "compiler_build_ids": ["13.10.3052", "13.10.3077"],
        "flags_default": "/O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4",
        "note": "Verification compiles with the project's own cl.exe via portal/tools/msvc_verify.py; behavior is unchanged.",
    },
}


def bearer_token(auth_header: str) -> str:
    """Bearer value from an Authorization header, or ''."""
    h = (auth_header or "").strip()
    if h[:7].lower() == "bearer ":
        return h[7:].strip()
    return ""


def sha256_hex(text: str) -> str:
    return hashlib.sha256(text.encode("utf-8")).hexdigest()


def now_ts() -> int:
    return int(time.time())


def diff_head_lines(diff_details: Any, max_lines: int = 40) -> tuple[str, bool]:
    """First lines of verifier diff_details for the verify response."""
    if not diff_details:
        return "", False
    if isinstance(diff_details, str):
        lines = diff_details.splitlines()
    elif isinstance(diff_details, list):
        lines = []
        for d in diff_details:
            if isinstance(d, dict):
                lines.append(
                    f"{d.get('status', '')} {d.get('address', '')} {d.get('target', '')}"
                )
            else:
                lines.append(str(d))
    else:
        lines = [str(diff_details)]
    truncated = len(lines) > max_lines
    return "\n".join(lines[:max_lines]), truncated


def paginate_lines(lines: List[str], offset: int, limit: int) -> tuple[List[str], int]:
    offset = max(0, int(offset))
    limit = max(1, min(int(limit), 200))
    return lines[offset : offset + limit], offset + limit if offset + limit < len(
        lines
    ) else -1


def check_rate(store, key: str, per_min: int) -> Optional[str]:
    """Fixed-window rate limit via rate_counters. Returns error or None."""
    if per_min <= 0:
        return None
    now = now_ts()
    window = now // 60

    def _do(conn):
        row = conn.execute(
            "SELECT window_start,count FROM rate_counters WHERE key=?", (key,)
        ).fetchone()
        if row is None or int(row[0]) != window:
            conn.execute(
                "INSERT OR REPLACE INTO rate_counters(key,window_start,count) VALUES(?,?,1)",
                (key, window),
            )
            return 0
        conn.execute("UPDATE rate_counters SET count=count+1 WHERE key=?", (key,))
        return int(row[1]) + 1

    try:
        count = store.write(_do)
    except Exception:  # noqa: BLE001 - rate limiting never blocks verification
        return None
    if count > per_min:
        return "Rate limit reached. Wait a minute."
    return None
