"""Bearer as a full sign-in for the portal routes (claim/verify/submit/describe).

A valid Authorization: Bearer sfd_... names the token's owner; no PIN is
needed and the body's "user" is never trusted (a different handle is a 403).
The PIN flow is untouched. Roles are not consulted here: a key never raises
a role and never grants admin/maintainer routes.
"""

import hashlib
import importlib
import sys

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
def store(S, STORE, tmp_path, monkeypatch):
    st = STORE.Store(tmp_path / "portal_tools.db")
    old = S._STORE_INSTANCE
    S._STORE_INSTANCE = st
    monkeypatch.setattr(S, "tool_store", lambda: st)
    monkeypatch.setattr(S, "OVERLAY_JSON", tmp_path / "overlay.json")
    monkeypatch.setattr(S, "save_overlay", lambda t: None)
    monkeypatch.setattr(S, "save_registry", lambda flush=False: None)
    monkeypatch.setattr(S, "_shared_publish", lambda *a, **k: "ok")
    monkeypatch.setattr(S, "append_audit", lambda entry: None)
    try:
        yield st
    finally:
        S._STORE_INSTANCE = old


@pytest.fixture()
def pin_and_token(S, store, tmp_path, monkeypatch):
    """Handle Zhenya: a PIN (old clients) plus a Bearer key (new clients)."""
    monkeypatch.setattr(S, "AUTH_JSON", tmp_path / "contributor_tokens.json")
    monkeypatch.setattr(S, "LEGACY_AUTH_JSON", tmp_path / "none.json")
    monkeypatch.setattr(S, "_FAILS", {})
    assert S.authenticate("Zhenya", "zhenya-pin-1234")[0] is True
    raw, _exp = store.write(
        lambda conn: __import__("server_store").mint_bearer_token_in(
            conn, "Zhenya", role=None, days=90, label="test"
        )
    )
    assert raw.startswith("sfd_")
    return {"handle": "Zhenya", "pin": "zhenya-pin-1234", "token": raw}


def _handler(S, headers=None, path="/api/claim"):
    h = S.Handler.__new__(S.Handler)
    h.sent = []
    h._json = lambda obj, code=200, headers=None: h.sent.append((code, obj))
    h.path = path
    h.headers = dict(headers or {})
    return h


def _claim_task(S, monkeypatch, status="UNCLAIMED", claimed_by=""):
    import machine_api as MAPI

    saved_tasks = dict(S.TASK_BY_ID)
    S.TASK_BY_ID.clear()
    task = {
        "id": "xb_00011000",
        "bin": "xb",
        "fva_int": 0x11000,
        "va": "0x00011000",
        "symbol": "sub_00011000",
        "size": 24,
        "tier": "TIER_2_SMALL",
        "lease_minutes": 30,
        "status": status,
        "claimed_by": claimed_by,
        "claim_expires_at": MAPI.now_ts() + 600 if claimed_by else 0,
        "best_matched_bytes": 0,
        "best_pct": 0.0,
        "best_by": "",
        "best_cpp": "",
        "flags": "",
        "match_substr": "",
    }
    S.TASK_BY_ID["xb_00011000"] = task
    monkeypatch.setattr(S, "GROUPS", {})
    monkeypatch.setattr(S, "BY_SYMBOL", {})
    return saved_tasks, task


def _auth_headers(token):
    return {"Authorization": f"Bearer {token}"}


def test_bearer_claim_needs_no_pin(S, store, pin_and_token, monkeypatch):
    saved, _task = _claim_task(S, monkeypatch)
    try:
        h = _handler(S, _auth_headers(pin_and_token["token"]))
        h.post_claim({"id": "xb_00011000"})
        code, obj = h.sent[-1]
        assert code == 200 and obj["ok"] is True, obj
        assert S.TASK_BY_ID["xb_00011000"]["claimed_by"] == "Zhenya"
    finally:
        S.TASK_BY_ID.clear()
        S.TASK_BY_ID.update(saved)


def test_bearer_claim_accepts_matching_body_handle(
    S, store, pin_and_token, monkeypatch
):
    saved, _task = _claim_task(S, monkeypatch)
    try:
        h = _handler(S, _auth_headers(pin_and_token["token"]))
        h.post_claim({"id": "xb_00011000", "user": "zhenya"})
        code, obj = h.sent[-1]
        assert code == 200 and obj["ok"] is True, obj
        assert S.TASK_BY_ID["xb_00011000"]["claimed_by"] == "Zhenya"
    finally:
        S.TASK_BY_ID.clear()
        S.TASK_BY_ID.update(saved)


