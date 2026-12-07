# Your game files go here

Put your game files here, or the downloads they came in. When the portal starts it takes out what it
needs by itself: nothing has to be installed or unpacked first. Everything stays on your computer:
this folder is never uploaded, and Git ignores everything in it except this note.

| Version | Put in any of these | Needed for |
| :--- | :--- | :--- |
| PC, US 1.00.2 | `Scarface.exe` 1.00.2, or the official US 1.00.2 patch (`scarface_update_en_1001_1002.exe`), which has the whole file inside (copies are on [Nexus Mods](https://www.nexusmods.com/scarfacetheworldisyours/mods/10) and [GamePressure](https://www.gamepressure.com/download/scarface-the-world-is-yours-v1002-us-patch/z235ee), the "v.1.00.2 US" one; the portal takes it under any file name) | **the main target**; on its own, the tenth of its code that is not encrypted |
| PC, US 1.00.2, copy protection removed | `Scarface_unprotected.exe`, beside `Scarface.exe`: only if you already have this exact copy ([its SHA-256](../docs/GAME_VERSIONS.md#accepted)). The project does not provide it or say how one is made, and the portal never looks for it anywhere else | optional: the rest of the PC code |
| Xbox, US disc | `default.xbe`, or the disc image (`.iso`), or the `.7z` / `.zip` it came in | the whole game readable by anyone: the evidence beside the PC game, and where anyone can start |
| Xbox prototype, April 20, 2006 | `game.xbe`, or the `.zip` of its folder | optional: unreleased code (its own lane) |
| PS2, US disc | `SLUS_211.11`, or the disc image (`.iso`), or the `.7z` / `.zip` it came in (with "ps2" in its name) | optional: the PS2 lane, its own compiler ([PS2.md](../docs/PS2.md)) |

The portal also copies the game's scripts out of these into `scripts_and_data/<version>/` for its
Game Scripts tab. Its Game files section copies everything else too (sounds, models, videos) into
`game_files/`, for your own use; for that it also reads the PS2 disc (the `.iso` or the `.7z` it came in)
and the PC disc image (`.iso`, as it is: nothing needs installing). The first start takes a few minutes while it reads the downloads and lists every
function; after that it starts quickly.

Only these exact versions are accepted: other regions, the unpatched PC 1.00 and edited files are
refused, because their code is at different addresses (the one protection-removed PC copy is accepted
by its SHA-256, and used only where its bytes are the game's own). The accepted files and their SHA-256 are in
[`docs/GAME_VERSIONS.md`](../docs/GAME_VERSIONS.md); `python portal/tools/game_files.py` checks yours.
