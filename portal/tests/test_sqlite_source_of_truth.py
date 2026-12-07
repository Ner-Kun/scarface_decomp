"""SQLite source of truth: schema v7, migration round-trips, LEGACY switch.

Fast (tmp databases, synthetic docs in the real JSON shapes, no server, no
game files). The full 43k-entry migration is proven by
portal/scripts/migrate_json_to_sqlite.py itself (losses=0, counts, hashes),
not here.
"""

import json
import os
import sys
from pathlib import Path

import pytest

PORTAL = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(PORTAL / "tools"))
sys.path.insert(0, str(PORTAL / "scripts"))

import server_store as SS
import sqlite_source as SRC
import migrate_json_to_sqlite as MIG


@pytest.fixture()
def store(tmp_path):
    return SS.Store(tmp_path / "test_tools.db")


def test_schema_version_7(store):
    assert SS.SCHEMA_VERSION == 7
    row = store.conn.execute(
        "SELECT value FROM meta WHERE key='schema_version'"
    ).fetchone()
    assert row and row[0] == "7"
    tables = {
        r[0]
        for r in store.conn.execute(
            "SELECT name FROM sqlite_master WHERE type='table'"
        ).fetchall()
    }
    for t in (
        "registry_entries",
        "names",
        "task_progress",
        "exclusions",
        "reopened_matches",
        "audit_log",
        "contributor_aliases",
    ):
        assert t in tables, t
    mode = store.conn.execute("PRAGMA journal_mode").fetchone()[0]
    assert mode.upper() == "WAL"


def test_registry_roundtrip(store):
    entries = {
        "pc:0x00401000": {
            "bin": "pc",
            "va": "0x00401000",
            "size": 10,
            "verified_by": "Probe",
            "code": "void f(void){}",
        },
        "xb:0x00011F20": {
            "bin": "xb",
            "va": "0x00011F20",
            "size": 20,
            "verified_by": "Probe",
            "code": "void g(void){}",
        },
    }
    rep = MIG.migrate_registry(store, entries)
    assert rep["json_entries"] == 2 and rep["rows_written"] == 2
    v = MIG.verify_registry(store, entries)
    assert v["losses"] == 0 and v["hash_match"] and v["extras"] == 0
    # idempotent: again changes nothing observable
    rep2 = MIG.migrate_registry(store, entries)
    assert MIG.verify_registry(store, entries)["losses"] == 0
    assert rep2["rows_written"] == 2
    # store-first read used by the server
    got = SRC.load_registry_entries(store)
    assert got == entries


def test_names_roundtrip(store):
    data = {
        "names": {
            "pc:0x00401000": {"name": "Engine::Tick", "by": "Probe", "why": "strings"}
        },
        "members": {},
        "data": {},
    }
    rep = MIG.MN.migrate(store, data, ["Probe"], [], 0)
    assert rep["names_upserted"] == 1
    assert MIG.MN.verify(store, data)["losses"] == 0


def test_overlay_exclusions_reopened_audit_aliases(store):
    overlay = {
        "pc_00401000": {
            "status": "CLAIMED",
            "claimed_by": "Probe",
            "claim_expires_at": 9,
            "best_matched_bytes": 5,
            "best_pct": 50.0,
            "best_by": "Probe",
            "best_cpp": "void f(){}",
            "scorer": "msvc_verify_v2",
            "decompme_slug": "",
        }
    }
    assert MIG.migrate_overlay(store, overlay)["rows_written"] == 1
    assert MIG.verify_overlay(store, overlay)["losses"] == 0

    doc = {"starts": {"pc": [{"va": "0x00401000", "kind": "nonstart", "why": "tail"}]}}
    assert MIG.migrate_exclusions(store, doc, False)["rows_written"] == 1
    assert MIG.verify_exclusions(store, doc, False)["losses"] == 0
    assert SRC.load_exclusions(store) == [
        {"bin": "pc", "va": 0x00401000, "kind": "nonstart", "why": "tail"}
    ]

    reopened = {
        "matches": [
            {
                "key": "pc:0x00401000",
                "kind": "protection",
                "why": "jump",
                "was": {"size": 5},
            }
        ]
    }
    assert MIG.migrate_reopened(store, reopened)["rows_written"] == 1
    assert MIG.verify_reopened(store, reopened)["losses"] == 0

    audit = [
        {
            "time": "2026-12-07 02:07:45",
            "user": "Probe",
            "action": "VERIFIED",
            "symbol": "sub_00401000",
            "va": "PC 0x00401000",
            "bytes": "10/10 B",
        }
    ]
    MIG.migrate_audit(store, audit)
    assert MIG.verify_audit(store, audit)["losses"] == 0
    assert SRC.load_audit(store)[0] == audit[0]  # verbatim, byte-identical view

    aliases = {"aliases": {"ProbeTypo": "Probe"}}
    assert MIG.migrate_aliases(store, aliases)["rows_written"] == 1
    assert MIG.verify_aliases(store, aliases)["losses"] == 0


def test_legacy_switch_reads_json(store, tmp_path, monkeypatch):
    reg_doc = {"pc:0x00401000": {"bin": "pc"}}
    p = tmp_path / "reg.json"
    p.write_text(json.dumps(reg_doc), encoding="utf-8")
    store.write(
        lambda conn: SS.upsert_registry_entries_in(
            conn, [("pc:0x00401000", '{"bin":"pc"}')]
        )
    )
    monkeypatch.delenv("SCARFACE_LEGACY", raising=False)
    assert SRC.legacy_mode() is False
    assert SRC.load_registry_entries(store) == {"pc:0x00401000": {"bin": "pc"}}
    monkeypatch.setenv("SCARFACE_LEGACY", "1")
    assert SRC.legacy_mode() is True
    assert SRC.load_registry_entries(store) is None
    assert SRC.load_overlay(store) is None
    assert SRC.load_audit(store) is None
