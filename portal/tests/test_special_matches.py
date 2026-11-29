"""reports/special_matches.json: the functions the founder settled without a byte-exact match of one file."""
import json
import re

from conftest import ROOT

KINDS = {"toolchain_build", "proven_by_containment"}


def test_special_matches_are_well_formed_and_kept_apart_from_the_registry():
    doc = json.loads((ROOT / "reports" / "special_matches.json").read_text(encoding="utf-8"))
    registry = json.loads((ROOT / "reports" / "verified_registry.json").read_text(encoding="utf-8"))["entries"]
    seen = set()
    for e in doc["entries"]:
        key = f"{e['bin']}:{e['va']}"
        assert re.fullmatch(r"0x[0-9A-F]{8}", e["va"]) and key not in seen, key
        seen.add(key)
        assert e["kind"] in KINDS and e["reason"] and e["decided"], key
        assert key not in registry, f"{key} is in the registry: it is a byte-exact match, not a special one"
        if e["kind"] == "toolchain_build":
            assert (ROOT / e["source"]).is_file() and e["differences"], key
            assert e["matched_bytes"] == e["size"] - len(e["differences"]), key
        else:
            assert e["proof"], key
