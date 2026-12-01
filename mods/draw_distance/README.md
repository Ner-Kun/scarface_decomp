# Draw distance (a first mod made from the decompilation)

**What it does.** The PC game stops drawing a world object once it is a certain distance away, and that distance
depends on how big the object is. This plug-in raises those distances, so objects stay visible farther out than
the game's own highest "Draw Distance" setting allows.

**Status.** Source only. It compiles, but it has **not been tried in the game yet**. It is not part of the
decompilation and is not checked by the project's portal. Use it at your own risk and keep a way back
(removing the two files undoes it completely).

## What the game does (from matched functions)

| PC address | Size | What it is | State |
|---|---|---|---|
| `0x0046EC70` | 132 bytes | turns the setting 0 / 1 / 2 into three distances | matched byte for byte (`reports/to_submit/pc_0046EC70.cpp`) |
| `0x00457550` | 12 bytes | returns the setting | matched |
| `0x00457560` | 53 bytes | script command that stores the setting and writes "DrawDistance" to the settings | matched |
| `0x00464000` | 55 bytes | "draw distance for this box": passes the box on | matched |
| `0x0046F7A0` | 156 bytes | looks the box's height up in the tables and adds its radius | read, not matched yet |

The setting is `DrawDistance` in the game's `settings.ini` (also in the options menu). The game keeps two small
tables as plain data:

| Address | Contents |
|---|---|
| `0x007C0760` | three sizes in metres: 0.6, 1, 20 |
| `0x007C076C` | the three distances that belong to those sizes |

`0x0046EC70` writes the second table whenever the setting changes:

| `DrawDistance` | 0.6 m objects | 1 m objects | 20 m objects and larger |
|---|---|---|---|
| 0 | 15 m | 40 m | 150 m |
| 1 | 50 m | 65 m | 250 m |
| 2 (highest) | 70 m | 80 m | 250 m |

An object between two sizes gets a distance in between (a straight line), and its own radius is added.

## What the plug-in changes

Only the three numbers at `0x007C076C`. It changes no code and hooks nothing.

| | Stock (setting 2) | With the supplied `draw_distance.ini` |
|---|---|---|
| Small (0.6 m) | 70 m | 200 m |
| Medium (1 m) | 80 m | 300 m |
| Large (20 m and up) | 250 m | 800 m |

How it stays safe:

- At start it checks that the size table holds exactly 0.6, 1 and 20. On any other build of the game it does nothing.
- Four times a second it looks at the three distances. If they are one of the game's three stock sets (the game
  writes one whenever the setting changes), it replaces them with yours. If they are already yours, it leaves
  them. If they are anything else, it stops for good.
- Values under 15 or over 5000 in the ini are ignored.

Why a timer and not a hook: the game rewrites the numbers itself when the setting changes, so the values have to
be put back afterwards. Watching three numbers does that without touching the game's code.

## What it does not change

- **Traffic and pedestrians.** How far away cars and people are created and removed is a separate system that does
  not use these tables. Not found yet.
- **What is loaded.** The city is loaded by area. If an area is not loaded, nothing in it can be drawn, whatever
  the draw distance says. Not measured yet whether 250 m is inside the loaded area.
- **Objects without a size.** Those get a fixed 20 m inside `0x005E9EC0`; this plug-in leaves that alone.
- Fog. Distant objects may still fade into the game's fog.

Expect more to draw per frame: lower frame rate is possible, and objects may appear at the new edge instead.

## Build and install

It is a 32-bit DLL with the extension `.asi`. With Visual Studio's **x86** command prompt:

```
cl /LD /O2 /EHsc draw_distance.cpp /link /OUT:draw_distance.asi kernel32.lib
```

Put `draw_distance.asi` and `draw_distance.ini` where your ASI loader looks (the game folder or its `scripts`
folder). An ASI loader is needed; the project does not supply one. To remove the mod, delete the two files.

Built files (`.asi`, `.dll`, `.obj`) are never committed to this repository.

## Licence

Same as the repository: GPL-3.0. It contains no game code or data: only addresses and new values.
