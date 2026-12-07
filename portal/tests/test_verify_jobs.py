"""Async verify jobs (portal/tests/test_verify_jobs.py).

POST /api/verify and POST /api/v1/tools/verify answer 202 {job_id, status_url}
at once and compile on a worker pool; GET /api/job/<id> reports
queued/running/done (with the result and a paged diff when done).
?sync=1 keeps the old blocking answer. The pool size and the waiting line come
from server_limits (verify_workers, verify_queue_max); an overflow answers 429
with Retry-After. No compiler or game files needed: the compile itself is stubbed.
"""

import hashlib
import importlib
import sys
import threading
import time

import pytest

import conftest


@pytest.fixture(scope="module")
def S():
    sys.path.insert(0, str(conftest.PORTAL))
    sys.path.insert(0, str(conftest.PORTAL / "tools"))
    return importlib.import_module("decomp_portal_server")


@pytest.fixture(scope="module")
def STORE():
    sys.path.insert(0, str(conftest.PORTAL / "tools"))
    return importlib.import_module("server_store")


@pytest.fixture()
def store(S, STORE, tmp_path):
    """An isolated SQLite store wired as the portal's tool store."""
    st = STORE.Store(tmp_path / "portal_tools.db")
    old = S._STORE_INSTANCE
    S._STORE_INSTANCE = st
    try:
        yield st
    finally:
        S._STORE_INSTANCE = old
        with S._VERIFY_LOCK:
            S._VERIFY_PENDING.clear()


