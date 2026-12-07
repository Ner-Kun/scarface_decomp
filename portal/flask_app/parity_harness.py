#!/usr/bin/env python3
"""Parity harness: old ThreadingHTTPServer vs new Flask+waitress.

Starts both on localhost (different ports), compares answers on key routes:
state/queue/health/job-404/limits + headers (CORS, X-Request-ID, security),
prints MATCH/DIFF digits. Servers are stopped afterwards.

Usage (from the project root):
    portal\\.venv\\Scripts\\python.exe portal/flask_app/parity_harness.py
"""

import json
import os
import subprocess
import sys
import time
import urllib.error
import urllib.request
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent.parent
OLD_PORT, NEW_PORT = 18085, 18086


def call(method, url, body=None, headers=None):
    data = json.dumps(body).encode() if body is not None else None
    req = urllib.request.Request(
        url,
        data=data,
        headers={"Content-Type": "application/json", **(headers or {})},
        method=method,
    )
    try:
        with urllib.request.urlopen(req, timeout=60) as r:
            return r.status, dict(r.headers), r.read()
    except urllib.error.HTTPError as e:
        return e.code, dict(e.headers), e.read()


def norm_json(raw: bytes):
    try:
        obj = json.loads(raw.decode("utf-8"))
    except Exception:
        return ("<raw>", raw)  # pages, fonts, downloads: compare byte for byte
    # Volatile fields: request ids, timings, lease clocks.
    if isinstance(obj, dict):
        obj.pop("request_id", None)
        for task in ("task",):
            if isinstance(obj.get(task), dict):
                obj[task].pop("claim_expires_at", None)
        if isinstance(obj.get("progress"), dict):
            pass  # counts must match exactly
    return ("json", json.dumps(obj, sort_keys=True))


def norm_claims(obj):
    """Scenario answers compared structurally: clocks vary between runs."""
    if isinstance(obj, dict):
        obj = dict(obj)
        obj.pop("server_now", None)
        if isinstance(obj.get("claim"), dict):
            obj["claim"] = {
                k: v
                for k, v in obj["claim"].items()
                if k not in ("claimed_at", "expires_at")
            }
        if isinstance(obj.get("claims"), list):
            obj["claims"] = sorted(
                (
                    {
                        k: v
                        for k, v in c.items()
                        if k not in ("claimed_at", "expires_at")
                    }
                    for c in obj["claims"]
                ),
                key=lambda c: c.get("id", ""),
            )
    return json.dumps(obj, sort_keys=True)


def bearer(token):
    return {"Authorization": f"Bearer {token}"}


def claims_setup(port):
    """Two throwaway handles for the claims scenario (shared DB, so once).

    Residue: parityA/parityB stay in portal/private/contributor_tokens.json
    and the tool store (harmless local dev rows, same as any test login).
    """
    users = {}
    for who, pin in (
        ("parityA", "parity-pin-A-12345678"),
        ("parityB", "parity-pin-B-12345678"),
    ):
        code, _, _raw = call(
            "POST", f"http://127.0.0.1:{port}/api/login", {"user": who, "pin": pin}
        )
        if code != 200:
            return None
        code, _, raw = call(
            "POST",
            f"http://127.0.0.1:{port}/api/token",
            {"user": who, "pin": pin},
        )
        if code != 200:
            return None
        try:
            users[who] = json.loads(raw.decode("utf-8"))["token"]
        except (ValueError, KeyError):
            return None
    return users


