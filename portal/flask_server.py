#!/usr/bin/env python3
"""Run the portal API on Flask + waitress (local only by default).

Same env as portal/decomp_portal_server.py:
    SCARFACE_HOST  interface (default 127.0.0.1 — local only)
    SCARFACE_PORT  port (default 8085)

Waitress is the WSGI server on Windows AND Linux (one codebase both ways).
The old ThreadingHTTPServer monolith stays until parity is signed off; this
file only swaps the socket layer, every route still answered by
decomp_portal_server.Handler through portal/flask_app.
"""

from __future__ import annotations

import os
import sys
from pathlib import Path

PORTAL_DIR = Path(__file__).resolve().parent
for _p in (str(PORTAL_DIR), str(PORTAL_DIR / "tools"), str(PORTAL_DIR / "scripts")):
    if _p not in sys.path:
        sys.path.insert(0, _p)

import decomp_portal_server as S  # noqa: E402  (HOST/PORT/WEB_ORIGINS live here)
from flask_app.app import create_app, init_portal  # noqa: E402
import portal_log as PLOG  # noqa: E402


def main() -> None:
    try:
        import capstone  # noqa: F401
    except ImportError:
        sys.exit(
            "Capstone is required (function sizes, disassembly, address checks): pip install -r portal/requirements.txt"
        )
    init_portal()
    try:
        from waitress import serve
    except ImportError:
        sys.exit("waitress is required: pip install -r portal/requirements.txt")
    host, port = S.HOST, S.PORT
    p = S.progress()
    url = f"http://{'localhost' if host in ('127.0.0.1', '0.0.0.0') else host}:{port}"
    print("=" * 78)
    print(" SCARFACE: THE WORLD IS YOURS — PORTAL API (Flask + waitress)")
    print("=" * 78)
    print(f"  URL        : {url}")
    print(f"  Compiler   : {p['compiler']}")
    print(
        f"  Verified   : {p['matched_functions']:,} functions (PC {p['by_binary']['pc']:,}, Xbox {p['by_binary']['xbox']:,})"
    )
    print(f"  Maintainers: {', '.join(sorted(S.MAINTAINERS))}")
    print(
        f"  Backend    : Flask + waitress (threads=16), same routes as the stdlib server"
    )
    if S._local_page_ok():
        print(
            f"  Web origins: same-origin + local client pages ({', '.join(sorted(S.LOCAL_PAGE_ORIGINS))})"
        )
    else:
        print(
            "  Web origins: same-origin + local client pages are OFF (not a localhost server)"
        )
    if S.WEB_ORIGINS:
        print(f"  Web origins (extra): {', '.join(sorted(S.WEB_ORIGINS))}")
    if host not in ("127.0.0.1", "localhost", "::1"):
        print("[!] SCARFACE_HOST is not localhost: this computer answers the whole")
        print("    local network. Only for a trusted LAN, and take it back to")
        print("    127.0.0.1 afterwards.")
    print("=" * 78)
    S.log.info("flask portal listening on %s", url)
    if os.environ.get("SCARFACE_NO_BROWSER") != "1":
        if os.name == "nt":
            import subprocess

            subprocess.Popen(["cmd", "/c", "start", url])
        else:
            import threading
            import webbrowser

            threading.Timer(1.0, lambda: webbrowser.open(url)).start()
    app = create_app()
    serve(app, host=host, port=port, threads=16)


if __name__ == "__main__":
    main()
