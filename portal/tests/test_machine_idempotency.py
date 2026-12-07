"""Idempotent machine API + the SSE event stream (portal/tests/test_machine_idempotency.py).

Contract under test:
- claim/verify/submit/describe/giveup accept idempotency_key; every insert is
  INSERT ... ON CONFLICT(key) DO NOTHING and a repeat returns the first call's
  id (success, not an error).
- GET /api/v1/events is an SSE stream: right headers, id:/event:/data frames,
  ': heartbeat' every 15 s, Last-Event-ID resume from the last 500 events.
- heartbeat extends the lease; an expired free lease can be re-claimed by the
  same episode_id; a heartbeat on a superseded episode answers superseded_by.
"""

import importlib
import io
import json
import sys

import pytest

import conftest


@pytest.fixture(scope="module")
def S():
    sys.path.insert(0, str(conftest.PORTAL))
    sys.path.insert(0, str(conftest.PORTAL / "tools"))
    return importlib.import_module("decomp_portal_server")


@pytest.fixture(scope="module")
def MAPI():
    sys.path.insert(0, str(conftest.PORTAL / "tools"))
    return importlib.import_module("machine_api")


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


@pytest.fixture()
def user(store):
    """One contributor with a Bearer token, as the machine API expects."""
    import hashlib

    token = "test-token-001"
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


