"""Flask app wiring the portal's existing Handler logic.

Design: every HTTP verb has ONE catch-all view. The view builds a
FlaskHandler (a decomp_portal_server.Handler that captures instead of
writing to a socket), calls the same do_GET/do_POST/do_PATCH/do_OPTIONS the
old server calls, and converts the capture into a Flask Response.

This keeps all 56 routes, CORS/Host checks, auth, rate limits, the verify
202-pool, the SQLite writer queue, portal_log lines and latency percentiles
byte-identical in behavior, because it IS the same code answering.

Only /api/v1/events (SSE, an infinite stream) is served natively: same
helpers (MAPI.sse_*, _sse_replay), same auth, same headers, chunked stream
instead of a held socket.
"""

from __future__ import annotations

import io
import os
import sys
import threading
import time
import urllib.parse
from pathlib import Path

_PORTAL_DIR = Path(__file__).resolve().parent.parent
for _p in (str(_PORTAL_DIR), str(_PORTAL_DIR / "tools"), str(_PORTAL_DIR / "scripts")):
    if _p not in sys.path:
        sys.path.insert(0, _p)

from flask import Flask, Response, request, stream_with_context

import decomp_portal_server as S
import portal_log as _PLOG  # noqa: F401  (same logger pipeline as old server)

log = _PLOG.get_logger()


class FlaskHandler(S.Handler):
    """decomp_portal_server.Handler writing into memory, not a socket.

    BaseHTTPRequestHandler.__init__ is deliberately NOT called (there is no
    socket); only the transport primitives are reimplemented. Everything
    else (_allowed, _body, _send, _json, post_*, machine_*, ...) runs
    untouched.
    """

    def __init__(self, flask_request):
        self.command = flask_request.method
        qs = flask_request.query_string.decode("utf-8", "replace")
        # Same shape BaseHTTPRequestHandler sees: path + optional query.
        self.path = flask_request.path + (("?" + qs) if qs else "")
        self.headers = flask_request.headers
        try:
            peer = (flask_request.remote_addr or "127.0.0.1").split("%")[0]
        except Exception:  # noqa: BLE001 - never break a request on peer parsing
            peer = "127.0.0.1"
        self.client_address = (peer, 0)
        self.request_version = "HTTP/1.1"
        self.requestline = f"{self.command} {self.path} {self.request_version}"
        self._ctype = ""
        self._status = 200
        self._resp_headers: list = []
        self._body_chunks: list = []
        # _body() reads the request from here, _send() writes the answer here.
        try:
            raw = flask_request.get_data(cache=True) or b""
        except Exception:  # noqa: BLE001 - a body that won't read is an empty body
            raw = b""
        self.rfile = io.BytesIO(raw)
        self.wfile = self  # write(bytes)/flush() below
        self.close_connection = False
        self._rid = ""
        self._t0 = time.time()

    # -- transport (replaces socket writes) --------------------------------
    def log_message(self, fmt, *args):
        pass

    def log_request(self, *args, **kwargs):
        pass

    def send_response(self, code, message=None):
        self._status = int(code)

    def send_header(self, keyword, value):
        if keyword.lower() == "content-type":
            self._ctype = value
        self._resp_headers.append((keyword, value))

    def end_headers(self):
        # Same security headers as Handler.end_headers (tools/web_security.py).
        path = urllib.parse.urlparse(getattr(self, "path", "")).path
        for k, v in S.WS.headers(
            getattr(self, "_ctype", ""),
            S.PAGE_CSP,
            shared=path in S.BRIDGE_PATHS,
        ):
            self._resp_headers.append((k, v))
        self._ctype = ""

    def write(self, data: bytes):
        if data:
            self._body_chunks.append(bytes(data))

    def flush(self):
        pass

    # -- result --------------------------------------------------------------
    def to_response(self) -> Response:
        body = b"".join(self._body_chunks)
        # waitress/Flask set their own Content-Length; a stale duplicate
        # from the capture would lie after streaming conversions, so drop it
        # and let the framework recount.
        headers = [
            (k, v) for k, v in self._resp_headers if k.lower() != "content-length"
        ]
        return Response(body, status=self._status, headers=headers)


def _run_catchall(h: FlaskHandler) -> Response:
    """Dispatch like ThreadingHTTPServer would, then convert the capture."""
    try:
        if h.command == "GET":
            h.do_GET()
        elif h.command == "POST":
            h.do_POST()
        elif h.command == "PATCH":
            h.do_PATCH()
        elif h.command == "OPTIONS":
            h.do_OPTIONS()
        else:
            h.send_response(501)
            h.send_header("Content-Type", "text/plain; charset=utf-8")
            h.end_headers()
            h.write(b"Unsupported method.\n")
    except Exception as e:  # noqa: BLE001 - same 500 contract as POST path
        log.exception("Flask %s %s failed", h.command, h.path)
        if not h._body_chunks:
            h._status = 500
            h._resp_headers = [("Content-Type", "application/json; charset=utf-8")]
            import json as _json

            h._body_chunks = [
                _json.dumps(
                    {"ok": False, "error": f"Server error: {type(e).__name__}: {e}"}
                ).encode()
            ]
    return h.to_response()


