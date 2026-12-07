"""The portal's security headers and its refusal of other sites (tools/web_security.py), on the real server's
request handler: no game files or compiler needed."""

import importlib
import sys
import threading
import urllib.error
import urllib.request
from http.server import ThreadingHTTPServer

import pytest

import conftest

sys.path.insert(0, str(conftest.PORTAL / "tools"))
import web_security as WS  # noqa: E402


@pytest.fixture(scope="module")
def base():
    sys.path.insert(0, str(conftest.PORTAL))
    S = importlib.import_module("decomp_portal_server")
    srv = ThreadingHTTPServer(("127.0.0.1", 0), S.Handler)
    threading.Thread(target=srv.serve_forever, daemon=True).start()
    yield f"http://127.0.0.1:{srv.server_address[1]}"
    srv.shutdown()


def get(url, **headers):
    try:
        with urllib.request.urlopen(
            urllib.request.Request(url, headers=headers), timeout=30
        ) as r:
            return r.status, dict(r.headers), r.read()
    except urllib.error.HTTPError as e:
        return e.code, dict(e.headers), e.read()


def test_the_page_gets_its_policy_and_cant_be_framed(base):
    code, h, body = get(base + "/")
    assert (
        code == 200 and b"/fonts/fonts.css" in body and b"fonts.googleapis" not in body
    )
    csp = h["Content-Security-Policy"]
    for part in (
        "frame-ancestors 'none'",
        "object-src 'none'",
        "base-uri 'none'",
        "form-action 'self'",
        "connect-src 'self' https://decomp.me",
        "font-src 'self'",
    ):
        assert part in csp, part
    assert h["X-Frame-Options"] == "DENY" and h["X-Content-Type-Options"] == "nosniff"
    assert (
        h["Referrer-Policy"] == "no-referrer"
        and h["Cross-Origin-Resource-Policy"] == "same-origin"
    )
    assert list(h).count("X-Content-Type-Options") == 1


def test_files_that_arent_the_page_run_nothing(base):
    code, h, _ = get(base + "/favicon.svg")
    assert code in (200, 204) and h["Content-Security-Policy"].startswith(
        "default-src 'none'"
    )


def test_the_fonts_come_from_the_portal(base):
    code, h, css = get(base + "/fonts/fonts.css")
    assert (
        code == 200
        and h["Content-Type"].startswith("text/css")
        and b"@font-face" in css
    )
    code, h, data = get(base + "/fonts/josefin-sans-latin-400-normal.woff2")
    assert code == 200 and h["Content-Type"] == "font/woff2" and data[:4] == b"wOF2"
    for bad in (
        "/fonts/../decomp_portal_server.py",
        "/fonts/OFL-anton.txt",
        "/fonts/missing.woff2",
        "/fonts/%2e%2e%2fx.css",
    ):
        assert get(base + bad)[0] in (403, 404), bad


def test_other_sites_cant_start_work_with_a_get(base):
    """The browser tells the portal where a request comes from (Sec-Fetch-Site + Origin). A page on another
    site always names its origin, so it is refused; a request with no origin at all is an opaque client
    (a file:// page on an old browser, a typed address, curl) and reads under /api/* stay allowed by design
    (they change nothing; writes stay gated). Only opening the page itself is allowed cross-site, and
    decomp.me's own page using the bridge."""
    code, _, body = get(
        base + "/api/health",
        **{
            "Sec-Fetch-Site": "cross-site",
            "Sec-Fetch-Mode": "no-cors",
            "Origin": "http://192.168.0.99:8000",
        },
    )
    assert code == 403 and b"other websites" in body
    # no origin at all: opaque client reads stay allowed (file:// copies depend on this)
    assert (
        get(
            base + "/api/health",
            **{"Sec-Fetch-Site": "cross-site", "Sec-Fetch-Mode": "no-cors"},
        )[0]
        == 200
    )
    code, _, _ = get(
        base + "/", **{"Sec-Fetch-Site": "cross-site", "Sec-Fetch-Mode": "navigate"}
    )
    assert code == 200
    code, _, _ = get(
        base + "/download/ai-handoff",
        **{"Sec-Fetch-Site": "cross-site", "Sec-Fetch-Mode": "navigate"},
    )
    assert code == 403
    for site in (
        "same-origin",
        "none",
        "",
    ):  # the portal's own page, a typed address, old browsers
        assert (
            get(base + "/api/health", **({"Sec-Fetch-Site": site} if site else {}))[0]
            == 200
        ), site


def test_the_bridge_is_left_open_to_decomp_me_only():
    assert not WS.refuse_cross_site_get(
        "GET", "/api/dme-bridge/next", "cross-site", "cors", bridge_ok=True
    )
    assert WS.refuse_cross_site_get(
        "GET", "/api/dme-bridge/next", "cross-site", "cors", bridge_ok=False
    )
    assert (
        dict(WS.headers("application/json", "x", shared=True)).get(
            "Cross-Origin-Resource-Policy"
        )
        is None
    )


