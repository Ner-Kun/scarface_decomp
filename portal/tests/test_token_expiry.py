"""Token expiry + revoke + safe listing (portal/tests/test_token_expiry.py).

Contract under test:
- get_user_by_token refuses revoked tokens (revoked_at set) and expired
  tokens (expires_at in the past); NULL expires_at means "service token",
  it stays valid.
- portalctl revoke sets revoked_at (auth then refuses the token).
- portalctl list shows only a hash prefix, never the full sha256.
- mk-token defaults to 90 days; --days overrides; --never leaves NULL.
"""

import hashlib
import importlib
import sys
import time

import pytest

import conftest


@pytest.fixture(scope="module")
def STORE():
    sys.path.insert(0, str(conftest.PORTAL / "tools"))
    return importlib.import_module("server_store")


@pytest.fixture(scope="module")
def CTL():
    sys.path.insert(0, str(conftest.PORTAL))
    return importlib.import_module("portalctl")


@pytest.fixture()
def store(STORE, tmp_path):
    return STORE.Store(tmp_path / "portal_tools.db")


def _add_token(store, handle, raw, created=1, expires_at=None):
    digest = hashlib.sha256(raw.encode()).hexdigest()

    def _do(conn):
        conn.execute(
            "INSERT OR IGNORE INTO users(handle,role,created_at) VALUES(?,?,?)",
            (handle, "contributor", created),
        )
        conn.execute(
            "INSERT INTO tokens(user_id,token_sha256,label,created_at,expires_at)"
            " VALUES((SELECT id FROM users WHERE handle=?),?,?,?,?)",
            (handle, digest, "t", created, expires_at),
        )

    store.write(_do)
    return digest


def test_active_token_passes(store):
    _add_token(store, "Zhenya", "tok-active", expires_at=int(time.time()) + 3600)
    u = store.get_user_by_token(hashlib.sha256(b"tok-active").hexdigest())
    assert u and u["handle"] == "Zhenya"


def test_expired_token_refused(store):
    _add_token(store, "Zhenya", "tok-old", expires_at=int(time.time()) - 10)
    assert store.get_user_by_token(hashlib.sha256(b"tok-old").hexdigest()) is None


def test_service_token_without_expiry_passes(store):
    _add_token(store, "Zhenya", "tok-service", expires_at=None)
    u = store.get_user_by_token(hashlib.sha256(b"tok-service").hexdigest())
    assert u and u["handle"] == "Zhenya"


def test_revoked_token_refused(store):
    digest = _add_token(store, "Zhenya", "tok-rev", expires_at=int(time.time()) + 3600)
    store.write(
        lambda c: c.execute(
            "UPDATE tokens SET revoked_at=? WHERE token_sha256=?",
            (int(time.time()), digest),
        )
    )
    assert store.get_user_by_token(digest) is None


def test_old_database_gains_expires_at(STORE, tmp_path):
    """A portal_tools.db from before expiry existed migrates on open."""
    import sqlite3

    p = tmp_path / "old-tokens.db"
    conn = sqlite3.connect(str(p))
    conn.execute(
        "CREATE TABLE users(id INTEGER PRIMARY KEY AUTOINCREMENT,"
        " handle TEXT UNIQUE NOT NULL, role TEXT NOT NULL DEFAULT 'contributor',"
        " created_at INTEGER NOT NULL)"
    )
    conn.execute(
        "CREATE TABLE tokens(id INTEGER PRIMARY KEY AUTOINCREMENT,"
        " user_id INTEGER NOT NULL REFERENCES users(id),"
        " token_sha256 TEXT UNIQUE NOT NULL, label TEXT NOT NULL DEFAULT '',"
        " created_at INTEGER NOT NULL, revoked_at INTEGER)"
    )
    conn.commit()
    conn.close()
    st = STORE.Store(p)
    cols = [r[1] for r in st.conn.execute("PRAGMA table_info(tokens)").fetchall()]
    assert "expires_at" in cols


class _Args:
    def __init__(self, db, **kw):
        self.db = str(db)
        for k, v in kw.items():
            setattr(self, k, v)


def test_portalctl_revoke_and_list(CTL, STORE, tmp_path, capsys):
    import sqlite3

    db = tmp_path / "portal_tools.db"
    raw = "tok-rev-2"
    digest = hashlib.sha256(raw.encode()).hexdigest()
    conn = sqlite3.connect(str(db))
    conn.execute("PRAGMA journal_mode=WAL;")
    conn.execute(
        "CREATE TABLE users(id INTEGER PRIMARY KEY AUTOINCREMENT,"
        " handle TEXT UNIQUE NOT NULL, role TEXT NOT NULL DEFAULT 'contributor',"
        " created_at INTEGER NOT NULL)"
    )
    conn.execute(
        "CREATE TABLE tokens(id INTEGER PRIMARY KEY AUTOINCREMENT,"
        " user_id INTEGER NOT NULL REFERENCES users(id),"
        " token_sha256 TEXT UNIQUE NOT NULL, label TEXT NOT NULL DEFAULT '',"
        " created_at INTEGER NOT NULL, revoked_at INTEGER)"
    )
    conn.execute(
        "INSERT INTO users(handle,role,created_at) VALUES(?,?,?)",
        ("Zhenya", "contributor", 1),
    )
    conn.execute(
        "INSERT INTO tokens(user_id,token_sha256,label,created_at)"
        " VALUES((SELECT id FROM users WHERE handle=?),?,?,?)",
        ("Zhenya", digest, "t", 1),
    )
    conn.commit()
    conn.close()
    # Store() init migrates the file (adds expires_at); NULL = old immortal token.
    st0 = STORE.Store(db)
    assert st0.get_user_by_token(digest)["handle"] == "Zhenya"

    rc = CTL.main(["--db", str(db), "revoke", "Zhenya"])

    rc = CTL.main(["--db", str(db), "revoke", "Zhenya"])
    assert rc == 0
    # revoked_at is now set on the real file: reopen and check auth refuses
    st2 = STORE.Store(db)
    assert st2.get_user_by_token(digest) is None

    rc = CTL.main(["--db", str(db), "list"])
    assert rc == 0
    out = capsys.readouterr().out
    assert digest not in out  # full hash never shown
    assert digest[:12] in out  # ...only the prefix
    assert "revoked" in out


def test_portalctl_mk_token_defaults_to_90_days(CTL, tmp_path):
    import sqlite3

    db = tmp_path / "mk.db"
    before = int(time.time())
    rc = CTL.main(["--db", str(db), "mk-token", "Zhenya"])
    assert rc == 0
    conn = sqlite3.connect(str(db))
    (expires_at,) = conn.execute("SELECT expires_at FROM tokens").fetchone()
    conn.close()
    assert abs(expires_at - (before + 90 * 86400)) < 120


def test_portalctl_mk_token_never(CTL, tmp_path, capsys):
    import sqlite3

    db = tmp_path / "mk-never.db"
    rc = CTL.main(["--db", str(db), "mk-token", "Zhenya", "--never"])
    assert rc == 0
    conn = sqlite3.connect(str(db))
    (expires_at,) = conn.execute("SELECT expires_at FROM tokens").fetchone()
    conn.close()
    assert expires_at is None
    assert "never" in capsys.readouterr().out