def claims_scenario(port, fn_id, users):
    """Shared-claim flow on one server; TASK state untouched (the portal
    claim below is refused before the lock, the rest is store-only)."""
    out = []
    code, _, raw = call(
        "POST",
        f"http://127.0.0.1:{port}/api/claims/claim",
        {"id": fn_id},
        bearer(users["parityA"]),
    )
    out.append(("A claims", code, norm_claims(json.loads(raw.decode("utf-8")))))
    code, _, raw = call(
        "POST",
        f"http://127.0.0.1:{port}/api/claims/claim",
        {"id": fn_id},
        bearer(users["parityB"]),
    )
    out.append(("B claims same", code, norm_claims(json.loads(raw.decode("utf-8")))))
    code, _, raw = call(
        "POST",
        f"http://127.0.0.1:{port}/api/claim",
        {"user": "parityB", "pin": "parity-pin-B-12345678", "id": fn_id},
    )
    body = json.loads(raw.decode("utf-8"))
    body.pop("task", None)  # task text varies; elsewhere flag is the point
    out.append(("B portal claim", code, norm_claims(body)))
    code, _, raw = call(
        "POST",
        f"http://127.0.0.1:{port}/api/claims/release",
        {"id": fn_id},
        bearer(users["parityA"]),
    )
    out.append(("A releases", code, norm_claims(json.loads(raw.decode("utf-8")))))
    code, _, raw = call(
        "POST",
        f"http://127.0.0.1:{port}/api/claims/claim",
        {"id": fn_id},
        bearer(users["parityB"]),
    )
    out.append(
        ("B claims after release", code, norm_claims(json.loads(raw.decode("utf-8"))))
    )
    code, _, raw = call(
        "POST",
        f"http://127.0.0.1:{port}/api/claims/release",
        {"id": fn_id},
        bearer(users["parityB"]),
    )
    out.append(("B releases", code, norm_claims(json.loads(raw.decode("utf-8")))))
    code, _, raw = call(
        "GET", f"http://127.0.0.1:{port}/api/claims", None, bearer(users["parityB"])
    )
    body = json.loads(raw.decode("utf-8"))
    body["claims"] = [c for c in body.get("claims", []) if c.get("id") == fn_id]
    out.append(("list clean", code, norm_claims(body)))
    return out


def claims_parity(old_port, new_port):
    """Same scenario on both servers (each runs it to cleanup first)."""
    _code, _, raw = call(
        "GET", f"http://127.0.0.1:{old_port}/api/queue?lane=UNCLAIMED&limit=1"
    )
    try:
        fn_id = json.loads(raw.decode("utf-8"))["items"][0]["id"]
    except (ValueError, KeyError, IndexError):
        print("SKIP claims scenario: no UNCLAIMED function in the queue")
        return 0, 0
    users = claims_setup(old_port)
    if not users:
        print("SKIP claims scenario: could not mint scenario tokens")
        return 0, 0
    old_run = claims_scenario(old_port, fn_id, users)
    new_run = claims_scenario(new_port, fn_id, users)
    matched, total = 0, 0
    for (step, o_code, o_b), (_s2, n_code, n_b) in zip(old_run, new_run):
        total += 1
        ok = o_code == n_code and o_b == n_b
        matched += ok
        print(
            f"{'MATCH' if ok else 'DIFF '} claims {step} old={o_code} new={n_code}",
            flush=True,
        )
        if not ok:
            print(f"  old: {o_b[:300]}")
            print(f"  new: {n_b[:300]}")
    # The expectations themselves, not just old-vs-new parity.
    want = [200, 409, 409, 200, 200, 200, 200]
    got = [c for _, c, _ in new_run]
    if got != want:
        print(f"DIFF  claims expectations: want statuses {want}, got {got}")
    else:
        print("MATCH claims expectations: 200/409/409/200/200/200/200", flush=True)
    by_step = {s: b for s, _, b in new_run}
    for step in ("B claims same", "B portal claim"):
        if '"elsewhere": true' not in by_step.get(step, ""):
            print(f"DIFF  claims {step}: no elsewhere:true")
    return matched, total


