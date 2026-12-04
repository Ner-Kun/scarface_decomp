"""pc_class_sizes.py: class names out of the game's run-time type information, and the report's shape."""
import importlib.util
import json
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
spec = importlib.util.spec_from_file_location("pc_class_sizes", ROOT / "portal" / "scripts" / "pc_class_sizes.py")
PCS = importlib.util.module_from_spec(spec)
spec.loader.exec_module(PCS)


def test_decorated_names_become_class_names():
    assert PCS.decorated_class(".?AVd3dContext@pure3d@@") == "pure3d::d3dContext"
    assert PCS.decorated_class(".?AVAIBehavior@@") == "AIBehavior"
    assert PCS.decorated_class(".?AUOuter@a@b@@") == "b::a::Outer"
    assert PCS.decorated_class(".?AV?$Template@H@@") is None          # templates are not guessed at
    assert PCS.decorated_class("") is None and PCS.decorated_class(None) is None


def test_the_committed_report_is_well_formed():
    report = json.loads((ROOT / "reports" / "pc_class_sizes.json").read_text(encoding="utf-8"))
    classes = report["classes"]
    assert len(classes) > 300 and list(classes) == sorted(classes)
    for name, entry in classes.items():
        assert entry["places"] == sum(entry["sizes"].values()) >= 1
        assert entry["constructors"] == sorted(entry["constructors"])
        assert all(c.startswith("0x00") and len(c) == 10 for c in entry["constructors"])
        assert all(s.startswith("0x") for s in entry["sizes"])
