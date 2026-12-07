"""Flask API parity: the same machine-API flow through HTTP (portal/tests/test_flask_api.py).

Covers what the harness's read-only checks don't: claim -> sync verify
(?sync=1, blocking answer) and claim -> async verify (202 + GET /api/job/<id>
until done) through the Flask adapter, with the compile stubbed. No compiler
or game files needed.
"""

import hashlib
import importlib
import sys
import time

import pytest

import conftest


@pytest.fixture(scope="module")
def S():
    sys.path.insert(0, str(conftest.PORTAL))
    sys.path.insert(0, str(conftest.PORTAL / "tools"))
    sys.path.insert(0, str(conftest.PORTAL / "scripts"))
    return importlib.import_module("decomp_portal_server")


@pytest.fixture(scope="module")
def STORE():
    sys.path.insert(0, str(conftest.PORTAL / "tools"))
    return importlib.import_module("server_store")


@pytest.fixture(scope="module")
def app(S):
    from flask_app.app import create_app

    return create_app()


@pytest.fixture()
def env(S, STORE, tmp_path, monkeypatch):
    st = STORE.Store(tmp_path / "portal_tools.db")
    old = S._STORE_INSTANCE
    S._STORE_INSTANCE = st
    token = "test-token-flask"
    uid = st.write(
        lambda conn: (
            conn.execute(
                "INSERT INTO users(handle,role,created_at) VALUES(?,?,?)",
                ("Zhenya", "contributor", 1),
            ),
            conn.execute(
                "INSERT INTO tokens(user_id,token_sha256,label,created_at)"
                " VALUES((SELECT id FROM users WHERE handle=?),?,?,?)",
                (
                    "Zhenya",
                    hashlib.sha256(token.encode()).hexdigest(),
                    "test",
                    1,
                ),
            ),
            conn.execute("SELECT id FROM users WHERE handle=?", ("Zhenya",)).fetchone()[
                0
            ],
        )[-1]
    )
    saved = dict(S.TASK_BY_ID)
    S.TASK_BY_ID.clear()
    stub = {
        "id": "xb_00011000",
        "bin": "xb",
        "fva_int": 0x11000,
        "va": "0x00011000",
        "symbol": "sub_00011000",
        "size": 24,
        "tier": "TIER_2_SMALL",
        "lease_minutes": 30,
        "status": "UNCLAIMED",
    }
    S.TASK_BY_ID["xb_00011000"] = stub
    real_snapshot = S._machine_task_snapshot

    def _fake_snapshot(fn_id):
        if fn_id == "xb:0x00011000":
            return dict(stub)
        return real_snapshot(fn_id)

    monkeypatch.setattr(
        S.Handler, "_machine_task", lambda self, fn_id: _fake_snapshot(fn_id)
    )
    monkeypatch.setattr(S, "_machine_task_snapshot", _fake_snapshot)
    monkeypatch.setattr(
        S,
        "run_verify",
        lambda live, cpp, *a, **k: {
            "ok": True,
            "verified": True,
            "matched_bytes": 24,
            "total_bytes": 24,
            "match_percent": 100.0,
            "diff_details": [
                {"status": "=", "address": "0x00011000", "target": "mov eax, eax"}
            ],
        },
    )
    try:
        yield {"store": st, "token": token, "uid": uid}
    finally:
        S._STORE_INSTANCE = old
        S.TASK_BY_ID.clear()
        S.TASK_BY_ID.update(saved)
        with S._VERIFY_LOCK:
            S._VERIFY_PENDING.clear()


def auth(token):
    return {"Authorization": f"Bearer {token}"}


def test_health_has_security_headers_and_request_id(app):
    r = app.test_client().get("/api/health")
    assert r.status_code == 200
    assert r.headers.get("X-Request-Id")
    assert "frame-ancestors 'none'" in r.headers["Content-Security-Policy"]
    assert r.headers["X-Frame-Options"] == "DENY"


def test_host_spoof_is_refused(app):
    r = app.test_client().get("/api/health", headers={"Host": "evil.example"})
    assert r.status_code == 403


def test_claim_then_sync_verify(app, env):
    c = app.test_client()
    r = c.post(
        "/api/v1/tools/claim",
        json={"fn_id": "xb:0x00011000", "model_id": "m", "harness_id": "h"},
        headers=auth(env["token"]),
    )
    assert r.status_code == 200, r.data[:300]
    ep = r.get_json()["episode_id"]
    r = c.post(
        "/api/v1/tools/verify?sync=1",
        json={"episode_id": ep, "candidate_cpp": "int f(){return 1;}"},
        headers=auth(env["token"]),
    )
    assert r.status_code == 200, r.data[:300]
    out = r.get_json()
    assert out["ok"] is True and out["status"] == "claimed_verified"


def test_claim_then_async_verify_and_job(app, env):
    c = app.test_client()
    r = c.post(
        "/api/v1/tools/claim",
        json={
            "fn_id": "xb:0x00011000",
            "model_id": "m",
            "harness_id": "h",
            "idempotency_key": "flask-async-1",
        },
        headers=auth(env["token"]),
    )
    assert r.status_code == 200, r.data[:300]
    ep = r.get_json()["episode_id"]
    r = c.post(
        "/api/v1/tools/verify",
        json={"episode_id": ep, "candidate_cpp": "int f(){return 1;}"},
        headers=auth(env["token"]),
    )
    assert r.status_code == 202, r.data[:300]
    job = r.get_json()["job_id"]
    for _ in range(200):
        r = c.get(f"/api/job/{job}", headers=auth(env["token"]))
        assert r.status_code == 200
        if r.get_json()["status"] == "done":
            break
        time.sleep(0.05)
    else:
        raise AssertionError("async verify job did not finish")
    out = r.get_json()
    assert out["result"]["status"] == "claimed_verified"
