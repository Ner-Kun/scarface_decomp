"""Shared claims (portal/tests/test_shared_claims.py).

Agents on this computer hold functions through the server's own store
(portal/tools/server_store.py: contributors + shared_claims) - no Cloudflare
worker, no polling, the server IS the worker. Cases adapted from the
upstream test_claims_client.py to our store: contest (deлеж), TTL, the
60-per-name cap, and offline-n/a (an unreachable store never cuts a local
claim), plus the elsewhere overlay in live_task/queue_item.
"""

import hashlib
import importlib
import sys

import pytest

import conftest

sys.path.insert(0, str(conftest.PORTAL / "tools"))
import server_store as SS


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
    import machine_api as MAPI

    st = STORE.Store(tmp_path / "portal_tools.db")
    old = S._STORE_INSTANCE
    S._STORE_INSTANCE = st
    monkeypatch.setattr(S, "OVERLAY_JSON", tmp_path / "overlay.json")
    monkeypatch.setattr(S, "append_audit", lambda *a, **k: None)
    # Two machine users with known Bearers.
    users = {}
    for handle, raw in (("Alice", "test-token-alice"), ("Bob", "test-token-bob")):
        digest = hashlib.sha256(raw.encode()).hexdigest()
        uid = st.write(
            lambda conn, h=handle, d=digest: (
                conn.execute(
                    "INSERT INTO users(handle,role,created_at) VALUES(?,?,?)",
                    (h, "contributor", 1),
                ),
                conn.execute(
                    "INSERT INTO tokens(user_id,token_sha256,label,created_at)"
                    " VALUES((SELECT id FROM users WHERE handle=?),?,?,?)",
                    (h, d, "test", 1),
                ),
                conn.execute("SELECT id FROM users WHERE handle=?", (h,)).fetchone()[0],
            )[-1]
        )
        users[raw] = {"id": uid, "handle": handle, "role": "contributor"}

    # Portal PIN flow: canned handles, no AUTH_JSON writes.
    monkeypatch.setattr(
        S.Handler,
        "_auth",
        lambda self, body: (
            body.get("user") if body.get("user") in ("Alice", "Bob") else None
        ),
    )

    def _machine_user(self, need="contributor"):
        digest = hashlib.sha256(
            MAPI.bearer_token(self.headers.get("Authorization", "")).encode()
        ).hexdigest()
        for raw, u in users.items():
            if hashlib.sha256(raw.encode()).hexdigest() == digest:
                return dict(u)
        self._json({"ok": False, "error": "Bad token."}, 401)
        return None

    monkeypatch.setattr(S.Handler, "_machine_user", _machine_user)

    saved = dict(S.TASK_BY_ID)
    S.TASK_BY_ID.clear()
    stubs = {
        "xb_00011000": {
            "id": "xb_00011000",
            "bin": "xb",
            "fva_int": 0x11000,
            "va": "0x00011000",
            "symbol": "sub_00011000",
            "size": 24,
            "tier": "TIER_2_SMALL",
            "lease_minutes": 30,
            "status": "UNCLAIMED",
        },
        "xb_00011001": {
            "id": "xb_00011001",
            "bin": "xb",
            "fva_int": 0x11001,
            "va": "0x00011001",
            "symbol": "sub_00011001",
            "size": 24,
            "tier": "TIER_2_SMALL",
            "lease_minutes": 30,
            "status": "UNCLAIMED",
        },
    }
    S.TASK_BY_ID.update({k: dict(v) for k, v in stubs.items()})
    real_snapshot = S._machine_task_snapshot

    def _fake_snapshot(fn_id):
        if fn_id == "xb:0x00011000":
            return dict(S.TASK_BY_ID["xb_00011000"])
        if fn_id == "xb:0x00011001":
            return dict(S.TASK_BY_ID["xb_00011001"])
        return real_snapshot(fn_id)

    monkeypatch.setattr(
        S.Handler, "_machine_task", lambda self, fn_id: _fake_snapshot(fn_id)
    )
    monkeypatch.setattr(S, "_machine_task_snapshot", _fake_snapshot)
    try:
        yield {"store": st, "users": users}
    finally:
        S._STORE_INSTANCE = old
        S.TASK_BY_ID.clear()
        S.TASK_BY_ID.update(saved)
        with S._VERIFY_LOCK:
            S._VERIFY_PENDING.clear()


def auth(token):
    return {"Authorization": f"Bearer {token}"}


