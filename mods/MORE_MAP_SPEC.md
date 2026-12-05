# Keeping more of the map loaded: what the game's code allows (specification, parked)

**State:** parked with the rest of the mod work ([README.md](README.md)). Nothing here has been built or run.
It records what a "more map" mod has to change, so the work can start from facts when the world streamer
is decompiled. PC 1.00.2 only. Every address is in the game's own code; the functions are **not matched
yet**, so treat each statement as "read from the disassembly", not as proved source.

Where it comes from: the stream graph read with `portal/tools/stream_graph.py`; the code read by the
project's implementer (round 1251, 4 December 2026); the lines marked *(re-read)* were read a second
time, independently, by the examiner on the same day.

## 1. What limits the map today

1. **The data.** `art/levels/z04/streamgraph.p3d` has 297 triggers and 216 packages. Only one trigger
   applies at a time and what is loaded is exactly its list ([FORMATS.md](../docs/FORMATS.md#the-stream-graph),
   SPEC-011). No trigger lists more than 3 `Shell`, 2 `Detail`, 2 `Region_S` or 1 `Region_D` package.
2. **The slot groups.** Each kind of package loads into a *slot group* that owns one block of memory cut
   into equal slots. The game creates the groups once, in `0x004EF410`, each with a slot size and a slot
   count:

   | Group | Bytes per slot | Slots |
   | :--- | ---: | ---: |
   | Global_S | 0xD6800 | 1 |
   | Global_D | 0xF0C00 | 1 |
   | Region_S | 0x77C00 | 2 |
   | Region_D | 0x76C00 | 1 |
   | **Shell** | 0x133800 | **3** (`push 3` at `0x004EF50F`) *(re-read)* |
   | **Detail** | 0xD9800 | **2** (`push 2` at `0x004EF52E`) |
   | ZoneAnimation | 0x30C00 | 1 |
   | DZone | 0x46000 | 1 |

   (Also Animation, User, Common, Characters, Vehicles, MissionScripts and ScriptHeap; sizes are doubled
   in one mode, when `0x00448270` answers 1.) A package can start loading only when its group has a free
   slot: `0x004B7F70` walks the group's slots and answers 0xFF when none is free *(re-read)*, and
   `0x004B7020` then leaves the package waiting.
3. **The group object** (0x5C bytes, constructor `0x004B7FB0`):

   | Offset | What |
   | :--- | :--- |
   | +0x08 | bytes per slot |
   | +0x0C | the package in each slot: room for 12 pointers |
   | +0x3C | slot enabled: room for 12 bytes |
   | +0x4C | one 16-bit mask per slot: **room for only 3** (+0x4C, +0x4E, +0x50) |
   | +0x52 | slot count (one byte) |
   | +0x54 | flags (bit 0 for the group named `region_s`) |
   | +0x58 | kind (0 dzone, 1 region_d, 2 global, 3 shell, 4 detail, 5 other) |

   The constructor gives each slot the next bit of a counter shared by **all** groups (`0x0081D63C`) and
   stops handing out bits at 16 (`cmp ecx,0x10` at `0x004B8024`) *(re-read)*. A fourth slot's mask would
   be written at +0x52, over the slot count itself.
4. **The package records.** Each package keeps its slot choices as three bytes per group. Nine loops in
   `0x004B8580..0x004B8AE6` (among them the mark, load and unload functions `0x004B8680` and `0x004B8850`)
   step through them three at a time (`cmp reg,3` inside, `add reg,3` outside).
5. **Memory.** A group's block is slots × bytes per slot (`0x004B7AC0`). One more shell slot is 0x133800
   bytes (1.2 MB), twice that in the doubled mode. No other per-package size check was found in this range.

So the slot count is not a number inside the streamer: it is what `0x004EF410` asks for. But the group
object and the package records were laid out for at most three.

## 2. What a mod has to change, in order

1. More slots for `Shell` (and `Detail`): the pushed counts in `0x004EF410`.
2. Room for more than three slot masks in the group object, and every read of +0x4C..+0x58 moved with it
   (`0x004B7AB5`, `0x004B8322`, `0x004B8336`, the constructor).
3. The nine three-at-a-time loops, and the place that sizes the three-byte records (not found yet).
4. The shared bit counter: all groups' slots together must stay under 16, or the masks need widening.
5. The stream graph (or the code that reads it), so that a trigger asks for the extra shells.
6. After that, the drawing side: the culling test, and the objects whose bounds are wrong (reported by a
   community modder; not looked at here).

Steps 2 to 4 are layout changes inside one object file. They are practical only once that file is
decompiled: 67 functions, `0x004B6000..0x004B8FFF`, none matched on 4 December 2026.

## 3. Open questions

* Where the three-byte records are allocated and sized.
* Whether anything outside this range reads the group object's offsets directly.
* What uses the per-slot masks (the readers are known; their purpose is not).
* The culling function and the list of objects with wrong bounds.