def main() -> int:
    env = dict(os.environ, SCARFACE_NO_AUTO_EXTRACT="1", SCARFACE_NO_BROWSER="1")
    py = str(ROOT / "portal" / ".venv" / "Scripts" / "python.exe")
    old = subprocess.Popen(
        [py, "portal/decomp_portal_server.py"],
        cwd=ROOT,
        env={**env, "SCARFACE_PORT": str(OLD_PORT)},
        stdout=subprocess.DEVNULL,
        stderr=subprocess.DEVNULL,
    )
    new = subprocess.Popen(
        [py, "portal/flask_server.py"],
        cwd=ROOT,
        env={**env, "SCARFACE_PORT": str(NEW_PORT)},
        stdout=subprocess.DEVNULL,
        stderr=subprocess.DEVNULL,
    )
    try:
        for port in (OLD_PORT, NEW_PORT):
            for _ in range(120):
                try:
                    code, _, _ = call("GET", f"http://127.0.0.1:{port}/api/health")
                    if code == 200:
                        break
                except OSError:
                    time.sleep(0.5)
            else:
                print(f"server on {port} did not start", flush=True)
                return 2
        checks = [
            ("GET", "/api/health", None, {}),
            ("GET", "/api/setup", None, {}),
            ("GET", "/api/state", None, {}),
            ("GET", "/api/queue", None, {}),
            ("GET", "/api/job/does-not-exist", None, {}),
            ("GET", "/api/v1/limits", None, {}),
            ("GET", "/standards.json", None, {}),
            (
                "GET",
                "/api/state",
                None,
                {"Sec-Fetch-Site": "cross-site", "Origin": "null"},
            ),
            ("POST", "/api/client-log", {"entries": []}, {}),
            ("POST", "/api/token", {}, {}),
            ("GET", "/", None, {}),
            ("GET", "/fonts/fonts.css", None, {}),
            (
                "OPTIONS",
                "/api/state",
                None,
                {
                    "Origin": "http://127.0.0.1:8000",
                    "Access-Control-Request-Method": "POST",
                },
            ),
        ]
        matched, total = 0, 0
        for method, path, body, headers in checks:
            total += 1
            o_code, o_h, o_b = call(
                method, f"http://127.0.0.1:{OLD_PORT}{path}", body, headers
            )
            n_code, n_h, n_b = call(
                method, f"http://127.0.0.1:{NEW_PORT}{path}", body, headers
            )
            same_status = o_code == n_code
            o_kind, o_n = norm_json(o_b)
            n_kind, n_n = norm_json(n_b)
            same_body = (o_kind == n_kind) and (o_n == n_n)
            # Security + request-id headers must survive the move.
            # Header names are case-insensitive on the wire (waitress
            # title-cases X-Request-Id, the stdlib server keeps X-Request-ID).
            o_low = {k.lower(): v for k, v in o_h.items()}
            n_low = {k.lower(): v for k, v in n_h.items()}
            hdr_ok = True
            for hk in (
                "content-security-policy",
                "x-frame-options",
                "x-content-type-options",
                "referrer-policy",
                "x-request-id",
            ):
                if (hk in o_low) != (hk in n_low):
                    hdr_ok = False
                elif hk in o_low and hk != "x-request-id" and o_low[hk] != n_low[hk]:
                    hdr_ok = False
            if o_low.get("access-control-allow-origin") != n_low.get(
                "access-control-allow-origin"
            ):
                hdr_ok = False
            ok = same_status and same_body and hdr_ok
            matched += ok
            flag = "MATCH" if ok else "DIFF "
            print(f"{flag} {method} {path} old={o_code} new={n_code}", flush=True)
            if not ok:
                if not same_status:
                    print(f"  status: old={o_code} new={n_code}")
                if not same_body:
                    print(f"  old body: {str(o_n)[:300]}")
                    print(f"  new body: {str(n_n)[:300]}")
                if not hdr_ok:
                    print(
                        f"  old hdr: { {k: o_h.get(k) for k in ('Content-Security-Policy', 'X-Frame-Options', 'X-Request-ID', 'Access-Control-Allow-Origin')} }"
                    )
                    print(
                        f"  new hdr: { {k: n_h.get(k) for k in ('Content-Security-Policy', 'X-Frame-Options', 'X-Request-ID', 'Access-Control-Allow-Origin')} }"
                    )
        print(f"parity: {matched}/{total} routes match", flush=True)
        # Claims scenario (stateful, so separate from the loop above: each
        # server runs it to cleanup before the other starts). The portal
        # claim inside is refused before the lock, the rest is store-only,
        # so TASK state is untouched; parityA/parityB handles stay in the
        # local token files as harmless dev rows.
        c_matched, c_total = claims_parity(OLD_PORT, NEW_PORT)
        matched, total = matched + c_matched, total + c_total
        print(f"parity total: {matched}/{total} match", flush=True)
        return 0 if matched == total else 1
    finally:
        for p in (old, new):
            try:
                p.terminate()
            except OSError:
                pass
        for p in (old, new):
            try:
                p.wait(timeout=15)
            except subprocess.TimeoutExpired:
                try:
                    p.kill()
                except OSError:
                    pass


if __name__ == "__main__":
    sys.exit(main())