@pytest.fixture()
def user(store):
    """One contributor with a Bearer token, as the machine API expects."""
    token = "test-token-jobs"
    uid = store.write(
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
    return {"id": uid, "handle": "Zhenya", "role": "contributor", "token": token}


def _handler(S, **kw):
    h = S.Handler.__new__(S.Handler)
    h.sent = []
    h._json = lambda obj, code=200, headers=None: h.sent.append((code, obj, headers))
    h.path = kw.get("path", "/api/verify")
    h.headers = {}
    return h


def _wait_done(S, store, job_id, timeout=15.0):
    t0 = time.time()
    while time.time() - t0 < timeout:
        row = store.write(
            lambda conn: conn.execute(
                "SELECT status FROM verify_jobs WHERE job_id=?", (job_id,)
            ).fetchone()
        )
        if row and row[0] == "done":
            return
        time.sleep(0.05)
    raise AssertionError(f"job {job_id} did not finish in {timeout}s")


@pytest.fixture()
def portal_task(S, monkeypatch):
    """One claimed portal task; the compile core is stubbed (no compiler)."""
    import machine_api as MAPI

    saved = dict(S.TASK_BY_ID)
    S.TASK_BY_ID.clear()
    task = {
        "id": "xb_00011000",
        "bin": "xb",
        "fva_int": 0x11000,
        "va": "0x00011000",
        "symbol": "sub_00011000",
        "size": 24,
        "status": "CLAIMED",
        "claimed_by": "Zhenya",
        "claim_expires_at": MAPI.now_ts() + 600,
    }
    S.TASK_BY_ID["xb_00011000"] = task
    S.ALL_TASKS.append(task)  # _machine_task_snapshot finds "xb:0xVA" here
    monkeypatch.setattr(S.Handler, "_auth", lambda self, body: "Zhenya")
    try:
        yield
    finally:
        S.TASK_BY_ID.clear()
        S.TASK_BY_ID.update(saved)
        try:
            S.ALL_TASKS.remove(task)
        except ValueError:
            pass


@pytest.fixture()
def machine_task(S, portal_task):
    """The same task visible to the machine API (the real snapshot, no stub)."""
    return {"fn_id": "xb:0x00011000"}


def test_portal_verify_async_returns_202_and_job_finishes(
    S, store, portal_task, monkeypatch
):
    calls = []
    monkeypatch.setattr(
        S,
        "_portal_verify_execute",
        lambda task_id, body, user: (
            calls.append((task_id, user)) or ({"ok": True, "verified": False}, 200)
        ),
    )
    h = _handler(S, path="/api/verify")
    h.post_verify({"id": "xb_00011000", "cpp_code": "void f() {}"})
    assert len(h.sent) == 1
    code, obj, _hdrs = h.sent[-1]
    assert code == 202 and obj["job_id"]
    assert obj["status_url"] == f"/api/job/{obj['job_id']}"
    _wait_done(S, store, obj["job_id"])
    assert calls == [("xb_00011000", "Zhenya")]
    row = store.write(
        lambda conn: conn.execute(
            "SELECT status,result_json FROM verify_jobs WHERE job_id=?",
            (obj["job_id"],),
        ).fetchone()
    )
    assert row[0] == "done" and '"verified": false' in row[1].lower()


def test_portal_verify_sync_keeps_old_answer(S, store, portal_task, monkeypatch):
    monkeypatch.setattr(
        S,
        "_portal_verify_execute",
        lambda task_id, body, user: ({"ok": True, "verified": True}, 200),
    )
    h = _handler(S, path="/api/verify?sync=1")
    h.post_verify({"id": "xb_00011000", "cpp_code": "void f() {}"})
    code, obj, _hdrs = h.sent[-1]
    assert code == 200 and obj == {"ok": True, "verified": True}
    assert (
        store.write(
            lambda conn: conn.execute("SELECT COUNT(*) FROM verify_jobs").fetchone()
        )[0]
        == 0
    )


def test_tools_verify_async_idempotent_and_paged(
    S, STORE, store, user, machine_task, monkeypatch
):
    import machine_api as MAPI

    now = MAPI.now_ts()
    store.write(
        lambda c: c.execute(
            "INSERT INTO episodes(episode_id,fn_id,user_id,status,lease_expires_at,"
            "created_at,heartbeat_at) VALUES('ep_1','xb:0x00011000',?,'open',?,?,?)",
            (int(user["id"]), now + 600, now, now),
        )
    )
    calls = []
    monkeypatch.setattr(
        S,
        "run_verify",
        lambda live, cpp: (
            calls.append(cpp)
            or {
                "ok": True,
                "verified": False,
                "matched_bytes": 3,
                "total_bytes": 24,
                "diff_details": [{"status": "M", "address": "0", "target": "t"}],
            }
        ),
    )
    monkeypatch.setattr(
        S.Handler, "_machine_user", lambda self, need="contributor": dict(user)
    )
    h = _handler(S, path="/api/v1/tools/verify")
    body = {
        "episode_id": "ep_1",
        "candidate_cpp": "void f() {}",
        "idempotency_key": "Zhenya:ep_1:9",
    }
    h.post_tools_verify(dict(body))
    code, obj, _hdrs = h.sent[-1]
    assert code == 202 and obj["job_id"]
    h.post_tools_verify(dict(body))  # same key: the first job stands
    code2, obj2, _hdrs2 = h.sent[-1]
    assert code2 == 202 and obj2["job_id"] == obj["job_id"] and obj2["idempotent"]
    _wait_done(S, store, obj["job_id"])
    assert len(calls) == 1  # compiled once, not per retry
    q1 = lambda k, d="": {"offset": "0", "limit": "80"}.get(k, d)
    h2 = _handler(S, path=f"/api/job/{obj['job_id']}")
    h2.machine_job_status(obj["job_id"], q1)
    _c, st, _h = h2.sent[-1]
    assert _c == 200 and st["status"] == "done"
    assert st["result"]["ok"] and st["result"]["status"] == "mismatch"
    assert st["diff_lines"] and st["next_offset"] == -1


def test_tools_verify_sync_keeps_old_answer(S, store, user, monkeypatch):
    import machine_api as MAPI

    now = MAPI.now_ts()
    store.write(
        lambda c: c.execute(
            "INSERT INTO episodes(episode_id,fn_id,user_id,status,lease_expires_at,"
            "created_at,heartbeat_at) VALUES('ep_9','xb:0x00011000',?,'open',?,?,?)",
            (int(user["id"]), now + 600, now, now),
        )
    )
    monkeypatch.setattr(
        S.Handler, "_machine_user", lambda self, need="contributor": dict(user)
    )
    monkeypatch.setattr(
        S.Handler,
        "_machine_task",
        lambda self, fn_id: {"id": "xb_00011000", "status": "UNCLAIMED"},
    )
    monkeypatch.setattr(
        S,
        "run_verify",
        lambda live, cpp: {
            "ok": True,
            "verified": True,
            "matched_bytes": 24,
            "total_bytes": 24,
            "diff_details": [],
        },
    )
    h = _handler(S, path="/api/v1/tools/verify?sync=1")
    h.post_tools_verify({"episode_id": "ep_9", "candidate_cpp": "void f() {}"})
    code, obj, _hdrs = h.sent[-1]
    assert code == 200 and obj["ok"] and obj["status"] == "claimed_verified"


def test_queue_overflow_answers_429_with_retry_after(
    S, store, user, portal_task, tmp_path, monkeypatch
):
    monkeypatch.setattr(S, "OVERLAY_JSON", tmp_path / "overlay.json")
    store.write(
        lambda c: c.execute(
            "INSERT OR REPLACE INTO server_limits(key,value) VALUES('verify_workers','1')"
        )
    )
    store.write(
        lambda c: c.execute(
            "INSERT OR REPLACE INTO server_limits(key,value) VALUES('verify_queue_max','1')"
        )
    )
    gate = threading.Event()
    real = S._portal_verify_execute

    def _gated(task_id, body, u):
        gate.wait(15.0)
        return real(task_id, body, u)

    monkeypatch.setattr(S, "_portal_verify_execute", _gated)
    monkeypatch.setattr(
        S,
        "run_verify",
        lambda *a, **k: {
            "ok": True,
            "verified": False,
            "matched_bytes": 1,
            "total_bytes": 24,
            "diff_details": [],
        },
    )
    h = _handler(S, path="/api/verify")
    h.post_verify({"id": "xb_00011000", "cpp_code": "void f() {}"})
    assert h.sent[-1][0] == 202  # runs on the only worker
    h.post_verify({"id": "xb_00011000", "cpp_code": "void f() {}"})
    assert h.sent[-1][0] == 202  # waits in the one-slot line
    h.post_verify({"id": "xb_00011000", "cpp_code": "void f() {}"})
    code, obj, hdrs = h.sent[-1]
    assert code == 429 and obj["retry_after"] > 0
    assert hdrs and hdrs.get("Retry-After") == str(obj["retry_after"])
    gate.set()
    for _code, o, _h in h.sent:
        if o.get("job_id"):
            _wait_done(S, store, o["job_id"])


def test_job_status_unknown_is_404(S, store):
    h = _handler(S, path="/api/job/nope")
    h.machine_job_status("nope", lambda k, d="": d)
    assert h.sent[-1][0] == 404


def test_admin_limits_cover_verify_pool(S, store, monkeypatch):
    h = S.Handler.__new__(S.Handler)
    h.sent = []
    h._json = lambda obj, code=200, headers=None: h.sent.append((code, obj))
    h.headers = {}
    h.path = "/api/admin/limits"
    monkeypatch.setattr(S.Handler, "_allowed", lambda self: True)
    monkeypatch.setattr(
        S.Handler,
        "_machine_user",
        lambda self, need="contributor": {
            "id": 1,
            "handle": "Admin",
            "role": "admin",
        },
    )
    monkeypatch.setattr(S.Handler, "_body", lambda self: {"verify_workers": "2"})
    S.Handler.do_PATCH(h)
    assert h.sent[-1] == (200, {"ok": True, "limits": {"verify_workers": "2"}})
    assert store.get_limit("verify_workers", "?") == "2"
    monkeypatch.setattr(S.Handler, "_body", lambda self: {"verify_workers": "99"})
    S.Handler.do_PATCH(h)
    assert h.sent[-1][0] == 400
    monkeypatch.setattr(S.Handler, "_body", lambda self: {"verify_queue_max": "0"})
    S.Handler.do_PATCH(h)
    assert h.sent[-1][0] == 400
    assert store.get_limit("verify_queue_max", "?") == "32"
    assert S._verify_limits(store) == (2, 32)


def test_old_database_gains_verify_jobs_table(STORE, tmp_path):
    """A portal_tools.db from before this change migrates on open."""
    import sqlite3

    p = tmp_path / "old.db"
    conn = sqlite3.connect(str(p))
    conn.execute(
        "CREATE TABLE episodes(episode_id TEXT PRIMARY KEY, fn_id TEXT NOT NULL,"
        " user_id INTEGER NOT NULL, status TEXT NOT NULL DEFAULT 'open',"
        " lease_expires_at INTEGER NOT NULL, created_at INTEGER NOT NULL,"
        " heartbeat_at INTEGER NOT NULL, closed_at INTEGER)"
    )
    conn.execute("CREATE TABLE meta(key TEXT PRIMARY KEY, value TEXT)")
    conn.execute("INSERT INTO meta(key,value) VALUES('schema_version','1')")
    conn.commit()
    conn.close()
    st = STORE.Store(p)
    tables = {
        r[0]
        for r in st.conn.execute(
            "SELECT name FROM sqlite_master WHERE type='table'"
        ).fetchall()
    }
    assert "verify_jobs" in tables
    assert st.get_limit("verify_workers", "?") == "3"
    assert st.get_limit("verify_queue_max", "?") == "32"
