# scarface_tweaks (test plug-in)

A small `.asi` for *Scarface: The World Is Yours*, PC 1.00.2 (US, protection-removed exe). Five switches, set in
`scarface_tweaks.ini`:

| Setting | What it does | Engine function it detours |
|---|---|---|
| `FOV` | multiplies the field of view the game asks for | `pure3d::Camera::SetFOV`, `0x0069E970` |
| `FogDistance` | multiplies the fog start and end distances | `pure3d::d3dContext::SetFog`, `0x0064BBB0` |
| `NoFog` | pushes the fog out of sight | same |
| `Ambient` | multiplies the ambient light colour | `pure3d::d3dContext::SetAmbientLight`, `0x0064B850` |
| `KeepMapLoaded` | stops the world streamer unloading map packages when you leave their area, **does not work, leave at 0** (see the end) | one byte at `0x004B8938`, in the function that loads / unloads the marked packages (`0x004B8850`, the PC twin of the Xbox `sub_00093C70` in SPEC-011) |
| `CrashGuard` | stops a crash when more than 103 different instanced models are on screen at once: the function that hands out a model slot (`0x004B0250`) never checks its free list (bytes at manager+0x8B0, cursor +0x918, 0x67 entries set up by `0x004B1220`); the guard makes it answer "no slot" so the extra model is skipped for that frame | six bytes at `0x004B02FA` |

**Status.** Built and checked in an emulator (each detour changes only its argument and hands control back with the
stack and registers as the game expects). **In the game (2 Dec 2026):** the FOV and fog detours ran (47,334 and 19,205 calls in the first session). That session crashed after five minutes of driving (bad pointer at `0x00463DED`, read from the model slot table); `CrashGuard` is aimed at that crash and is installed, but it stepped in 0 times in the one short session since, so the cause is not confirmed. `KeepMapLoaded` was tried and does not work (see the end). It writes `scarface_tweaks.log` next to itself
every few seconds: which detours went in, how many times each ran, and the last values it saw.

**Safety.** A detour is installed only if the six bytes at its address are exactly this build's. On any other exe, or
if another plug-in already changed that spot, that part stays off and the log says so. Removing the `.asi` undoes it.

**Where the addresses come from.** The functions were located in the game's own code (the fog and ambient ones by
the Direct3D render-state numbers they set). Their names follow the 2003 Hit & Run reference pack and are
`hnr-src-2003` under docs/PROVENANCE.md. Not part of the decompilation; not checked by the portal.

**Build.** 32-bit DLL, no run-time library, imports only KERNEL32:
`zig cc -target x86-windows-gnu -O1 -fno-builtin -fno-stack-protector -nostdlib -shared -o scarface_tweaks.asi scarface_tweaks.c -lkernel32 -Wl,-e,DllMain@12 -s`

**`KeepMapLoaded` does not work; leave it at 0 (in-game result, 2 Dec 2026).** With it on, the area the player walked
into did not load (a bridge deck was missing; only the far-away hull and props from earlier areas were drawn).
Read from the code: a package can only start loading when its slot group has a free slot (`0x004B7F70` returns
0xFF when none; `0x004B7020` then leaves the package waiting). The groups are the trigger slots `Global_S`,
`Global_D`, `Region_S`, `Region_D`, `Shell`, `Detail`, `ZoneAnimation`; a group's slot count is the byte at +0x52
(set by `0x004B7FB0`), and a trigger names at most three packages per group (the loops at `0x004B8850` and
`0x004B8680` step three bytes per group). So skipping the unload at `0x004B8935` fills the slots and blocks the
next area. Seeing more of the city in full detail would need more slots per group, which the group's layout
does not have room for (per-slot words at +0x4C end at the count byte for three slots).
