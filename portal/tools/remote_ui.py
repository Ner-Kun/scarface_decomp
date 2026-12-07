#!/usr/bin/env python3
"""Remote-split client helper: open the static portal page against a portal server elsewhere.

Two ways (both keep the shipped page's strict Content-Security-Policy intact —
a file:// or foreign-origin page may only call the API origin named here):

    python portal/tools/remote_ui.py file --api http://192.168.0.5:8085
        Writes a standalone copy of portal/website_kit/index.html into the
        system temp folder with two things baked in: window.__SCARFACE_SERVER__
        and a connect-src that names the API origin. Prints the path; open it
        (START_UI.bat does that for you). Delete when done.

    python portal/tools/remote_ui.py serve --api http://192.168.0.5:8085 [--port 8000]
        Serves portal/website_kit on http://127.0.0.1:<port>/ with a real
        Content-Security-Policy header covering the API origin, so no copy is
        needed. Open http://127.0.0.1:<port>/?server=<api> (printed too).

The server side must allow the page: on a localhost server the file copy
("null") and serve mode (http://127.0.0.1:<port>) work out of the box; a
server on another machine needs SCARFACE_WEB_ORIGINS naming this page's
origin. Writes under /api/* from the page need no token for reads; the sign-in on the
page is the usual handle+PIN, and scripts use portalctl mk-token Bearer tokens.
"""

from __future__ import annotations

import argparse
import os
import sys
import tempfile
import urllib.parse
from functools import partial
from http.server import SimpleHTTPRequestHandler, ThreadingHTTPServer
from pathlib import Path

PORTAL = Path(__file__).resolve().parent.parent
KIT = PORTAL / "website_kit" / "index.html"

CONFIG_ANCHOR = "<script>\n  'use strict';"


def api_origin(api: str) -> str:
    """'http://host:port[/...]' -> 'http://host:port' (what CSP and CORS compare)."""
    u = urllib.parse.urlparse(api.strip())
    if u.scheme not in ("http", "https") or not u.netloc:
        raise ValueError(f"API address must be http(s)://host:port, got {api!r}")
    return f"{u.scheme}://{u.netloc}".lower()


def build_standalone(api: str) -> str:
    """The page with the server address baked in (config + widened connect-src)."""
    text = KIT.read_text(encoding="utf-8")
    origin = api_origin(api)
    if CONFIG_ANCHOR not in text:
        raise RuntimeError(
            "website_kit/index.html changed shape: config anchor not found"
        )
    inject = (
        "<script>\n"
        f"  window.__SCARFACE_SERVER__ = {origin!r};\n"
        "</script>\n" + CONFIG_ANCHOR
    )
    text = text.replace(CONFIG_ANCHOR, inject, 1)
    if '<meta http-equiv="Content-Security-Policy"' not in text:
        raise RuntimeError("website_kit/index.html changed shape: CSP meta not found")

    def widen(m):
        tag = m.group(0)
        if origin in tag:
            return tag
        return tag.replace(
            "connect-src 'self'",
            f"connect-src 'self' {origin}",
            1,
        )

    import re

    text, n = re.subn(
        r'<meta http-equiv="Content-Security-Policy" content="[^"]*"',
        widen,
        text,
        count=1,
    )
    if not n or origin not in text:
        raise RuntimeError("could not widen the page CSP for the API origin")
    return text


def cmd_file(args) -> int:
    html = build_standalone(args.api)
    out = Path(
        args.out
        or os.path.join(
            tempfile.gettempdir(),
            f"scarface-ui-{urllib.parse.urlparse(args.api).port or 'server'}.html",
        )
    )
    out.write_text(html, encoding="utf-8")
    print(str(out))
    return 0


class CspHandler(SimpleHTTPRequestHandler):
    """Static kit dir + a real CSP header covering the API origin (serve mode)."""

    api_origin = ""

    def __init__(self, *a, **kw):
        super().__init__(*a, directory=str(PORTAL / "website_kit"), **kw)

    def end_headers(self):
        csp = (
            "default-src 'self'; base-uri 'self'; img-src 'self' data: blob:; "
            "media-src 'self' blob:; script-src 'self' 'unsafe-inline'; "
            "style-src 'self' 'unsafe-inline'; font-src 'self' data:; "
            f"connect-src 'self' {self.api_origin} https://decomp.me; "
            "frame-ancestors 'self'; form-action 'self'"
        )
        self.send_header("Content-Security-Policy", csp)
        super().end_headers()

    def log_message(self, *a):
        pass


def cmd_serve(args) -> int:
    origin = api_origin(args.api)
    handler = partial(CspHandler)
    CspHandler.api_origin = origin
    srv = ThreadingHTTPServer(("127.0.0.1", args.port), handler)
    url = f"http://127.0.0.1:{args.port}/?server={args.api}"
    print(f"serving website_kit on http://127.0.0.1:{args.port}/ for API {args.api}")
    print(f"open: {url}")
    print(
        "server side needs: SCARFACE_WEB_ORIGINS=http://127.0.0.1:"
        f"{args.port} (stop with Ctrl+C)"
    )
    try:
        srv.serve_forever()
    except KeyboardInterrupt:
        pass
    return 0


def main(argv=None) -> int:
    ap = argparse.ArgumentParser(prog="remote_ui")
    sub = ap.add_subparsers(dest="cmd", required=True)
    f = sub.add_parser(
        "file", help="write a standalone page copy with the server baked in"
    )
    f.add_argument(
        "--api", required=True, help="portal server, e.g. http://192.168.0.5:8085"
    )
    f.add_argument("--out", default="", help="output path (default: system temp)")
    s = sub.add_parser("serve", help="tiny static server with a CSP header for the API")
    s.add_argument(
        "--api", required=True, help="portal server, e.g. http://192.168.0.5:8085"
    )
    s.add_argument("--port", type=int, default=8000)
    args = ap.parse_args(argv)
    if args.cmd == "serve" and not 1 <= args.port <= 65535:
        print("bad --port", file=sys.stderr)
        return 2
    return cmd_file(args) if args.cmd == "file" else cmd_serve(args)


if __name__ == "__main__":
    raise SystemExit(main())