@pytest.fixture()
def handler(S, user, monkeypatch):
    """A Handler with auth stubbed and answers captured (no sockets)."""
    saved_tasks = dict(S.TASK_BY_ID)
    S.TASK_BY_ID.clear()
    S.TASK_BY_ID["xb_00011000"] = {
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
    h = S.Handler.__new__(S.Handler)
    h.sent = []
    h._json = lambda obj, code=200: h.sent.append((code, obj))
    h.path = "/api/v1/tools/verify?sync=1"  # these tests pin the sync answer
    monkeypatch.setattr(
        S.Handler, "_machine_user", lambda self, need="contributor": dict(user)
    )
    monkeypatch.setattr(
        S.Handler,
        "_machine_task",
        lambda self, fn_id: (
            dict(S.TASK_BY_ID["xb_00011000"]) if fn_id == "xb:0x00011000" else None
        ),
    )
    monkeypatch.setattr(S, "run_verify", lambda live, cpp: {"ok": True})
    try:
        yield h
    finally:
        S.TASK_BY_ID.clear()
        S.TASK_BY_ID.update(saved_tasks)


# ---------------------------------------------------------------- store level


def test_episode_insert_on_conflict_returns_first(store, STORE):
    now = 1_700_000_000

    def _ins(ep):
        def _do(conn):
            conn.execute(
                "INSERT INTO episodes(episode_id,fn_id,user_id,model_id,harness_id,"
                "status,lease_expires_at,created_at,heartbeat_at,idempotency_key)"
                " VALUES(?,'xb:0x00011000',1,'','','open',?,?,?,?)"
                " ON CONFLICT(idempotency_key) DO NOTHING",
                (ep, now + 60, now, now, "k-claim-1"),
            )

        return store.write(_do)

    _ins("ep_first")
    _ins("ep_second")  # same key: DO NOTHING
    row = store.conn.execute(
        "SELECT episode_id FROM episodes WHERE idempotency_key=?", ("k-claim-1",)
    ).fetchone()
    assert row[0] == "ep_first"
    assert store.conn.execute("SELECT COUNT(*) FROM episodes").fetchone()[0] == 1


def test_attempt_submit_describe_giveup_conflict(store):
    now = 1_700_000_000
    store.write(
        lambda c: c.execute(
            "INSERT INTO episodes(episode_id,fn_id,user_id,status,lease_expires_at,"
            "created_at,heartbeat_at) VALUES('ep_1','xb:0x00011000',1,'open',?,1,1)",
            (now + 600,),
        )
    )
    store.write(
        lambda c: c.execute(
            "INSERT INTO blobs(blob_id,cpp_text,byte_len,created_at)"
            " VALUES('b1','void f(){}',11,1)"
        )
    )
    att = ("att_1", "ep_1", "b1", "h", now, "k-att-1", "mismatch", "")
    store.write(
        lambda c: c.execute(
            "INSERT INTO attempts(attempt_id,episode_id,blob_id,hypothesis,created_at,"
            "idempotency_key,status,reloc_unverified) VALUES(?,?,?,?,?,?,?,?)"
            " ON CONFLICT(idempotency_key) DO NOTHING",
            att,
        )
    )
    store.write(
        lambda c: c.execute(
            "INSERT INTO attempts(attempt_id,episode_id,blob_id,hypothesis,created_at,"
            "idempotency_key,status,reloc_unverified) VALUES(?,?,?,?,?,?,?,?)"
            " ON CONFLICT(idempotency_key) DO NOTHING",
            ("att_2",) + att[1:],
        )
    )
    assert (
        store.conn.execute(
            "SELECT attempt_id FROM attempts WHERE idempotency_key='k-att-1'"
        ).fetchone()[0]
        == "att_1"
    )
    for table, cols, vals, kidx in (
        (
            "submissions",
            "(submission_id,episode_id,bundle,idempotency_key,state,created_at)",
            ("sub_1", "ep_1", "{}", "bundle:abc", "submitted", now),
            3,
        ),
        (
            "descriptions",
            "(describe_id,idempotency_key,fn_id,rev,what,by_handle,state,created_at)",
            (
                "desc_1",
                "Zhenya:xb:0x00011000:1",
                "xb:0x00011000",
                "1",
                "Does things.",
                "Zhenya",
                "recorded",
                now,
            ),
            1,
        ),
        (
            "giveups",
            "(giveup_id,idempotency_key,episode_id,fn_id,category,created_at)",
            ("gv_1", "Zhenya:ep_1:1", "ep_1", "xb:0x00011000", "stuck", now),
            1,
        ),
    ):
        n = len(vals)
        store.write(
            lambda c, t=table, cl=cols, v=vals: c.execute(
                f"INSERT INTO {t}{cl} VALUES({','.join('?' * len(v))})"
                " ON CONFLICT(idempotency_key) DO NOTHING",
                v,
            )
        )
        store.write(
            lambda c, t=table, cl=cols, v=vals: c.execute(
                f"INSERT INTO {t}{cl} VALUES({','.join('?' * len(v))})"
                " ON CONFLICT(idempotency_key) DO NOTHING",
                ("other",) + v[1:],
            )
        )
        got = store.conn.execute(
            f"SELECT * FROM {table} WHERE idempotency_key=?", (vals[kidx],)
        ).fetchall()
        assert len(got) == 1 and got[0][0] == vals[0], table
    assert n == 6


def test_events_keep_last_500(store):
    for i in range(505):
        store.emit_event("submission_state", {"n": i})
    ids = [r[0] for r in store.conn.execute("SELECT event_id FROM events").fetchall()]
    assert len(ids) == 500 and ids == sorted(ids)
    tail = store.recent_events(ids[0] - 1)
    assert [e["id"] for e in tail] == ids
    assert store.recent_events(ids[-1]) == []
    assert store.recent_events(0, limit=3)[0]["data"] == {"n": 5}


# ---------------------------------------------------------------- SSE format


def test_sse_headers_and_frame_format(MAPI):
    h = MAPI.sse_headers()
    assert h["Content-Type"].startswith("text/event-stream")
    assert h["Cache-Control"] == "no-cache"
    assert h["Connection"] == "keep-alive"
    frame = MAPI.sse_frame(7, "submission_state", {"a": 1})
    assert frame.startswith("id: 7\nevent: submission_state\ndata: ")
    assert frame.endswith("\n\n")
    assert json.loads(frame.split("data: ", 1)[1]) == {"a": 1}
    assert MAPI.sse_heartbeat() == ": heartbeat\n\n"
    assert MAPI.parse_last_event_id("42", None) == 42
    assert MAPI.parse_last_event_id(None, "17") == 17
    assert MAPI.parse_last_event_id("9", "17") == 9  # header wins
    assert MAPI.parse_last_event_id(None, None) == 0
    assert MAPI.parse_last_event_id("junk", "also junk") == 0
    assert MAPI.idempotency_key_ok("Zhenya:ep_1:3") is None
    assert MAPI.idempotency_key_ok("bundle:abcdef") is None
    assert MAPI.idempotency_key_ok("Zhenya:xb:0x00011000:2") is None
    assert MAPI.idempotency_key_ok("") is not None
    assert MAPI.idempotency_key_ok("x" * 129) is not None


def test_events_stream_replays_and_heartbeats(S, MAPI, store, handler, monkeypatch):
    e1 = store.emit_event("submission_state", {"submission_id": "sub_1"})
    e2 = store.emit_event("standards_updated", {"version": "2"})
    h = S.Handler.__new__(S.Handler)
    h.sent_hdrs, h.sent_body = {}, io.BytesIO()
    h.send_response = lambda code: h.sent_hdrs.setdefault("code", code)
    h.send_header = lambda k, v: h.sent_hdrs.__setitem__(k, v)
    h.end_headers = lambda: None
    h.wfile = h.sent_body
    h.headers = {"Last-Event-ID": str(e1)}
    h._rid = ""
    monkeypatch.setattr(
        S.Handler,
        "_machine_user",
        lambda self, need="contributor": {"handle": "Zhenya"},
    )
    monkeypatch.setattr(S.time, "sleep", lambda s: None)
    S.Handler.machine_events(h, lambda k, d="": "", _max_heartbeats=1)
    assert h.sent_hdrs["code"] == 200
    assert h.sent_hdrs["Content-Type"].startswith("text/event-stream")
    body = h.sent_body.getvalue().decode()
    assert f"id: {e2}\nevent: standards_updated\n" in body
    assert f"id: {e1}\n" not in body  # resumed after e1
    assert body.rstrip().endswith(": heartbeat")
    assert h.close_connection is True


# ---------------------------------------------------------------- handlers


def test_claim_repeat_heartbeat_reclaim_superseded(S, MAPI, store, handler):
    now0 = MAPI.now_ts()
    handler.post_tools_claim(
        {"fn_id": "xb:0x00011000", "idempotency_key": "Zhenya:xb:0x00011000:req1"}
    )
    code, first = handler.sent[-1]
    assert code == 200 and first["ok"] and not first.get("idempotent")
    ep = first["episode_id"]
    handler.post_tools_claim(
        {"fn_id": "xb:0x00011000", "idempotency_key": "Zhenya:xb:0x00011000:req1"}
    )
    code, again = handler.sent[-1]
    assert code == 200 and again["episode_id"] == ep and again["idempotent"] is True
    # heartbeat extends the lease
    before = store.conn.execute(
        "SELECT lease_expires_at FROM episodes WHERE episode_id=?", (ep,)
    ).fetchone()[0]
    handler.post_tools_claim({"episode_id": ep})
    code, hb = handler.sent[-1]
    assert code == 200 and hb["lease_expires_at"] >= before
    # heartbeat may echo fn_id: same lease, no new episode
    handler.post_tools_claim({"episode_id": ep, "fn_id": "xb:0x00011000"})
    code, hb2 = handler.sent[-1]
    assert code == 200 and hb2["episode_id"] == ep
    # a nearly-lapsed lease warns SSE listeners
    store.write(
        lambda c: c.execute(
            "UPDATE episodes SET lease_expires_at=? WHERE episode_id=?",
            (MAPI.now_ts() + 30, ep),
        )
    )
    handler.post_tools_claim({"episode_id": ep})
    warns = [e for e in store.recent_events(0) if e["type"] == "claim_lease_warning"]
    assert warns and warns[-1]["data"]["episode_id"] == ep
    # someone else takes the function after this lease lapses
    store.write(
        lambda c: (
            c.execute(
                "UPDATE episodes SET status='expired',closed_at=?,"
                "lease_expires_at=? WHERE episode_id=?",
                (MAPI.now_ts(), MAPI.now_ts() - 1, ep),
            ),
            c.execute("DELETE FROM claims WHERE episode_id=?", (ep,)),
        )
    )
    handler.post_tools_claim({"fn_id": "xb:0x00011000"})
    code, taken = handler.sent[-1]
    assert code == 200 and taken["episode_id"] != ep
    sup = [e for e in store.recent_events(0) if e["type"] == "episode_superseded"]
    assert sup and sup[-1]["data"]["old_episode_id"] == ep
    # heartbeat on the stale episode names its successor
    handler.post_tools_claim({"episode_id": ep})
    code, stale = handler.sent[-1]
    assert code == 409 and stale["superseded_by"] == taken["episode_id"]
    # ...while the same episode can re-claim once the function is free again
    store.write(
        lambda c: (
            c.execute(
                "UPDATE episodes SET status='expired',lease_expires_at=? WHERE episode_id=?",
                (MAPI.now_ts() - 1, taken["episode_id"]),
            ),
            c.execute("DELETE FROM claims WHERE episode_id=?", (taken["episode_id"],)),
        )
    )
    handler.post_tools_claim(
        {"fn_id": "xb:0x00011000", "episode_id": taken["episode_id"]}
    )
    code, reclaimed = handler.sent[-1]
    assert code == 200 and reclaimed["episode_id"] == taken["episode_id"]
    assert MAPI.now_ts() >= now0


def _open_episode(S, MAPI, store, handler, key="Zhenya:xb:0x00011000:reqV"):
    handler.post_tools_claim({"fn_id": "xb:0x00011000", "idempotency_key": key})
    return handler.sent[-1][1]["episode_id"]


def test_verify_repeat_returns_first_attempt(S, MAPI, store, handler, monkeypatch):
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
    ep = _open_episode(S, MAPI, store, handler)
    body = {
        "episode_id": ep,
        "candidate_cpp": "void f() {}",
        "idempotency_key": "Zhenya:%s:1" % ep,
    }
    handler.post_tools_verify(dict(body))
    code, first = handler.sent[-1]
    assert code == 200 and first["ok"] and first["status"] == "mismatch"
    handler.post_tools_verify(dict(body))
    code, again = handler.sent[-1]
    assert code == 200 and again["attempt_id"] == first["attempt_id"]
    assert again["idempotent"] is True and len(calls) == 1


def test_submit_describe_giveup_repeats(S, MAPI, store, handler):
    ep = _open_episode(S, MAPI, store, handler, "Zhenya:xb:0x00011000:reqS")
    handler.post_tools_submit(
        {
            "episode_id": ep,
            "bundle": {"entries": {}},
            "idempotency_key": "bundle:deadbeef",
        }
    )
    code, first = handler.sent[-1]
    assert code == 200 and first["ok"] and not first.get("idempotent")
    handler.post_tools_submit(
        {
            "episode_id": ep,
            "bundle": {"entries": {}},
            "idempotency_key": "bundle:deadbeef",
        }
    )
    code, again = handler.sent[-1]
    assert code == 200 and again["submission_id"] == first["submission_id"]
    sub = [e for e in store.recent_events(0) if e["type"] == "submission_state"]
    assert sub and sub[-1]["data"]["submission_id"] == first["submission_id"]

    handler.post_tools_describe(
        {
            "fn_id": "xb:0x00011000",
            "rev": "3",
            "what": "Turns the lights on.",
            "idempotency_key": "Zhenya:xb:0x00011000:3",
        }
    )
    code, desc = handler.sent[-1]
    assert code == 200 and desc["ok"] and not desc.get("idempotent")
    handler.post_tools_describe(
        {
            "fn_id": "xb:0x00011000",
            "rev": "3",
            "what": "Turns the lights on.",
            "idempotency_key": "Zhenya:xb:0x00011000:3",
        }
    )
    code, desc2 = handler.sent[-1]
    assert code == 200 and desc2["describe_id"] == desc["describe_id"]

    handler.post_tools_giveup(
        {"episode_id": ep, "category": "stuck", "idempotency_key": "Zhenya:%s:gv1" % ep}
    )
    code, gv = handler.sent[-1]
    assert code == 200 and gv["status"] == "given_up"
    handler.post_tools_giveup(
        {"episode_id": ep, "category": "stuck", "idempotency_key": "Zhenya:%s:gv1" % ep}
    )
    code, gv2 = handler.sent[-1]
    assert code == 200 and gv2["giveup_id"] == gv["giveup_id"]


def test_describe_needs_key_and_unknown_fn_404(S, store, handler):
    handler.post_tools_describe({"fn_id": "xb:0x00011000", "what": "x"})
    assert handler.sent[-1][0] == 400
    handler.post_tools_describe(
        {"fn_id": "xb:0x09999999", "what": "x", "idempotency_key": "Zhenya:nope:1"}
    )
    assert handler.sent[-1] == (404, {"ok": False, "error": "Function not found."})


def test_claimed_verified_verify_stretches_lease(S, MAPI, store, handler, monkeypatch):
    """A 100% machine verify holds the slot while a batch fills towards
    submit: the episode (and claims) lease stretches to the longest the
    policy allows. A mismatch verify touches nothing."""
    ep = _open_episode(S, MAPI, store, handler, "Zhenya:xb:0x00011000:reqH")
    before = store.conn.execute(
        "SELECT lease_expires_at FROM episodes WHERE episode_id=?", (ep,)
    ).fetchone()[0]
    monkeypatch.setattr(
        S,
        "run_verify",
        lambda live, cpp: {
            "ok": True,
            "verified": False,
            "matched_bytes": 3,
            "total_bytes": 24,
            "diff_details": [],
        },
    )
    handler.post_tools_verify({"episode_id": ep, "candidate_cpp": "void f() {}"})
    code, mm = handler.sent[-1]
    assert code == 200 and mm["status"] == "mismatch"
    assert (
        store.conn.execute(
            "SELECT lease_expires_at FROM episodes WHERE episode_id=?", (ep,)
        ).fetchone()[0]
        == before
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
    handler.post_tools_verify({"episode_id": ep, "candidate_cpp": "void f() {}"})
    code, out = handler.sent[-1]
    assert code == 200 and out["ok"] and out["status"] == "claimed_verified"
    row = store.conn.execute(
        "SELECT status FROM attempts WHERE attempt_id=?", (out["attempt_id"],)
    ).fetchone()
    assert row and row[0] == "claimed_verified"
    cap = int(store.get_limit("claim_ttl_max_minutes", "240"))
    after = store.conn.execute(
        "SELECT lease_expires_at FROM episodes WHERE episode_id=?", (ep,)
    ).fetchone()[0]
    assert after >= MAPI.now_ts() + cap * 60 - 5
    assert after >= before
    crow = store.conn.execute(
        "SELECT expires_at FROM claims WHERE episode_id=?", (ep,)
    ).fetchone()
    assert crow and crow[0] == after


def test_admin_limits_batch_min(S, MAPI, store, handler, monkeypatch):
    """batch_min lives in server_limits (default 100) and changes through
    PATCH /api/admin/limits with no restart; junk is refused."""
    assert store.get_limit("batch_min", "?") == "100"
    h = S.Handler.__new__(S.Handler)
    h.sent = []
    h._json = lambda obj, code=200: h.sent.append((code, obj))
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
    monkeypatch.setattr(S.Handler, "_body", lambda self: {"batch_min": "25"})
    S.Handler.do_PATCH(h)
    assert h.sent[-1] == (200, {"ok": True, "limits": {"batch_min": "25"}})
    assert store.get_limit("batch_min", "?") == "25"
    monkeypatch.setattr(S.Handler, "_body", lambda self: {"batch_min": "0"})
    S.Handler.do_PATCH(h)
    assert h.sent[-1][0] == 400
    assert store.get_limit("batch_min", "?") == "25"
    monkeypatch.setattr(S.Handler, "_body", lambda self: {"nope": "1"})
    S.Handler.do_PATCH(h)
    assert h.sent[-1][0] == 400
    n = len(h.sent)
    monkeypatch.setattr(
        S.Handler, "_machine_user", lambda self, need="contributor": None
    )
    monkeypatch.setattr(S.Handler, "_body", lambda self: {"batch_min": "30"})
    S.Handler.do_PATCH(h)
    assert len(h.sent) == n  # refused, nothing answered
    assert store.get_limit("batch_min", "?") == "25"


def test_v1_limits_endpoint(S, MAPI, store, handler, monkeypatch):
    """GET /api/v1/limits is public and reports batch_min + standards."""
    h = S.Handler.__new__(S.Handler)
    h.sent = []
    h._json = lambda obj, code=200: h.sent.append((code, obj))
    h.headers = {}
    h.command = "GET"
    h.path = "/api/v1/limits"
    monkeypatch.setattr(S.Handler, "_allowed", lambda self: True)
    S.Handler.do_GET(h)
    assert h.sent[-1][0] == 200
    body = h.sent[-1][1]
    assert body["ok"] is True
    assert body["limits"]["batch_min"] == store.get_limit("batch_min", "?")
    assert body["standards_version"] == body["limits"]["standards_version"]


def test_v1_database_gains_idempotency_columns(STORE, tmp_path):
    """A portal_tools.db from before this change (no idempotency_key, events,
    descriptions or giveups) migrates on open: columns added, version bumped."""
    import sqlite3

    p = tmp_path / "old.db"
    conn = sqlite3.connect(str(p))
    conn.execute(
        "CREATE TABLE episodes(episode_id TEXT PRIMARY KEY, fn_id TEXT NOT NULL,"
        " user_id INTEGER NOT NULL, model_id TEXT NOT NULL DEFAULT '',"
        " harness_id TEXT NOT NULL DEFAULT '', status TEXT NOT NULL DEFAULT 'open',"
        " lease_expires_at INTEGER NOT NULL, created_at INTEGER NOT NULL,"
        " heartbeat_at INTEGER NOT NULL, closed_at INTEGER)"
    )
    conn.execute(
        "CREATE TABLE attempts(attempt_id TEXT PRIMARY KEY, episode_id TEXT NOT NULL,"
        " blob_id TEXT NOT NULL, created_at INTEGER NOT NULL)"
    )
    conn.execute("CREATE TABLE meta(key TEXT PRIMARY KEY, value TEXT)")
    conn.execute("INSERT INTO meta(key,value) VALUES('schema_version','1')")
    conn.commit()
    conn.close()
    st = STORE.Store(p)
    cols = lambda t: [
        r[1] for r in st.conn.execute(f"PRAGMA table_info({t})").fetchall()
    ]
    assert "idempotency_key" in cols("episodes")
    for c in ("idempotency_key", "status", "reloc_unverified"):
        assert c in cols("attempts")
    for t in ("descriptions", "giveups", "events", "names", "handle_aliases"):
        assert st.conn.execute(
            "SELECT name FROM sqlite_master WHERE type='table' AND name=?", (t,)
        ).fetchone(), t
    assert st.conn.execute(
        "SELECT value FROM meta WHERE key='schema_version'"
    ).fetchone()[0] == str(STORE.SCHEMA_VERSION)