def test_bearer_verify_sync_needs_no_pin(S, store, pin_and_token, monkeypatch):
    saved, _task = _claim_task(S, monkeypatch, status="CLAIMED", claimed_by="Zhenya")
    seen = {}
    monkeypatch.setattr(
        S,
        "_portal_verify_execute",
        lambda task_id, body, user: (
            seen.update(task_id=task_id, user=user)
            or ({"ok": True, "verified": False}, 200)
        ),
    )
    try:
        h = _handler(
            S, _auth_headers(pin_and_token["token"]), path="/api/verify?sync=1"
        )
        h.post_verify({"id": "xb_00011000", "cpp_code": "void f() {}"})
        code, obj = h.sent[-1]
        assert code == 200 and obj["ok"] is True, obj
        assert seen == {"task_id": "xb_00011000", "user": "Zhenya"}
    finally:
        S.TASK_BY_ID.clear()
        S.TASK_BY_ID.update(saved)


def test_bearer_submit_needs_no_pin(S, store, pin_and_token, monkeypatch):
    monkeypatch.setattr(S, "REGISTRY", {"entries": {}})
    h = _handler(S, _auth_headers(pin_and_token["token"]))
    h.post_submit({})
    code, obj = h.sent[-1]
    assert code == 200 and obj["ok"] is True, obj
    assert obj.get("mode") == "nothing"  # empty registry: auth passed, nothing to send


def test_bearer_describe_needs_no_pin(S, store, pin_and_token, monkeypatch):
    saved, task = _claim_task(S, monkeypatch, status="VERIFIED", claimed_by="")
    key = "xb:0x00011000"
    entries = {
        key: {
            "bin": "xb",
            "va": "0x00011000",
            "size": 24,
            "symbol": "sub_00011000",
            "verified_by": "Zhenya",
            "code": "void f() {}",
        }
    }
    monkeypatch.setattr(S, "REGISTRY", {"entries": entries})
    try:
        h = _handler(S, _auth_headers(pin_and_token["token"]))
        h.post_describe({"id": "xb_00011000", "what": "Returns one."})
        code, obj = h.sent[-1]
        assert code == 200 and obj["ok"] is True, obj
        assert entries[key]["what"] == "Returns one."
        assert entries[key]["what_by"] == "Zhenya"
    finally:
        S.TASK_BY_ID.clear()
        S.TASK_BY_ID.update(saved)


def test_pin_flow_still_works(S, store, pin_and_token, monkeypatch):
    saved, _task = _claim_task(S, monkeypatch)
    try:
        h = _handler(S, {})  # old client: no Authorization header at all
        h.post_claim({"id": "xb_00011000", "user": "Zhenya", "pin": "zhenya-pin-1234"})
        code, obj = h.sent[-1]
        assert code == 200 and obj["ok"] is True, obj
        assert S.TASK_BY_ID["xb_00011000"]["claimed_by"] == "Zhenya"
    finally:
        S.TASK_BY_ID.clear()
        S.TASK_BY_ID.update(saved)


def test_bad_token_is_rejected(S, store, pin_and_token, monkeypatch):
    saved, task = _claim_task(S, monkeypatch)
    try:
        h = _handler(S, _auth_headers("sfd_" + "0" * 43))
        h.post_claim({"id": "xb_00011000"})
        code, obj = h.sent[-1]
        assert code == 401 and obj["ok"] is False, obj
        assert task["status"] == "UNCLAIMED"
    finally:
        S.TASK_BY_ID.clear()
        S.TASK_BY_ID.update(saved)


def test_bad_token_fails_closed_even_with_valid_pin(
    S, store, pin_and_token, monkeypatch
):
    """A present but unknown Bearer is a 401: it never falls through to the PIN."""
    saved, task = _claim_task(S, monkeypatch)
    try:
        h = _handler(S, _auth_headers("sfd_" + "0" * 43))
        h.post_claim({"id": "xb_00011000", "user": "Zhenya", "pin": "zhenya-pin-1234"})
        code, obj = h.sent[-1]
        assert code == 401 and obj["ok"] is False, obj
        assert task["status"] == "UNCLAIMED"
    finally:
        S.TASK_BY_ID.clear()
        S.TASK_BY_ID.update(saved)


def test_revoked_token_is_rejected(S, STORE, store, pin_and_token, monkeypatch):
    digest = hashlib.sha256(pin_and_token["token"].encode()).hexdigest()
    store.write(
        lambda conn: conn.execute(
            "UPDATE tokens SET revoked_at=? WHERE token_sha256=?", (1, digest)
        )
    )
    saved, task = _claim_task(S, monkeypatch)
    try:
        h = _handler(S, _auth_headers(pin_and_token["token"]))
        h.post_claim({"id": "xb_00011000"})
        code, obj = h.sent[-1]
        assert code == 401 and obj["ok"] is False, obj
        assert task["status"] == "UNCLAIMED"
    finally:
        S.TASK_BY_ID.clear()
        S.TASK_BY_ID.update(saved)


def test_expired_token_is_rejected(S, store, pin_and_token, monkeypatch):
    import time

    digest = hashlib.sha256(pin_and_token["token"].encode()).hexdigest()
    store.write(
        lambda conn: conn.execute(
            "UPDATE tokens SET expires_at=? WHERE token_sha256=?",
            (int(time.time()) - 10, digest),
        )
    )
    saved, task = _claim_task(S, monkeypatch)
    try:
        h = _handler(S, _auth_headers(pin_and_token["token"]))
        h.post_claim({"id": "xb_00011000"})
        code, obj = h.sent[-1]
        assert code == 401 and obj["ok"] is False, obj
        assert task["status"] == "UNCLAIMED"
    finally:
        S.TASK_BY_ID.clear()
        S.TASK_BY_ID.update(saved)