def _sse_response(h: FlaskHandler) -> Response:
    """GET /api/v1/events as a Flask stream (same frames as machine_events)."""
    import machine_api as MAPI

    h._begin_request()
    if not h._allowed():
        return h.to_response()
    store = S.tool_store()
    u = h._machine_user()
    if not u:
        return h.to_response()
    since = MAPI.parse_last_event_id(
        h.headers.get("Last-Event-ID"), _q1(h.path, "last_event_id", "")
    )
    try:
        frames = h._sse_replay(store, since)
    except Exception:  # noqa: BLE001 - a bad store never breaks the stream head
        frames = []
    status = 200
    headers = dict(MAPI.sse_headers())
    # waitress/PEP 3333 refuse hop-by-hop headers from the app; the server
    # owns the connection, so strip them (the monolith writes them itself
    # on its raw socket, MAPI.sse_headers() stays untouched).
    for _hh in ("Connection", "Keep-Alive", "Transfer-Encoding", "Upgrade"):
        headers.pop(_hh, None)
    headers["X-Request-ID"] = getattr(h, "_rid", "") or ""
    for k, v in S.WS.headers(headers.get("Content-Type", ""), S.PAGE_CSP, shared=False):
        headers.setdefault(k, v)
    return _sse_stream_response(h, MAPI, status, headers, frames)


def _q1(path: str, key: str, default: str = "") -> str:
    try:
        qs = urllib.parse.parse_qs(urllib.parse.urlparse(path).query)
    except Exception:  # noqa: BLE001 - a bad query string means defaults
        return default
    return (qs.get(key) or [default])[0]


def _sse_stream_response(h, MAPI, status, headers, frames) -> Response:
    import decomp_portal_server as _S

    def generate():
        for frame in frames:
            yield frame
        while True:
            time.sleep(MAPI.SSE_HEARTBEAT_SEC)
            yield MAPI.sse_heartbeat()

    # Access log for the stream head (per-chunk timing makes no sense here).
    try:
        ms = (time.time() - getattr(h, "_t0", time.time())) * 1000.0
        import portal_log as PLOG

        PLOG.log_access(S.log, h.command, h.path, status, ms)
        _S._note_access_latency(ms)
    except Exception:  # noqa: BLE001 - access stats never break a response
        pass
    # CORS echo for allowed static pages, same as Handler._send.
    origin_norm = _S._request_origin_norm(h.headers)
    if _S._web_origin_allowed(origin_norm) and "/api/".startswith("/api/"):
        try:
            raw = (h.headers.get("Origin") or "").strip()
        except AttributeError:
            raw = ""
        headers["Access-Control-Allow-Origin"] = raw if raw else origin_norm
        headers["Vary"] = "Origin"
        headers["Access-Control-Allow-Private-Network"] = "true"
    return Response(
        stream_with_context(generate()),
        status=status,
        headers=headers,
        mimetype="text/event-stream",
    )


_INIT_LOCK = threading.Lock()
_INIT_DONE = False


def init_portal() -> None:
    """Same startup as decomp_portal_server.main(), minus the serve loop."""
    global _INIT_DONE
    with _INIT_LOCK:
        if _INIT_DONE:
            return
        import portal_log as PLOG

        PLOG.setup_logging(log_file=S.PRIVATE_DIR / "portal.log")
        S._migrate_legacy_auth()
        try:
            S.tool_store()
        except Exception:  # noqa: BLE001 - machine API DB never blocks the portal
            S.log.exception("machine API store unavailable")
        S.load_registry()
        import game_assets as _GA
        import game_files as _GF
        import extract_scripts as _ES

        _GA.move_made(S.BASE_DIR / "binaries")
        if not _GF.startup(S.BASE_DIR / "binaries"):
            _GF.pc_help(S.BASE_DIR / "binaries")
        if os.environ.get("SCARFACE_NO_AUTO_EXTRACT") != "1":
            try:
                _ES.auto_extract(S.BASE_DIR / "binaries")
            except Exception:  # noqa: BLE001 - scripts are a bonus, never block startup
                S.log.exception("game scripts auto-extract failed")
        S.load_tasks()
        threading.Thread(
            target=S.check_scripts, name="script-check", daemon=True
        ).start()
        threading.Thread(
            target=S._backfill_registry_sqlite, name="registry-backfill", daemon=True
        ).start()
        try:
            S.catch_up_lookalikes()
        except Exception:  # noqa: BLE001 - look-alike catch-up never blocks startup
            S.log.exception("look-alike catch-up failed")
        _INIT_DONE = True


def create_app() -> Flask:
    init_portal()
    app = Flask(__name__)
    # Our views answer OPTIONS themselves (CORS preflight); Flask's
    # automatic OPTIONS would shadow do_OPTIONS.
    app.url_map.strict_slashes = False

    @app.route("/", defaults={"path": ""}, methods=["GET", "POST", "PATCH", "OPTIONS"])
    @app.route("/<path:path>", methods=["GET", "POST", "PATCH", "OPTIONS"])
    def catchall(path):
        h = FlaskHandler(request)
        # SSE streams forever; don't run it through the capturing dispatch.
        if (
            h.command == "GET"
            and urllib.parse.urlparse(h.path).path == "/api/v1/events"
        ):
            return _sse_response(h)
        return _run_catchall(h)

    @app.errorhandler(404)
    def _not_found(_e):
        # Unmatched methods fall through here; keep the portal's JSON shape.
        return {"ok": False, "error": "Not found."}, 404

    @app.errorhandler(500)
    def _server_error(_e):
        return {"ok": False, "error": "Server error."}, 500

    return app
