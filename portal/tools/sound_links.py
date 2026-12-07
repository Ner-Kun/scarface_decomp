#!/usr/bin/env python3
"""
Which sound each car, boat, plane, menu, collision and prop plays: read from the game's own sound scripts.

    python portal/tools/sound_links.py "C:/Games/Scarface" [--out reports/sound_links_pc.json]

The PC game keeps its sound setup in art/sound/scripts/*.p3d (cars/ has one file per vehicle). Each file holds
sound entities (chunks 0x01005002-0x0100500B: a CarSound, BoatSound, FirearmSound... with its values, decoded
with the attributes RegisterSoundMetaAttribs at 0x004A8B30 registers, which are saved in name order) and audio sequences (chunk 0x01000001: a name, its
SeqEvent steps, and the clips it plays, paths under art/sound/rsd). This lists, for every file, its entities'
values and each sequence with the clips it plays. Names and paths only: no sound data is copied.

Your own copy of the game, on your own computer; standard library only.
"""

from __future__ import annotations

import argparse
import json
import re
import struct
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
import p3d  # noqa: E402

SEQUENCE = 0x01000001
# The sound entity chunks, by type (the chunk ids the game's sound loader registers each type under, 0x00482AD0).
ENTITY_TYPES = {0x01005002: "PlaneSound", 0x01005003: "BoatSound", 0x01005004: "FirearmSound",
                0x01005005: "CollisionSound", 0x01005006: "FeHudSound", 0x01005007: "SoundBank",
                0x01005008: "CarSound", 0x01005009: "StatePropSound", 0x0100500A: "SoundDialogueText",
                0x0100500B: "GlobalVehicleSound"}
# Each type's attributes as RegisterSoundMetaAttribs (0x004A8B30) registers them. A saved entity is its name, then
# every attribute in the alphabetical order of their names (the type keeps them in a tree keyed by name).
# f float, i int, b bool (1 byte), S text (u32 length, the characters, a NUL), A32 32 floats, AS a list of texts
# (u32 count, then texts), AAS a list of such lists, W wide text (u32 count, then 16-bit characters).
SCHEMA = {
    "BoatSound": "mEngineSoundName:S mForwardPitchMax mForwardPitchMin mMaxForwardKmH mMaxReverseKmH mOscillationAmp "
                 "mOscillationFreq mReversePitchMax mReversePitchMin mThrottleV0",
    "GlobalVehicleSound": "mLfoOneDepthRand mLfoOneDepthScale mLfoOneLengthRand mLfoOneLengthScale mLfoOnePauseRand "
                          "mLfoOnePauseScale mLfoOneRepeatRand mLfoOneRepeatScale mLfoOneTarget:i mLfoOneType:i "
                          "mLfoTwoDepthRand mLfoTwoDepthScale mLfoTwoLengthRand mLfoTwoLengthScale mLfoTwoPauseRand "
                          "mLfoTwoPauseScale mLfoTwoRepeatRand mLfoTwoRepeatScale mLfoTwoTarget:i mLfoTwoType:i "
                          "mMaxPitchChange mMaxVolChange mOverrideDamageFactor mTimeOffThrottleBeforeRev",
    "CarSound": "mBeginUnloadedFadeOut mEndRollVolume mEndUnloadedFadeOut mForwardClutchSpeed0 mForwardClutchSpeed1 "
                "mForwardClutchSpeed2 mForwardClutchSpeed3 mForwardClutchSpeed4 mForwardMaxSpeed "
                "mForwardUnloadedLoadedEnginePitchMax mForwardUnloadedLoadedEnginePitchMin mLoadedTrack:S mMaxRollPitch "
                "mMaxRollSpeed mMaxSkidLateralSpeed mMidRollSpeed mMinRollPitch mMinRollSpeed mPitchGraph1:A32 "
                "mPressGasForwardLoadedEngineVolumeMax mPressGasForwardLoadedEngineVolumeMin mRevTrack:S "
                "mReverseLoadedEngineVolume mReverseMaxSpeed mReverseUnloadedEngineVolume "
                "mReverseUnloadedLoadedEngineMaxPitch mUnloadedTrack:S mVolGraph1:A32",
    "PlaneSound": "mEngineSoundName:S mForwardPitchMax mForwardPitchMin mMaxForwardKmH mSplutterSpeedMax mSplutterSpeedMin",
    "CollisionSound": "mEntries:AAS mMaterialNames:AS",
    "FeHudSound": "mHudName:S mMenuName:S",
    "StatePropSound": "mImpactSequence:S mScrapeSequence:S mStateSequence:S",
    "FirearmSound": "mImpactSequence:S mIsAutomatic:b mIsOwnerDependent:b mRepeatDelayMs mScrapeSequence:S mStateSequence:S",
    "SoundBank": "mElements:AS",
    "SoundDialogueText": "mDelay:i mDuration mText:W",
}


def decode_entity(kind: str, body: bytes) -> dict:
    """An entity's name and attribute values; raises ValueError if the bytes don't fit the type's attributes."""
    pos = 0

    def take(n: int) -> bytes:
        nonlocal pos
        if pos + n > len(body):
            raise ValueError("ends early")
        pos += n
        return body[pos - n:pos]

    def u32() -> int:
        return struct.unpack("<I", take(4))[0]

    def text() -> str:
        n = u32()
        if n > 4096:
            raise ValueError("text too long")
        s = take(n).decode("latin-1")
        take(1)
        return s

    def one(k: str):
        if k == "f":
            return round(struct.unpack("<f", take(4))[0], 4)
        if k == "i":
            return struct.unpack("<i", take(4))[0]
        if k == "b":
            return bool(take(1)[0])
        if k == "S":
            return text()
        if k == "A32":
            return [round(x, 4) for x in struct.unpack("<32f", take(128))]
        if k == "AS":
            return [text() for _ in range(u32())]
        if k == "AAS":
            return [[text() for _ in range(u32())] for _ in range(u32())]
        if k == "W":
            n = u32()
            return take(2 * n).decode("utf-16-le").rstrip("\0")
        raise ValueError(k)

    out = {"type": kind, "name": text()}
    for field in SCHEMA[kind].split():
        name, _, k = field.partition(":")
        out[name] = one(k or "f")
    if pos != len(body):
        raise ValueError(f"{len(body) - pos} bytes left over")
    return out
TEXT = re.compile(rb"[\x20-\x7e]{3,}")
CLIP = re.compile(r"^[A-Za-z0-9_]+(\\[A-Za-z0-9_\-. ]+)+$")


def texts(body: bytes) -> list:
    return [m.group().decode() for m in TEXT.finditer(body)]


def read_file(data: bytes) -> dict:
    ents, seqs = [], []
    for c in p3d.walk(p3d.read_tree(data)):
        body = data[c.offset + 12:c.offset + c.head]
        found = texts(body)
        if c.id in ENTITY_TYPES:
            try:
                ents.append(decode_entity(ENTITY_TYPES[c.id], body))
            except (ValueError, UnicodeDecodeError, struct.error) as e:
                ents.append({"type": ENTITY_TYPES[c.id], "undecoded": str(e), "text": found})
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
    ents = [e for v in res.values() for e in v.get("entities", [])]
    bad = sum(1 for e in ents if "undecoded" in e)
    print(f"{len(res)} sound scripts, {len(ents)} entities ({bad} not decoded), {seqs} sequences, {len(clips)} distinct clips")
    return 0


if __name__ == "__main__":
    sys.exit(main())
