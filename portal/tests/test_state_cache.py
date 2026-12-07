"""GET /api/state: contract, cache transparency, invalidation, concurrency.

Runs the real portal (Flask + waitress entry) on a throwaway copy of the
repository, so mutations (describe/claim) never touch the working tree.
No compiler or game files needed: /api/state degrades gracefully without
them (pc_view "none", listed-function fallbacks in progress()).
"""

import json
import os
import shutil
import socket
import statistics
import subprocess
import sys
import threading
import time
import urllib.error
import urllib.request
from pathlib import Path

import pytest

from conftest import PORTAL, ROOT

EXPECTED_KEYS = {
    "progress",
    "leaderboard",
    "audit_log",
    "sources",
    "tier_counts",
    "tier_counts_pc",
    "total_remaining_indexed",
    "remaining_by_game",
    "repo_url",
    "lookalikes",
    "binary_problems",
    "scripts",
    "pc_view",
    "proto_in_retail",
    "pending",
    "porting",
    "maintainers",
}

CREDS = {"user": "StateProbe", "pin": "state-probe-pin-1"}


def _free_port():
    with socket.socket() as s:
        s.bind(("127.0.0.1", 0))
        return s.getsockname()[1]


@pytest.fixture(scope="module")
def portal(tmp_path_factory):
    work = tmp_path_factory.mktemp("statecache") / "repo"
    work.mkdir()
    skip = shutil.ignore_patterns("msvc71", "__pycache__", "*.tmp")
    (work / "portal").mkdir()
    for src, dst in [
        (PORTAL / n, work / "portal" / n)
        for n in (
            "decomp_portal_server.py",
            "flask_server.py",
            "verify.py",
            "tools",
            "scripts",
            "flask_app",
        )
    ] + [(ROOT / n, work / n) for n in ("reconstructed_src", "reports")]:
        if src.is_dir():
            shutil.copytree(src, dst, ignore=skip)
        elif src.exists():
            shutil.copy2(src, dst)
    try:
        (work / "binaries").symlink_to(ROOT / "binaries", target_is_directory=True)
    except OSError:
        (work / "binaries").mkdir()
    for f in (
        "portal/private/contributor_tokens.json",
        "reports/task_progress_state.json",
    ):
        (work / f).unlink(missing_ok=True)
    port = _free_port()
    env = dict(
        os.environ,
        SCARFACE_PORT=str(port),
        SCARFACE_NO_BROWSER="1",
        SCARFACE_NO_AUTO_EXTRACT="1",
        SCARFACE_KEEP_QUEUE="1",
        SCARFACE_NO_CATCHUP="1",
        SCARFACE_REGISTRY_FLUSH_SEC="2",
        SCARFACE_CLAIMS_URL="off",
    )
    log = open(work / "server.log", "wb")
    proc = subprocess.Popen(
        [sys.executable, "portal/flask_server.py"],
        cwd=work,
        env=env,
        stdout=log,
        stderr=subprocess.STDOUT,
    )
    base = f"http://127.0.0.1:{port}"
    for _ in range(600):
        try:
            urllib.request.urlopen(base + "/api/health", timeout=1).read()
            break
        except Exception:
            if proc.poll() is not None:
                raise RuntimeError((work / "server.log").read_text(errors="replace"))
            time.sleep(0.25)
    else:
        proc.kill()
        raise RuntimeError(
            "portal did not start:\n"
            + (work / "server.log").read_text(errors="replace")
        )
    yield {"base": base, "work": work}
    proc.terminate()
    try:
        proc.wait(timeout=10)
    except subprocess.TimeoutExpired:
        proc.kill()


def get(p, path, timeout=300):
    with urllib.request.urlopen(p["base"] + path, timeout=timeout) as r:
        return r.status, r.read()


def get_quiescent(p, tries=6):
    """Two back-to-back bodies, retrying while the background script check
    is still rewriting results (each rewrite legitimately changes the body)."""
    first = None
    for _ in range(tries):
        _, b = get(p, "/api/state")
        if b == first:
            return b
        first = b
    raise AssertionError("state body never quiesced")


def post(p, path, body, timeout=300):
    req = urllib.request.Request(
        p["base"] + path,
        data=json.dumps(body).encode(),
        headers={"Content-Type": "application/json"},
        method="POST",
    )
    try:
        with urllib.request.urlopen(req, timeout=timeout) as r:
            return r.status, json.loads(r.read())
    except urllib.error.HTTPError as e:
        return e.code, json.loads(e.read())


