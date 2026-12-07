"""tools/pages_build.sh, the Cloudflare Pages build: it deploys what the website needs and leaves what the
pages read from GitHub (the data files, the written docs) in the repository only."""
import shutil
import subprocess
from pathlib import Path

import pytest

ROOT = Path(__file__).resolve().parents[2]

# what the site serves itself (test_site_e2e.py's STATIC, its scripts, fonts and headers, the badge)
KEPT = ("index.html", "404.html", "versions.html", "join.html", "function.html", "explore.html", "game.html",
        "feed.xml", "favicon.svg", "favicon-32.png", "apple-touch-icon.png", "og.jpg", "robots.txt",
        "sitemap.xml", "scarface-setup.bat", "badge.svg", "_headers", "js/site.js", "js/function.js",
        "js/explore.js", "js/versions.js")
GONE = ("functions.json", "map.json", "versions.json", "versions-changed.json", "function_guide.json",
        "CONTRIBUTING.md", "README.md", "cleanroom", "data")


@pytest.mark.skipif(shutil.which("sh") is None, reason="needs a POSIX shell, as Cloudflare's build has")
def test_pages_build_keeps_the_site_and_drops_what_github_has(tmp_path):
    copy = tmp_path / "repo"
    (copy / "tools").mkdir(parents=True)
    shutil.copy2(ROOT / "tools" / "pages_build.sh", copy / "tools" / "pages_build.sh")
    shutil.copytree(ROOT / "docs", copy / "docs")
    (copy / "docs" / "data").mkdir(exist_ok=True)
    (copy / "docs" / "data" / "progress.json").write_text("{}", encoding="utf-8")
    out = subprocess.run(["sh", "tools/pages_build.sh"], cwd=copy, capture_output=True, text=True, check=True)
    docs = copy / "docs"
    for name in KEPT:
        if (ROOT / "docs" / name).exists():
            assert (docs / name).exists(), name
    for name in GONE:
        assert not (docs / name).exists(), name
    assert not list(docs.rglob("*.md"))
    biggest = max(f.stat().st_size for f in docs.rglob("*") if f.is_file())
    assert biggest < 25 * 1024 * 1024                      # Cloudflare's limit per file
    assert "deploying" in out.stdout
