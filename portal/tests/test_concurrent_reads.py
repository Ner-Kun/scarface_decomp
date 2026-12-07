"""Concurrent reads never 500: 20 threads over the /api/queue read path.

Regression for the waitress failure where 20 simultaneous GET /api/queue
gave ~20% HTTP 500 ``ValueError: not enough values to unpack (expected 5,
got 0)`` from ``_db_names_all`` (decomp_portal_server.py): every HTTP worker
shared one sqlite3 connection (server_store.Store.conn with
``check_same_thread=False`` plus direct ``store.conn.execute`` reads outside
the writer queue), so cursors clobbered each other and ``fetchall()``
returned empty rows.

The fix is per-thread read connections on Store (Store.conn is a property
returning a thread-local connection; the writer thread keeps its own
dedicated connection through WriterQueue). These tests pin that: they run
the exact crashing shape (two back-to-back SELECTs over names + 5-tuple
unpack, plus the Store read helpers) and the real HTTP route from 20
threads and require zero failures.
"""

import importlib
import sys
import threading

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


@pytest.fixture()
def env(S, STORE, tmp_path, monkeypatch):
    st = STORE.Store(tmp_path / "portal_tools.db")

    def seed(conn):
        for i in range(60):
            conn.execute(
                "INSERT OR REPLACE INTO"
                " names(fn_id,kind,subkey,name,by_handle,why,checked_at)"
                " VALUES(?, 'fn', '', ?, 'Zhenya', 'test', 1)",
                (f"xb:0x{i:08X}", f"Weapon::Func{i}"),
            )
            conn.execute(
                "INSERT OR REPLACE INTO"
                " names(fn_id,kind,subkey,name,by_handle,why,checked_at)"
                " VALUES(?, 'data', 'int', ?, 'Zhenya', 'test', 1)",
                (f"xb:0x{i:08X}", f"g_var{i}"),
            )

    st.write(seed)
    monkeypatch.setattr(S, "tool_store", lambda: st)
    monkeypatch.setattr(STORE, "get_store", lambda path=None: st)
    saved = dict(S.TASK_BY_ID)
    S.TASK_BY_ID.clear()
    for i in range(60):
        S.TASK_BY_ID[f"xb_{i:08X}"] = {
            "id": f"xb_{i:08X}",
            "bin": "xb",
            "fva_int": i,
            "va": f"0x{i:08X}",
            "symbol": f"sub_{i:08X}",
            "size": 24 + i,
            "tier": "TIER_2_SMALL",
            "lease_minutes": 30,
            "lane": "CORE",
            "status": "UNCLAIMED",
            "in_retail": False,
        }
    monkeypatch.setattr(S, "_NAMES_CACHE", [None, {}, {}], raising=False)
    try:
        yield {"store": st}
    finally:
        S.TASK_BY_ID.clear()
        S.TASK_BY_ID.update(saved)


def _run_threads(n_threads, fn, per_thread):
    errors = []
    done = []

    def worker(k):
        try:
            for _ in range(per_thread):
                fn(k)
            done.append(k)
        except Exception as e:  # noqa: BLE001
            errors.append(repr(e))

    threads = [threading.Thread(target=worker, args=(k,)) for k in range(n_threads)]
    for t in threads:
        t.start()
    for t in threads:
        t.join(120)
        assert not t.is_alive(), "a reader thread hung"
    return errors, done


def test_concurrent_names_reads_unpack_clean(S, env):
    """The exact crash shape: 20 threads x _db_names_all (two SELECTs +
    5-tuple unpack at the old lines 2399/2405). Zero errors."""
    store = env["store"]

    def one(_k):
        got = S._db_names_all()
        assert got is not None
        out_fn, out_data = got
        assert len(out_fn) == 60 and len(out_data) == 60
        assert S._db_member_names("xb:NoSuchClass") is None
        assert store.list_tiers() is not None
        assert store.recent_events() == []
        assert store.get_user_by_token("nope") is None

    errors, done = _run_threads(20, one, 15)
    assert errors == [], errors[:3]
    assert len(done) == 20


def test_concurrent_queue_http_all_200(S, env):
    """20 threads x GET /api/queue through the Flask adapter: all 200,
    no 500, every payload well-formed."""
    from flask_app.app import create_app

    app = create_app()
    codes = []
    lock = threading.Lock()

    def one(_k):
        # Bust the process-global names cache so the request really hits
        # SQLite (worst case, like a cold cache under a thundering herd).
        S._NAMES_CACHE[0] = None
        r = app.test_client().get("/api/queue?limit=20")
        assert r.status_code == 200, r.status_code
        body = r.get_json()
        assert isinstance(body.get("total"), int) and "items" in body
        with lock:
            codes.append(r.status_code)

    errors, done = _run_threads(20, one, 10)
    assert errors == [], errors[:3]
    assert len(done) == 20
    assert len(codes) == 200 and all(c == 200 for c in codes)