def test_state_contract_and_cache_transparency(portal):
    """Same 17 keys as before, and a cache hit is byte-identical to a miss."""
    b1 = get_quiescent(portal)
    o1 = json.loads(b1)
    assert set(o1) == EXPECTED_KEYS
    assert isinstance(o1["progress"]["matched_functions"], int)
    assert isinstance(o1["progress"]["matched_bytes_percent"], float)
    assert isinstance(o1["sources"], dict) and len(o1["sources"]) > 1000
    assert set(o1["scripts"]) == {"running", "versions"}
    assert isinstance(o1["pending"], int)
    assert isinstance(o1["maintainers"], list)
    assert isinstance(o1["tier_counts"], dict)
    assert set(o1["remaining_by_game"]) == {"pc", "other"}
    code2, b2 = get(portal, "/api/state")
    assert code2 == 200
    # A hit serves the exact same bytes — unless the background script
    # check landed exactly between the two; then the next one must match.
    if b2 != b1:
        _, b2 = get(portal, "/api/state")
        assert b2 == b1


def test_state_invalidation_on_describe(portal):
    """A real mutation (describe -> gen bump + audit write) refreshes the body."""
    _, b1 = get(portal, "/api/state")
    described_before = json.loads(b1)["progress"]["described"]
    reg = json.loads(
        (portal["work"] / "reports" / "verified_registry.json").read_text()
    )["entries"]

    def _task_status(tid):
        req = urllib.request.Request(portal["base"] + f"/api/task?id={tid}")
        try:
            with urllib.request.urlopen(req, timeout=60) as r:
                return json.loads(r.read()).get("task", {}).get("status")
        except urllib.error.HTTPError:
            return None

    tid = None
    for _k, e in reg.items():
        if e.get("what") or not e.get("bin") or not e.get("va"):
            continue
        try:
            cand = f"{e['bin']}_{int(str(e['va']), 16):08X}"
        except (KeyError, ValueError):
            continue
        if _task_status(cand) == "VERIFIED":
            tid = cand
            break
    assert tid, "no undescribed verified task in the throwaway copy"
    code, res = post(
        portal,
        "/api/describe",
        {**CREDS, "id": tid, "what": "State cache probe description."},
    )
    assert code == 200 and res["ok"], res
    _, b2 = get(portal, "/api/state")
    assert b2 != b1  # the cached body was dropped
    o2 = json.loads(b2)
    assert set(o2) == EXPECTED_KEYS
    assert o2["progress"]["described"] == described_before + 1
    assert o2["audit_log"] and o2["audit_log"][0]["action"] == "DESCRIBED"
    b3 = get_quiescent(portal)
    assert set(json.loads(b3)) == EXPECTED_KEYS
    assert json.loads(b3)["progress"]["described"] == described_before + 1


def test_state_claim_changes_no_aggregates(portal):
    """Claims bump the task generation (cache drops) but move no aggregate."""
    _, b1 = get(portal, "/api/state")
    p1 = json.loads(b1)["progress"]
    queue = json.loads(
        (portal["work"] / "reports" / "full_remaining_queue.json").read_text()
    )
    tid = next(t["id"] for t in queue if t.get("status") == "UNCLAIMED")
    code, res = post(portal, "/api/claim", {**CREDS, "id": tid})
    assert code == 200 and res["ok"], res
    _, b2 = get(portal, "/api/state")
    o2 = json.loads(b2)
    assert set(o2) == EXPECTED_KEYS
    assert o2["progress"]["matched_functions"] == p1["matched_functions"]
    assert o2["progress"]["total_functions"] == p1["total_functions"]
    assert o2["tier_counts"] == json.loads(b1)["tier_counts"]


def test_state_concurrent_load(portal):
    """20 threads x 5 /api/state: no failures, p95 under 2 s."""
    get(portal, "/api/state")  # warm the cache first
    n_threads, n_per, lat, fails, lock = 20, 5, [], 0, threading.Lock()

    def worker():
        nonlocal fails
        for _ in range(n_per):
            t = time.time()
            try:
                code, b = get(portal, "/api/state")
                dt = time.time() - t
                with lock:
                    lat.append(dt)
                    if code != 200 or not b:
                        fails += 1
            except Exception:
                with lock:
                    fails += 1

    ths = [threading.Thread(target=worker) for _ in range(n_threads)]
    [t.start() for t in ths]
    [t.join() for t in ths]
    assert fails == 0
    lat.sort()
    p95 = lat[int(len(lat) * 0.95) - 1]
    assert p95 < 2.0, f"p95 {p95:.2f}s over {len(lat)} requests"
