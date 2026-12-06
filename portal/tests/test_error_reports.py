"""Error reports (tools/error_reports.py): what a report holds, what is taken out of it, and how the same
bug gets the same id."""
import json
import sys
from pathlib import Path
from urllib.parse import parse_qs, urlparse

import pytest

ROOT = Path(__file__).resolve().parents[2]
sys.path.insert(0, str(ROOT / "portal" / "tools"))
import error_reports as ER  # noqa: E402


@pytest.fixture(autouse=True)
def fresh():
    ER.clear()
    yield
    ER.clear()


def boom(text):
    def inner():
        raise ValueError(text)
    try:
        inner()
    except ValueError as e:
        return e


def test_a_report_says_what_where_and_how_to_send_it(tmp_path):
    rep = ER.record(boom("bad size 12"), "POST /api/verify", version="abc12345", log=tmp_path / "errors.log")
    assert rep["summary"] == "ValueError: bad size 12" and rep["where"] == "POST /api/verify"
    assert len(rep["id"]) == 8 and "abc12345" in rep["setup"] and "Traceback" in rep["detail"]
    q = parse_qs(urlparse(rep["issue_url"]).query)
    assert rep["issue_url"].startswith(ER.REPO_URL + "/issues/new?")
    assert q["title"][0].startswith(f"[portal {rep['id']}] ValueError")
    assert rep["id"] in q["body"][0] and "What were you doing" in q["body"][0]
    assert parse_qs(urlparse(rep["search_url"]).query)["q"] == [f"is:issue {rep['id']}"]
    line = json.loads((tmp_path / "errors.log").read_text(encoding="utf-8").splitlines()[0])
    assert line["id"] == rep["id"] and "issue_url" not in line


def test_the_same_bug_has_the_same_id_whatever_the_message():
    a = ER.record(boom("bad size 12"), "POST /api/verify")
    ER.clear()
    b = ER.record(boom("bad size 99999 in C:\\somewhere"), "POST /api/claim")
    assert a["id"] == b["id"]                       # kind of error and the functions it passed through, nothing else
    ER.clear()
    try:
        raise KeyError("x")
    except KeyError as e:
        c = ER.record(e, "POST /api/verify")
    assert c["id"] != a["id"]


def test_the_same_bug_twice_is_one_report_counted_twice(tmp_path):
    log = tmp_path / "errors.log"
    ER.record(boom("one"), "GET /api/queue", log=log)
    rep = ER.record(boom("two"), "GET /api/queue", log=log)
    assert rep["times"] == 2 and len(ER.recent()) == 1
    assert len(log.read_text(encoding="utf-8").splitlines()) == 1


def test_folders_user_name_and_secrets_are_taken_out(tmp_path, monkeypatch):
    monkeypatch.setenv("USERNAME", "peyton")
    monkeypatch.setenv("USER", "peyton")
    root = tmp_path / "scarface_decomp"
    text = ER.redact(f'File "{root}/portal/x.py" for Peyton with "pin": "12345678" and api_key=sk-abc-DEF1234567890xyz', root)
    assert str(root) not in text and "<project>" in text
    assert "peyton" not in text.lower() and "12345678" not in text and "DEF1234567890" not in text
    rep = ER.record(boom(f"cannot open {root}/binaries/Scarface.exe"), "POST /api/verify", root=root)
    assert str(root) not in rep["summary"] and str(root) not in rep["issue_url"] and "<project>" in rep["summary"]


def test_a_closed_browser_tab_is_not_an_error():
    assert ER.record(BrokenPipeError(), "GET /api/queue") is None
    assert ER.record(ConnectionResetError(), "GET /api/queue") is None
    assert ER.recent() == []


def test_a_long_report_still_fits_in_a_link():
    rep = ER.record(boom("x" * 20000), "POST /api/verify")
    assert len(rep["issue_url"]) < 7000 and rep["summary"].endswith("x") and len(rep["summary"]) <= 160


def test_page_errors_get_a_report_too():
    stack = ("TypeError: Cannot read properties of undefined (reading 'id')\n"
             "    at renderQueue (http://localhost:8085/:2511:17)\n    at loadQueuePage (http://127.0.0.1:8085/:2499:5)")
    a = ER.record_page("TypeError: Cannot read properties of undefined (reading 'id')", stack, "view-workbench")
    assert a["source"] == "page" and a["where"] == "the page: view-workbench"
    assert "localhost:8085" not in a["detail"] and "<portal>" in a["detail"]
    ER.clear()
    b = ER.record_page("TypeError: Cannot read properties of undefined (reading 'size')",
                       stack.replace("2511:17", "2600:3"), "view-workbench")
    assert a["id"] == b["id"]                       # same functions: line numbers and wording don't change the id
    assert ER.public(b)["issue_url"] == b["issue_url"] and "times" in ER.public(b)