def test_foreign_body_handle_is_rejected(S, store, pin_and_token, monkeypatch):
    """Bearer Zhenya + body user Mallory: 403, nothing is claimed or recorded."""
    saved, task = _claim_task(S, monkeypatch)
    try:
        h = _handler(S, _auth_headers(pin_and_token["token"]))
        h.post_claim({"id": "xb_00011000", "user": "Mallory", "pin": "whatever"})
        code, obj = h.sent[-1]
        assert code == 403 and obj["ok"] is False, obj
        assert "Bearer" in obj["error"]
        assert task["status"] == "UNCLAIMED"
    finally:
        S.TASK_BY_ID.clear()
        S.TASK_BY_ID.update(saved)


def test_bearer_grants_no_maintainer_route(S, store, pin_and_token, monkeypatch):
    """A contributor key stays a contributor: the import route needs a maintainer."""
    assert "Zhenya" not in S.MAINTAINERS
    h = _handler(S, _auth_headers(pin_and_token["token"]))
    h.post_import({"bundle": {}})
    code, obj = h.sent[-1]
    assert code == 403 and obj["ok"] is False, obj


def test_raw_token_never_reaches_logs(S, store, pin_and_token):
    import portal_log as PLOG

    raw = pin_and_token["token"]
    assert raw not in PLOG.redact_text(f"Authorization: Bearer {raw}")
    assert raw not in PLOG.redact_text(f'{{"token": "{raw}"}}')


def test_unknown_handle_mint_is_throttled(S, store, tmp_path, monkeypatch):
    """Handle-guessing on /api/token hits the same 8-in-10-minutes wall."""
    monkeypatch.setattr(S, "AUTH_JSON", tmp_path / "contributor_tokens.json")
    monkeypatch.setattr(S, "LEGACY_AUTH_JSON", tmp_path / "none.json")
    monkeypatch.setattr(S, "_FAILS", {})
    for _ in range(8):
        h = _handler(S)
        h.post_token({"user": "NobodyCalledThis", "pin": "guess-guess-guess"})
        code, obj = h.sent[-1]
        assert code == 403 and obj["error"] == "Unknown handle.", obj
    h = _handler(S)
    h.post_token({"user": "NobodyCalledThis", "pin": "guess-guess-guess"})
    code, obj = h.sent[-1]
    assert code == 403 and "Too many" in obj["error"], obj


def test_login_and_token_share_one_rate_bucket(S, store, tmp_path, monkeypatch):
    """Alternating /api/login and /api/token does not double the budget."""
    monkeypatch.setattr(S, "AUTH_JSON", tmp_path / "contributor_tokens.json")
    monkeypatch.setattr(S, "LEGACY_AUTH_JSON", tmp_path / "none.json")
    monkeypatch.setattr(S, "_FAILS", {})
    store.write(
        lambda conn: conn.execute(
            "INSERT OR REPLACE INTO server_limits(key,value) VALUES('rate_auth_per_min','3')"
        )
    )
    for i in range(3):
        h = _handler(S)
        h.post_login({"user": f"rate-probe-{i}", "pin": "long-enough-pin"})
        assert h.sent[-1][0] in (200, 403), h.sent[-1]
    h = _handler(S)
    h.post_login({"user": "rate-probe-x", "pin": "long-enough-pin"})
    assert h.sent[-1][0] == 429, h.sent[-1]
    h = _handler(S)
    h.post_token({"user": "rate-probe-x", "pin": "long-enough-pin"})
    code, obj = h.sent[-1]
    assert code == 429 and "Rate limit" in obj["error"], (code, obj)


def test_mint_leaves_audit_row_without_key_material(
    S, STORE, store, tmp_path, monkeypatch
):
    """POST /api/token records (who/when/label) in the audit table; the raw
    key appears nowhere in that row."""
    monkeypatch.setattr(S, "AUTH_JSON", tmp_path / "contributor_tokens.json")
    monkeypatch.setattr(S, "LEGACY_AUTH_JSON", tmp_path / "none.json")
    monkeypatch.setattr(S, "_FAILS", {})
    assert S.authenticate("AuditHolder", "audit-pin-1234")[0] is True
    h = _handler(S)
    h.post_token({"user": "AuditHolder", "pin": "audit-pin-1234"})
    code, obj = h.sent[-1]
    assert code == 200 and obj["ok"] is True, obj
    rows = store.conn.execute(
        "SELECT user,action,detail FROM audit WHERE action='mint_token'"
    ).fetchall()
    assert len(rows) == 1 and rows[0][0] == "AuditHolder", rows
    assert obj["token"] not in rows[0][2] and "sfd_" not in rows[0][2], rows
