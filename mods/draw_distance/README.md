# Draw distance (a first mod made from the decompilation)

> **Parked (4 December 2026).** The project is working on the decompilation first. This mod has not yet been seen working in the game. See [../README.md](../README.md).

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
- Every 5 ms for the first minute, then ten times a second, it looks at the three distances. If they are one of the game's three stock sets (the game
  writes one whenever the setting changes), it replaces them with yours. If they are already yours, it leaves
  them. If they are anything else, it stops for good.
- Values under 15 or over 5000 in the ini are ignored.

Why a timer and not a hook: the game rewrites the numbers itself when the setting changes, so the values have to
be put back afterwards. Watching three numbers does that without touching the game's code.

## Traffic and pedestrians (second part, not tested)

How far away cars and people appear is a separate system. The game's spawn manager is made by `0x004EC520`
(read, not matched yet) and kept at `0x00822AF8`. It owns one small "range" object per kind, and `0x004EC520`
fills each with fixed numbers:

| Kind | Range is at manager + | Near | Far | Third value |
|---|---|---|---|---|
| Pedestrians | `0x64` | 40 m | 70 m | 10 |
| Cars | `0x68` | 80 m | 85 m | 35 |
| Boats | `0x6C` | 200 m | 250 m | 100 |
| Planes | `0x70` | 250 m | 270 m | 100 |
| Helicopters | `0x74` | 250 m | 270 m | 100 |

In a range, near is at `+0x0C` and far at `+0x10`. `0x004E8CE0` (read, not matched yet) works out the distances
actually used from those two on every update, and `0x004E8D60` (read, not matched yet) tests a position against
the far one; the two functions that remove far-away cars and people (`0x004EB360`, `0x004EB610`) call it.
Far is the removal distance, and near is where new ones may appear: the pedestrian spawn test `0x004E95D0`
and the car path in `0x004E9A70` read the near value (both read, not matched yet). The pedestrian test works
three values out from the range the first time it runs and keeps them, so the plug-in replaces those three as
well once they hold the game's own values.

The plug-in changes near and far for pedestrians and cars only, and only while the range still holds exactly the
game's three numbers. The supplied ini holds the game's own values, so **this part is off until you raise them**.
It has had one run in the game so far, with no visible change; the log file `draw_distance.log` beside the
plug-in says what it found and did.

When a level is torn down the game frees the ranges and then overwrites the manager pointer with `0xDDDDDDDD`.
The plug-in refuses that pointer, and during the teardown itself it relies on the check for the game's own
three numbers.

What to expect, untested: the game keeps a fixed number of cars and people alive, so spreading them over a wider
ring can make the streets near you emptier. Roads and pavements that are not loaded cannot receive anything.
The plug-in reads the manager from its own thread while the game runs; it checks that each address is readable
first, but a crash while a level is being unloaded cannot be ruled out.

The numbers come from instructions inside `0x004EC520`, not from a settings table, so changing them for boats
and aircraft, or changing them before the objects exist, would need a code change. Not done.

## Known limit

The game copies the distance into each object when the object is set up (`0x005E9EC0`). Objects set up before the
plug-in's first write, or between a change of the setting and the next look, keep the game's own distance until
they are set up again (for example when their area is reloaded).

## What it does not change

- **What is loaded.** The city is loaded by area. If an area is not loaded, nothing in it can be drawn, whatever
  the draw distance says. Not measured yet whether 250 m is inside the loaded area.
- **Objects without a size.** Those get a fixed 20 m inside `0x005E9EC0`; this plug-in leaves that alone.
- Fog. Distant objects may still fade into the game's fog.

Expect more to draw per frame: lower frame rate is possible, and objects may appear at the new edge instead.

## Build and install

It is a 32-bit DLL with the extension `.asi`. With Visual Studio's **x86** command prompt:

```
cl /c /O2 /Zl draw_distance.cpp
link /DLL /NODEFAULTLIB /ENTRY:DllMain /OUT:draw_distance.asi draw_distance.obj kernel32.lib
```

Put `draw_distance.asi` and `draw_distance.ini` where your ASI loader looks (the game folder or its `scripts`
folder). An ASI loader is needed; the project does not supply one. To remove the mod, delete the two files.

Built files (`.asi`, `.dll`, `.obj`) are never committed to this repository.

## Licence

Same as the repository: GPL-3.0. It contains no game code or data: only addresses and new values.
