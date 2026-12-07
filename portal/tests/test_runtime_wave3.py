"""Third wave: revise flags, progress numbers, runtime exclusions.

1) POST /api/verify and POST /api/v1/tools/verify take keep_revision +
   only_if_clearer. A revision is kept only on a byte-match with no more
   unchecked addresses (and fewer placeholders when asked); otherwise the
   answer carries revised:false with the reason. Credit stays with the first
   match. The machine path runs through the same async 202 verify pool; the
   writer persists the registry only when revised:true.
2) progress() leads with bytes (verified_bytes/total_bytes) and counts
   described (has a what) and readable (no stand-ins left, readability.py);
   check_repo.check_pending refuses a to_submit file for a verified function
   (open = no registry entry AND no waiting file); the writer refuses a
   duplicate fn_id with "already verified" (UNIQUE).
3) exclusions live in the store (synced from queue_exclusions.json, the
   contract); the queue-load filter drops them without a rebuild, a matched
   one stays, and the neighbour a tail was cut from gets its bytes back with
   its tier recounted; starts_not_queued() subtracts never_queued().
No compiler or game files needed: the compile itself is stubbed.
"""

import hashlib
import importlib
import json
import sys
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
    token = "test-token-wave3"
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


STORED = (
    'extern "C" char DAT_00439DA4;\n'
    "void* __cdecl sub_001CDC80(void)\n{\n    return &DAT_00439DA4;\n}"
)
# Same bytes, no stand-ins left to name: the clearer text.
CLEARER = (
    '// Returns the stats page object.\nextern "C" char g_statsPage;\n'
    "void* __cdecl StatsPage(void)\n{\n    return &g_statsPage;\n}"
)


@pytest.fixture()
def verified_fn(S, store, user, tmp_path, monkeypatch):
    """One VERIFIED task with a registry entry, as the revise path expects."""
    monkeypatch.setattr(S, "AUDIT_JSON", tmp_path / "audit.json")
    monkeypatch.setattr(S, "compiler_build", lambda: "13.10.3077")
    monkeypatch.setattr(
        S.Handler, "_machine_user", lambda self, need="contributor": dict(user)
    )
    saved_tasks, saved_by_id = dict(S.TASK_BY_ID), list(S.ALL_TASKS)
    saved_entries = dict(S.REGISTRY.get("entries", {}))
    S.TASK_BY_ID.clear()
    S.REGISTRY["entries"] = dict(saved_entries)
    task = {
        "id": "xb_001CDC80",
        "bin": "xb",
        "fva_int": 0x1CDC80,
        "va": "0x001CDC80",
        "symbol": "sub_001CDC80",
        "size": 24,
        "status": "VERIFIED",
        "claimed_by": "",
        "claim_expires_at": 0,
        "flags": "/O2",
    }
    S.TASK_BY_ID["xb_001CDC80"] = task
    S.ALL_TASKS.append(task)
    S.REGISTRY["entries"]["xb:0x001CDC80"] = {
        "bin": "xb",
        "va": "0x001CDC80",
        "size": 24,
        "symbol": "sub_001CDC80",
        "flags": "/O2",
        "source": "portal",
        "verified_by": "Alice",
        "code": STORED,
    }
    try:
        yield task
    finally:
        S.TASK_BY_ID.clear()
        S.TASK_BY_ID.update(saved_tasks)
        S.ALL_TASKS[:] = saved_by_id
        S.REGISTRY["entries"] = saved_entries
        S._TEXT_COUNTS.update({"gen": None, "described": 0, "readable": 0})


def _episode(store, user, ep="ep_rev"):
    import machine_api as MAPI

    now = MAPI.now_ts()
    store.write(
        lambda c: c.execute(
            "INSERT INTO episodes(episode_id,fn_id,user_id,status,lease_expires_at,"
            "created_at,heartbeat_at) VALUES('ep_rev','xb:0x001CDC80',?,'open',?,?,?)",
            (int(user["id"]), now + 600, now, now),
        )
    )


def _handler(S, path="/api/v1/tools/verify?sync=1"):
    h = S.Handler.__new__(S.Handler)
    h.sent = []
    h._json = lambda obj, code=200, headers=None: h.sent.append((code, obj, headers))
    h.path = path
    h.headers = {}
    return h


def _sync_verify(S, store, user, body, monkeypatch):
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
    h = _handler(S)
    h.post_tools_verify(dict(body))
    return h.sent[-1]


# -- 1) revise flags ----------------------------------------------------------