def put(store, claim_id, name, ttl=1800, now=None):
    import time

    now = int(time.time()) if now is None else now
    return store.write(
        lambda conn: (
            SS.ensure_contributor_in(conn, name, "hash-of-" + name),
            SS.shared_claim_put_in(conn, claim_id, name, now, now + ttl),
        )[-1]
    )


# -- store cases (upstream test_claims_client.py, adapted to our store) --


def test_contest_second_holder_loses(env, STORE):
    st = env["store"]
    assert put(st, "fn1", "Alice") == "ok"
    assert put(st, "fn1", "Bob") == "held"  # дележ
    row = st.conn.execute("SELECT name FROM shared_claims WHERE id='fn1'").fetchone()
    assert row[0] == "Alice"
    assert SS.shared_claim_release_in.__name__ == "shared_claim_release_in"
    assert st.write(lambda c: SS.shared_claim_release_in(c, "fn1", "Bob")) is False
    assert st.write(lambda c: SS.shared_claim_release_in(c, "fn1", "Alice")) is True
    assert put(st, "fn1", "Bob") == "ok"


def test_ttl_expired_row_frees_the_function(env, STORE):
    import time

    st = env["store"]
    past = int(time.time()) - 100
    st.write(
        lambda conn: (
            SS.ensure_contributor_in(conn, "Alice", "h"),
            SS.shared_claim_put_in(conn, "fn2", "Alice", past - 50, past),
        )
    )
    assert SS.shared_claim_get_in(st.conn, "fn2") is None  # TTL
    assert put(st, "fn2", "Bob") == "ok"
    assert st.write(lambda c: SS.shared_claim_prune_in(c)) == 0


def test_cap_60_per_name(env, STORE):
    st = env["store"]
    for i in range(SS.SHARED_CLAIM_MAX_PER_NAME):
        assert put(st, f"cap{i}", "Carol") == "ok"
    assert put(st, "cap-over", "Carol") == "cap"  # cap 60/имя
    assert put(st, "cap-over", "Dave") == "ok"
    live = SS.shared_claim_list_in(st.conn)
    assert sum(1 for r in live if r["name"] == "Carol") == 60


def test_contributors_registry(env, STORE):
    st = env["store"]
    st.write(lambda c: SS.ensure_contributor_in(c, "Erin", "hash-1"))
    st.write(lambda c: SS.ensure_contributor_in(c, "Erin", "hash-2"))
    row = st.conn.execute(
        "SELECT secret_hash FROM contributors WHERE name='Erin'"
    ).fetchone()
    assert row[0] == "hash-2"


# -- server: portal precheck, publish, release --


def test_portal_precheck_refuses_foreign_hold_with_elsewhere(app, env, S):
    c = app.test_client()
    st = env["store"]
    assert put(st, "xb_00011000", "Bob") == "ok"
    r = c.post("/api/claim", json={"user": "Alice", "pin": "x", "id": "xb_00011000"})
    assert r.status_code == 409, r.data[:300]
    body = r.get_json()
    assert body["ok"] is False and body["elsewhere"] is True
    assert body["claimed_by"] == "Bob"
    assert body["task"]["claimed_by"] == "Bob (elsewhere)"


def test_portal_claim_publishes_and_cancel_releases(app, env, S):
    c = app.test_client()
    st = env["store"]
    r = c.post("/api/claim", json={"user": "Alice", "pin": "x", "id": "xb_00011001"})
    assert r.status_code == 200, r.data[:300]
    row = SS.shared_claim_get_in(st.conn, "xb_00011001")
    assert row and row["name"] == "Alice"
    r = c.post("/api/cancel", json={"user": "Alice", "pin": "x", "id": "xb_00011001"})
    assert r.status_code == 200, r.data[:300]
    assert SS.shared_claim_get_in(st.conn, "xb_00011001") is None


def test_verify_promotion_releases_shared_hold(app, env, S, STORE, monkeypatch):
    c = app.test_client()
    st = env["store"]
    monkeypatch.setattr(
        S,
        "run_verify",
        lambda live, cpp, *a, **k: {
            "ok": True,
            "verified": True,
            "matched_bytes": 24,
            "total_bytes": 24,
            "match_percent": 100.0,
            "diff_details": [],
        },
    )
    monkeypatch.setattr(S, "record_verified", lambda *a, **k: None)
    monkeypatch.setattr(S, "target_bytes", lambda t: b"\x90" * 24)
    assert (
        c.post(
            "/api/claim", json={"user": "Alice", "pin": "x", "id": "xb_00011001"}
        ).status_code
        == 200
    )
    assert SS.shared_claim_get_in(st.conn, "xb_00011001")["name"] == "Alice"
    r = c.post(
        "/api/verify?sync=1",
        json={"user": "Alice", "pin": "x", "id": "xb_00011001", "cpp_code": "int f();"},
    )
    assert r.status_code == 200, r.data[:500]
    assert SS.shared_claim_get_in(st.conn, "xb_00011001") is None