def test_the_policy_names_only_real_addresses():
    csp = WS.page_policy(
        (
            "https://decomp.me/api",
            "https://decomp.me",
            "javascript:alert(1)",
            "",
            "http://my-dme.local:8000/x",
        )
    )
    assert "connect-src 'self' http://my-dme.local:8000 https://decomp.me;" in csp
    assert "javascript" not in csp
    assert "'unsafe-eval'" not in csp


def post(url, payload, **headers):
    data = __import__("json").dumps(payload).encode()
    try:
        with urllib.request.urlopen(
            urllib.request.Request(
                url, data=data, headers={"Content-Type": "application/json", **headers}
            ),
            timeout=30,
        ) as r:
            return r.status, dict(r.headers), r.read()
    except urllib.error.HTTPError as e:
        return e.code, dict(e.headers), e.read()


def test_local_client_pages_need_no_env(base):
    """START_UI.bat's pages work against a localhost server out of the box (no SCARFACE_WEB_ORIGINS):
    the file:// copy (Origin: null) and serve mode (http://127.0.0.1:8000). A page on another machine
    stays refused until it is named explicitly."""
    xsite = {"Sec-Fetch-Site": "cross-site", "Sec-Fetch-Mode": "cors"}
    import secrets as _secrets

    handle = "sectest-" + _secrets.token_hex(4)
    try:
        for origin in ("null", "http://127.0.0.1:8000", "http://localhost:8000"):
            code, h, _ = get(base + "/api/health", **{**xsite, "Origin": origin})
            assert code == 200, origin
            assert h.get("Access-Control-Allow-Origin") in ("null", origin), (origin, h)
        code, _, _ = post(
            base + "/api/login",
            {"user": handle, "pin": "long-enough-pin"},
            **{**xsite, "Origin": "null"},
        )
        assert code == 200, code
    finally:
        import json as _json

        tok = conftest.PORTAL / "private" / "contributor_tokens.json"
        try:
            d = _json.loads(tok.read_text(encoding="utf-8"))
            d.pop(handle, None)
            tok.write_text(_json.dumps(d, indent=2), encoding="utf-8")
        except OSError:
            pass
    code, _, body = get(
        base + "/api/health", **{**xsite, "Origin": "http://192.168.0.99:8000"}
    )
    assert code == 403 and b"other websites" in body
    code, _, body = post(
        base + "/api/login",
        {"user": "Nobody", "pin": "x"},
        **{**xsite, "Origin": "http://192.168.0.99:8000"},
    )
    assert code == 403 and b"other websites" in body
    # preflight from the serve-mode page is answered; from elsewhere it is not
    import http.client
    from urllib.parse import urlparse

    def options(origin):
        u = urlparse(base)
        c = http.client.HTTPConnection(u.hostname, u.port, timeout=30)
        c.request(
            "OPTIONS",
            "/api/state",
            headers={
                "Origin": origin,
                "Access-Control-Request-Method": "POST",
                "Access-Control-Request-Headers": "content-type",
            },
        )
        r = c.getresponse()
        out = (r.status, r.getheader("Access-Control-Allow-Origin"))
        c.close()
        return out

    assert options("http://127.0.0.1:8000") == (204, "http://127.0.0.1:8000")
    assert options("null")[0] == 204
    assert options("http://192.168.0.99:8000")[0] == 403


def test_client_log_is_localhost_only(base):
    """The page's error report lands in the server log: same-origin POST ok, cross-site refused,
    empty/garbage refused. (Redaction of PINs/tokens happens in the log formatter.)"""
    code, _, body = post(
        base + "/api/client-log",
        {"entries": [{"kind": "fetch", "message": "probe", "request_id": "req_test"}]},
    )
    assert code == 200 and b'"kept": 1' in body
    code, _, body = post(
        base + "/api/client-log",
        {"entries": [{"message": "evil"}]},
        **{"Sec-Fetch-Site": "cross-site", "Origin": "http://192.168.0.99:8000"},
    )
    assert code == 403
    assert post(base + "/api/client-log", {"entries": []})[0] == 400
    assert post(base + "/api/client-log", {"nope": 1})[0] == 400


def test_what_contributors_install_is_pinned_and_wheels_only():
    """START_PORTAL.bat and start_portal.sh install portal/requirements.txt on contributors' computers: exact
    versions only (a new or hijacked release can't arrive by itself), as ready-made wheels (no setup code runs)."""
    root = conftest.PORTAL.parent
    lines = [
        l.split("#", 1)[0].strip()
        for l in (conftest.PORTAL / "requirements.txt")
        .read_text(encoding="utf-8")
        .splitlines()
    ]
    reqs = [l for l in lines if l]
    assert reqs and all(
        "==" in r.split(";")[0] and not any(c in r.split(";")[0] for c in "<>~*")
        for r in reqs
    ), reqs
    for launcher in ("START_PORTAL.bat", "start_portal.sh"):
        text = (root / launcher).read_text(encoding="utf-8")
        install = [
            l
            for l in text.splitlines()
            if "pip install" in l and not l.lstrip().startswith(("rem", "#"))
        ]
        assert install and all("--only-binary :all:" in l for l in install), (
            launcher,
            install,
        )