def test_machine_claim_verified_needs_revise_flag(
    S, STORE, store, user, verified_fn, monkeypatch
):
    """Claiming a matched function is refused, unless it is for a revision."""
    h = _handler(S, path="/api/v1/tools/claim")
    h.post_tools_claim({"fn_id": "xb:0x001CDC80"})
    code, obj, _h = h.sent[-1]
    assert code == 409 and obj["error"] == "Already verified."
    h.post_tools_claim(
        {
            "fn_id": "xb:0x001CDC80",
            "revise": True,
            "idempotency_key": "Zhenya:rev:1",
        }
    )
    code, obj, _h = h.sent[-1]
    assert code == 200 and obj["episode_id"], obj


def test_machine_revise_keeps_clearer_text(
    S, STORE, store, user, verified_fn, monkeypatch
):
    _episode(store, user)
    code, obj, _h = _sync_verify(
        S,
        store,
        user,
        {
            "episode_id": "ep_rev",
            "candidate_cpp": CLEARER,
            "keep_revision": True,
            "only_if_clearer": True,
            "idempotency_key": "Zhenya:ep_rev:1",
        },
        monkeypatch,
    )
    assert code == 200, obj
    assert obj["revised"] is True and obj["not_kept"] == "", obj
    e = S.REGISTRY["entries"]["xb:0x001CDC80"]
    assert e["code"] == CLEARER and e["verified_by"] == "Alice"  # credit stays
    assert e["revised_by"] == "Zhenya"
    row = store.write(
        lambda conn: STORE.get_registry_entry_json_in(conn, "xb:0x001CDC80")
    )
    assert row and json.loads(row)["revised_by"] == "Zhenya"  # writer wrote it


def test_machine_revise_rejects_unchanged_text(
    S, STORE, store, user, verified_fn, monkeypatch
):
    _episode(store, user)
    code, obj, _h = _sync_verify(
        S,
        store,
        user,
        {
            "episode_id": "ep_rev",
            "candidate_cpp": STORED,
            "keep_revision": True,
            "only_if_clearer": True,
            "idempotency_key": "Zhenya:ep_rev:2",
        },
        monkeypatch,
    )
    assert code == 200, obj
    assert obj["revised"] is False and obj["not_kept"] == "Nothing changed.", obj
    assert S.REGISTRY["entries"]["xb:0x001CDC80"]["code"] == STORED


def test_machine_revise_rejects_no_clearer_names(
    S, STORE, store, user, verified_fn, monkeypatch
):
    """A comment names nothing: with only_if_clearer the stored text stays."""
    _episode(store, user)
    same = STORED + "\n// a comment names nothing\n"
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
    h = _handler(S)
    h.post_tools_verify(
        {
            "episode_id": "ep_rev",
            "candidate_cpp": same,
            "keep_revision": True,
            "only_if_clearer": True,
            "idempotency_key": "Zhenya:ep_rev:3",
        }
    )
    code, obj, _h = h.sent[-1]
    assert code == 200, obj
    assert obj["revised"] is False and "to name" in obj["not_kept"], obj


def test_machine_revise_rejects_more_unchecked(
    S, STORE, store, user, verified_fn, monkeypatch
):
    """A made-up name whose address can't be checked is worse, not clearer."""
    _episode(store, user)
    worse = STORED.replace("DAT_00439DA4", "g_statsPage")
    monkeypatch.setattr(
        S,
        "run_verify",
        lambda live, cpp: {
            "ok": True,
            "verified": True,
            "matched_bytes": 24,
            "total_bytes": 24,
            "reloc_unverified": 1,
            "diff_details": [],
        },
    )
    h = _handler(S)
    h.post_tools_verify(
        {
            "episode_id": "ep_rev",
            "candidate_cpp": worse,
            "keep_revision": True,
            "only_if_clearer": True,
            "idempotency_key": "Zhenya:ep_rev:4",
        }
    )
    code, obj, _h = h.sent[-1]
    assert code == 200, obj
    assert obj["revised"] is False and "reports/names.json" in obj["not_kept"], obj