def test_offline_store_never_cuts_a_local_claim(app, env, S, monkeypatch):
    c = app.test_client()

    def _boom(fn, timeout=30.0):
        raise RuntimeError("disk gone")

    monkeypatch.setattr(env["store"], "write", _boom)
    r = c.post("/api/claim", json={"user": "Alice", "pin": "x", "id": "xb_00011000"})
    assert r.status_code == 200, r.data[:300]  # offline-n/a: claim goes through
    assert r.get_json()["ok"] is True


def test_elsewhere_overlay_in_live_task_and_queue_item(env, S, STORE):
    st = env["store"]
    assert put(st, "xb_00011000", "Bob") == "ok"
    t = dict(env_store_task(env, S, "xb_00011000"))
    live = S.live_task(t)
    assert live["claimed_by"] == "Bob (elsewhere)"
    assert live["claimed_elsewhere"] is True
    item = S.queue_item(t, live["server_now"])
    assert item["claimed_by"] == "Bob (elsewhere)"
    assert item["claim_remaining_sec"] > 0


def env_store_task(env, S, tid):
    return dict(S.TASK_BY_ID[tid])


# -- server: the three shared routes (Bearer) --


def test_shared_routes_claim_release_list(app, env):
    c = app.test_client()
    st = env["store"]
    # Alice claims through the shared route.
    r = c.post(
        "/api/claims/claim",
        json={"id": "xb_00011000"},
        headers=auth("test-token-alice"),
    )
    assert r.status_code == 200, r.data[:300]
    assert r.get_json()["claim"]["name"] == "Alice"
    # Bob's claim on the same function loses with elsewhere:true.
    r = c.post(
        "/api/claims/claim",
        json={"id": "xb_00011000"},
        headers=auth("test-token-bob"),
    )
    assert r.status_code == 409, r.data[:300]
    body = r.get_json()
    assert body["elsewhere"] is True and body["claimed_by"] == "Alice"
    # The list names Alice's hold.
    r = c.get("/api/claims", headers=auth("test-token-bob"))
    assert r.status_code == 200
    claims = r.get_json()["claims"]
    assert [x for x in claims if x["id"] == "xb_00011000"][0]["name"] == "Alice"
    # Bob cannot release Alice's hold.
    r = c.post(
        "/api/claims/release",
        json={"id": "xb_00011000"},
        headers=auth("test-token-bob"),
    )
    assert r.status_code == 403
    # After Alice releases, Bob's claim goes through.
    r = c.post(
        "/api/claims/release",
        json={"id": "xb_00011000"},
        headers=auth("test-token-alice"),
    )
    assert r.status_code == 200 and r.get_json()["released"] is True
    r = c.post(
        "/api/claims/claim",
        json={"id": "xb_00011000"},
        headers=auth("test-token-bob"),
    )
    assert r.status_code == 200, r.data[:300]
    r = c.post(
        "/api/claims/release",
        json={"id": "xb_00011000"},
        headers=auth("test-token-bob"),
    )
    assert r.status_code == 200
    assert SS.shared_claim_list_in(st.conn) == []


def test_shared_claim_unknown_function_is_404(app, env):
    c = app.test_client()
    r = c.post(
        "/api/claims/claim",
        json={"id": "nope_00000000"},
        headers=auth("test-token-alice"),
    )
    assert r.status_code == 404


def test_shared_claim_cap_through_the_route(app, env, STORE):
    c = app.test_client()
    st = env["store"]
    for i in range(SS.SHARED_CLAIM_MAX_PER_NAME):
        st.write(
            lambda conn, i=i: SS.shared_claim_put_in(
                conn, f"routecap{i}", "Alice", 1, 2**31
            )
        )
    r = c.post(
        "/api/claims/claim",
        json={"id": "xb_00011001"},
        headers=auth("test-token-alice"),
    )
    assert r.status_code == 409
    assert r.get_json().get("cap") is True
