#!/usr/bin/env python3
"""
Which sound each car, boat, plane, menu, collision and prop plays: read from the game's own sound scripts.

    python portal/tools/sound_links.py "C:/Games/Scarface" [--out reports/sound_links_pc.json]

The PC game keeps its sound setup in art/sound/scripts/*.p3d (cars/ has one file per vehicle). Each file holds
sound entities (chunk 0x01005008: a CarSound, BoatSound, FirearmSound... and its attribute values, in the order
RegisterSoundMetaAttribs at 0x004A8B30 registers them) and audio sequences (chunk 0x01000001: a name, its
SeqEvent steps, and the clips it plays, paths under art/sound/rsd). This lists, for every file, its entities'
text and each sequence with the clips it plays. Names and paths only: no sound data is copied.

Your own copy of the game, on your own computer; standard library only.
"""

from __future__ import annotations

import argparse
import json
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
import p3d  # noqa: E402

ENTITY, SEQUENCE = 0x01005008, 0x01000001
TEXT = re.compile(rb"[\x20-\x7e]{3,}")
CLIP = re.compile(r"^[A-Za-z0-9_]+(\\[A-Za-z0-9_\-. ]+)+$")


def texts(body: bytes) -> list:
    return [m.group().decode() for m in TEXT.finditer(body)]


def read_file(data: bytes) -> dict:
    ents, seqs = [], []
    for c in p3d.walk(p3d.read_tree(data)):
        found = texts(data[c.offset + 12:c.offset + c.head])
        if c.id == ENTITY:
            ents.append(found)
        elif c.id == SEQUENCE and found:
            seqs.append({"name": found[0], "clips": [s for s in found if CLIP.match(s)],
                         "events": sorted({s for s in found if s.startswith("SeqEvent")})})
    return {"entities": ents, "sequences": seqs}


def read_game(game: Path) -> dict:
    root = game / "art" / "sound" / "scripts"
    out = {}
    for path in sorted(root.rglob("*.p3d")):
        rel = path.relative_to(root).as_posix()
        try:
            out[rel] = read_file(path.read_bytes())
        except (OSError, ValueError) as e:
            out[rel] = {"error": str(e)}
    return out


def main(argv=None) -> int:
    ap = argparse.ArgumentParser(description=__doc__.split("\n\n")[0])
    ap.add_argument("game", help="the game's folder (the one with scarface.exe and art/)")
    ap.add_argument("--out", help="write the list here as JSON (default: print a summary)")
    a = ap.parse_args(argv)
    res = read_game(Path(a.game))
    if a.out:
        Path(a.out).write_text(json.dumps(res, indent=1) + "\n", encoding="utf-8")
    seqs = sum(len(v.get("sequences", [])) for v in res.values())
    clips = {c for v in res.values() for s in v.get("sequences", []) for c in s["clips"]}
    print(f"{len(res)} sound scripts, {seqs} sequences, {len(clips)} distinct clips")
    return 0


if __name__ == "__main__":
    sys.exit(main())