def test_machine_revise_async_pool_keeps(
    S, STORE, store, user, verified_fn, monkeypatch
):
    """The default (no ?sync=1) 202 path revises through the worker pool."""
    _episode(store, user)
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
    h = _handler(S, path="/api/v1/tools/verify")
    body = {
        "episode_id": "ep_rev",
        "candidate_cpp": CLEARER,
        "keep_revision": True,
        "idempotency_key": "Zhenya:ep_rev:5",
    }
    h.post_tools_verify(dict(body))
    code, obj, _h = h.sent[-1]
    assert code == 202 and obj["job_id"], obj
    t0 = time.time()
    while time.time() - t0 < 15:
        row = store.write(
            lambda conn: conn.execute(
                "SELECT status FROM verify_jobs WHERE job_id=?", (obj["job_id"],)
            ).fetchone()
        )
        if row and row[0] == "done":
            break
        time.sleep(0.05)
    row = store.write(
        lambda conn: conn.execute(
            "SELECT status,result_json FROM verify_jobs WHERE job_id=?",
            (obj["job_id"],),
        ).fetchone()
    )
    assert row[0] == "done"
    res = json.loads(row[1])
    assert res["ok"] and res["revised"] is True, res


def test_revision_decision_unit(STORE):
    D = STORE.revision_decision
    assert D("a", "a", 0, 0, True) == (False, "Nothing changed.")
    assert D("a", "b", 0, 0, False) == (
        False,
        "It no longer compiles to the same bytes.",
    )
    ok, why = D("a", "b", 0, 1, True)
    assert not ok and "reports/names.json" in why
    ok, _why = D(
        "int sub_00110000;\nvoid f(){}\n", "int x;\nvoid f(){}\n", 0, 0, True, True
    )
    assert ok  # fewer placeholders: kept
    ok, why = D("int x;\nvoid f(){}\n", "int x;\nvoid f(){}\n// c\n", 0, 0, True, True)
    assert not ok and "to name" in why  # nothing fewer to name


# -- 2) progress numbers, pending invariant, duplicate writer -----------------


def test_progress_leads_with_bytes_and_text_counts(S, monkeypatch):
    monkeypatch.setattr(
        S,
        "REGISTRY",
        {
            "entries": {
                "xb:0x00011000": {
                    "bin": "xb",
                    "size": 10,
                    "what": "Stops the car.",
                    "code": "void StopCar() {}",
                },
                "xb:0x00011010": {
                    "bin": "xb",
                    "size": 6,
                    "code": "void sub_00011010() { sub_00011000(); }",
                },
                "pc:0x00700000": {"bin": "pc", "size": 4, "code": "void f() {}"},
                "proto:0x00012000": {"bin": "proto", "size": 2, "code": "void g() {}"},
            }
        },
    )
    monkeypatch.setattr(
        S, "ALL_TASKS", [{"bin": "xb", "status": "UNCLAIMED", "size": 100}]
    )
    monkeypatch.setattr(S, "accepted_binaries", lambda: {"xb": "default.xbe"})
    monkeypatch.setattr(S, "_LISTED", {"xb": 100, "pc": 20, "proto": 50, "": 0})
    S._TEXT_COUNTS.update({"gen": None, "described": 0, "readable": 0})
    monkeypatch.setattr(S, "_REGISTRY", {"gen": 7, "dirty": False})
    p = S.progress()
    assert p["verified_bytes"] == 20 and p["total_bytes"] == 120
    assert p["matched_bytes_percent"] == round(20 / 120 * 100.0, 2)
    assert p["described"] == 1
    assert p["readable"] == 3  # all but the one still calling sub_ names


def test_record_verified_refuses_a_duplicate(S, verified_fn):
    with pytest.raises(ValueError, match="already verified"):
        S.record_verified(
            verified_fn,
            "void* __cdecl sub_001CDC80(void) { return 0; }",
            "Bob",
            "",
            {"ok": True, "verified": True, "flags": "/O2"},
        )


def test_strict_registry_insert_refuses_a_duplicate(STORE, store):
    import sqlite3

    store.write(
        lambda conn: STORE.upsert_registry_entries_in(
            conn, [("xb:0x00011000", '{"code": "old"}')]
        )
    )
    with pytest.raises(sqlite3.IntegrityError):
        store.write(
            lambda conn: STORE.insert_registry_entry_in(
                conn, "xb:0x00011000", '{"code": "new"}'
            )
        )
    row = store.write(
        lambda conn: STORE.get_registry_entry_json_in(conn, "xb:0x00011000")
    )
    assert json.loads(row)["code"] == "old"  # the first match stands


