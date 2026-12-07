# The archive: the other versions' matches

Since 7 December 2026 the project works on the PC game (`Scarface.exe` 1.00.2) only. The matches already made
of the other versions were moved out of `reports/verified_registry.json` into this folder, as they were:

| File | What | Matches |
| :--- | :--- | ---: |
| `registry_xb.json` | the retail Xbox game (`default.xbe`) | 13,805 |
| `registry_proto.json` | the April 20, 2006 Xbox prototype (`game.xbe`) | 12,776 |
| `registry_ps2.json` | the PS2 game (`SLUS_211.11`) and its code overlays | 3,793 |

Each file has the same entries the live registry had (code, who matched it and when, flags, descriptions),
under the same keys (`xb:0x00012345`).

**Nothing adds to them or changes them.** The portal doesn't queue those versions' functions, and it turns
down a claim, a match or a description of one. Their generated source files in `reconstructed_src/`
(`xbox/`, `proto/`, `ps2*/` and the address-order files) stay as they are.

**They still help the PC work.** Everything that reads the registry through
[`portal/tools/registry_store.py`](../../portal/tools/registry_store.py) gets the archive too: an Xbox twin's
C++ as the starting point for a PC function, look-alikes, the nearest matched functions in `agent.py packet`,
the call graph and the name tools. Most PC matches so far were carried over from Xbox matches.

**Coming back to a version** (after the PC game, maybe): move the entries of its file back into
`reports/verified_registry.json` and delete the file. The portal then works on that version again.