def test_check_pending_refuses_work_done_twice(S, tmp_path, monkeypatch):
    import check_repo

    reports = tmp_path / "reports"
    (reports / "to_submit").mkdir(parents=True)
    (reports / "to_submit" / "pc_0040F480.cpp").write_text("// done twice\n")
    (reports / "to_submit" / "pc_0040F4B0.cpp").write_text("// open\n")
    monkeypatch.setattr(check_repo, "ROOT", tmp_path)
    problems = []
    check_repo.check_pending({"entries": {"pc:0x0040F480": {}}}, problems)
    assert len(problems) == 1 and "pc_0040F480.cpp: already verified" in problems[0]
    (reports / "to_revise").mkdir()
    (reports / "to_revise" / "pc_0040F480.cpp").write_text("// better names\n")
    (reports / "to_revise" / "pc_0040F4B0.cpp").write_text("// not matched yet\n")
    (reports / "to_revise" / "oops.cpp").write_text("// bad name\n")
    problems = []
    check_repo.check_pending({"entries": {"pc:0x0040F480": {}}}, problems)
    assert sorted(problems) == [
        "reports/to_revise/oops.cpp: name it <bin>_<8 hex digits>.cpp",
        "reports/to_revise/pc_0040F4B0.cpp: not matched yet; send it as a new match in reports/to_submit/",
        "reports/to_submit/pc_0040F480.cpp: already verified in the registry (not open); better text for it goes in reports/to_revise/",
    ]


# -- 3) runtime exclusions -----------------------------------------------------


def test_exclusions_sync_and_filter(S, STORE, store, tmp_path, monkeypatch):
    monkeypatch.setattr(S, "REPORTS_DIR", tmp_path)
    (tmp_path / "queue_exclusions.json").write_text(
        json.dumps(
            {
                "starts": {
                    "xb": [
                        {"va": "0x00100000", "kind": "library", "why": "xapilib"},
                        {"va": "0x002F003C", "kind": "nonstart", "why": "a tail"},
                        {"va": "0x00BEEF00", "kind": "bink", "why": "bink"},
                    ]
                }
            }
        )
    )
    assert S.sync_exclusions_from_file(store) == 3
    rows = store.write(lambda conn: STORE.list_exclusions_in(conn))
    assert [(r["bin"], r["va"], r["kind"]) for r in rows] == [
        ("xb", 0x00100000, "lib"),
        ("xb", 0x002F003C, "nonstart"),
        ("xb", 0x00BEEF00, "lib"),
    ]
    monkeypatch.setattr(S, "tier_meta", lambda n: {"tier": f"t{n}"})
    tasks = [
        {"id": "xb_00100000", "bin": "xb", "fva_int": 0x100000, "size": 8, "hint": ""},
        {
            "id": "xb_002F0010",
            "bin": "xb",
            "fva_int": 0x2F0010,
            "size": 44,
            "hint": "Called directly; 44 bytes.",
        },
        {"id": "xb_002F003C", "bin": "xb", "fva_int": 0x2F003C, "size": 2, "hint": ""},
        {"id": "xb_00BEEF00", "bin": "xb", "fva_int": 0xBEEF00, "size": 8, "hint": ""},
    ]
    kept = S.drop_excluded_runtime(tasks, {"xb:0x00BEEF00"}, store)
    by_id = {t["fva_int"]: t for t in kept}
    assert 0x100000 not in by_id  # library code leaves the queue
    assert 0x2F003C not in by_id  # the tail leaves the queue
    assert 0xBEEF00 in by_id  # a matched one stays, bytes and all
    assert by_id[0x2F0010]["size"] == 46  # the tail's bytes go back
    assert by_id[0x2F0010]["hint"] == "Called directly; 46 bytes."
    assert set(store.write(lambda conn: STORE.list_exclusions_in(conn))[0]) >= {
        "bin",
        "va",
        "kind",
        "why",
    }


def test_starts_not_queued_ignores_excluded(S, tmp_path, monkeypatch):
    import json as _json

    monkeypatch.setattr(S, "REPORTS_DIR", tmp_path / "reports")
    monkeypatch.setattr(S, "BASE_DIR", tmp_path)
    (tmp_path / "reports").mkdir(exist_ok=True)
    (tmp_path / "reports" / "extra_function_starts.json").write_text(
        _json.dumps({"starts": {"xb": ["0x00011000", "0x00012000"]}})
    )
    (tmp_path / "reports" / "queue_exclusions.json").write_text(
        _json.dumps(
            {"starts": {"xb": [{"va": "0x00012000", "kind": "library", "why": "x"}]}}
        )
    )
    (tmp_path / "reports" / "reopened_matches.json").write_text(
        _json.dumps({"matches": []})
    )
    monkeypatch.setattr(S, "REGISTRY", {"entries": {}})
    tasks = [{"id": "xb_00011000", "bin": "xb", "fva_int": 0x11000}]
    assert S.starts_not_queued(tasks, {"xb": "default.xbe"}) == 0
