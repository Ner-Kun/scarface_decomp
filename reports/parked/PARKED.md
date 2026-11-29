# Parked near-misses

Functions that compile to almost the same bytes as the game, where two rounds of work (and in most cases the
examiner's notes from older source) did not close the gap. Each file in `reports/parked/near_misses/` is
the best source found, with what was tried, what is known and the exact instruction difference at the top.
None of them is recorded: a function counts only when `portal/agent.py check` prints `MATCH`.

Pick one up the usual way: copy the file to `work/`, run `python portal/agent.py check work/xb_XXXXXXXX.cpp`,
change one thing at a time. A fresh idea is worth more here than more of the same; the notes say what not to
repeat. If you close one, keep it with `agent.py keep` and say so in the Discord.

| Function | Best | What is left |
|---|---:|---|
| [0x002431F0](near_misses/xb_002431F0.cpp) Matrix: face a direction with an up vector | 273/277 | row 2's y and z stored through ECX instead of EDI |
| [0x00243D60](near_misses/xb_00243D60.cpp) Matrix: general inverse | 440/473 | the copy's set-up scheduled into the last cofactor |
| [0x002446A0](near_misses/xb_002446A0.cpp) memory manager: register a heap id under a parent | 80/109 | node and parent pointers in each other's registers |
| [0x002434D0](near_misses/xb_002434D0.cpp) Matrix: orthonormalise | 171/250 | operand order in two cross-product terms, and the store schedule at the end |
| [0x00243450](near_misses/xb_00243450.cpp) Matrix: orthonormal inverse in place | 18/123 | the transpose's loads and stores interleaved differently |
| [0x000CE430](near_misses/xb_000CE430.cpp) NISStreamPartitionInfoLoader::vfunc_06 (makes a partition info, reads six values) | 239/248 | the shared id global loaded one instruction early |
| [0x0027CD00](near_misses/xb_0027CD00.cpp) pure3d::BillboardObjectLoader::vfunc_06 (makes a billboard object) | 34/118 | the file argument kept in EBX instead of read again from the frame |
| [0x0029F810](near_misses/xb_0029F810.cpp) d3dSimpleShader: load the vertex-shader constants | 1374/1375 | one shift: the grey level's red term is `shr` here, `sar` in the game (an unsigned red accessor gives the game's term order) |
| [0x002C49B0](near_misses/xb_002C49B0.cpp) d3dCharacterShader: load the vertex-shader constants (0x29F810's sibling) | 1338/1339 | the same one shift in the grey level as 0x29F810: whatever closes one closes both |
| [0x00056720](near_misses/xb_00056720.cpp) renderer::WorldGeoLoader::vfunc_06 (world geometry: picks each shader's technique, builds its parts) | 1918/1920 | two SIB operand orders in the per-part loop (`[esi+edx]` in the game, `[edx+esi]` here) |
| [0x00258340](near_misses/xb_00258340.cpp) pure3d::ShadowMeshLoader::vfunc_06 (a shadow mesh, its bounds and face normals) | 1617/1657 | the face index and count in EBX/EDX at the normal loop's entry (EDX/ECX here), so the sphere copy's stores are scheduled differently |
| [0x00295550](near_misses/xb_00295550.cpp) pure3d::PrimGroupLoader: check the chunk, find the shader by name or make an "error" stand-in, read the counts and flags | 523/527 | the warning's two buffer addresses go through ECX/EDX here, EAX/ECX in the game; 31 spellings of the lookup, the fallback and the sprintf (locals, inline helpers, casts, control flow) and 5 other flag sets leave it the same |
| [0x00294D90](near_misses/xb_00294D90.cpp) pure3d::PrimGroupLoader: build a streamed (or skinned) group and read its sub-chunks | 869/1976 | the frame is now 0x5C like the game's (reading the colour through memory gave the missing temp); left: the case bodies load `this` and the stream into other registers, and the three keep-the-group calls tail-merge differently (the game merges the m12==1 call with the else, mine merges m12==2 with the else; 4 spellings of those calls and 3 of the shader fallback change nothing) |
| [0x00294310](near_misses/xb_00294310.cpp) pure3d::PrimGroupLoader: build an optimised (or skinned) group with a device vertex buffer and write its sub-chunks into it | 330/2676 | a second draft, 2684 bytes: the case order, flags, writer slots and reads are in place; the buffer description sits 4 bytes higher in the frame, its +0x18..+0x24 zeros are stores of a register here and of 0 in the game (also with them in an inline body of their own). The name bytes now come out in the game's order 3, 2, 1, 0, 4..7 (written in that order), and skinned's zero is ESI as in the game |
| [0x0025A920](near_misses/xb_0025A920.cpp) pure3d::DrawableContainer: set its flags at +0x38 from its primitive groups | 17/95 (104 B) | the shape is right; cl keeps the constant 1 in BL (`or byte [esi+0x38], bl`, `cmp byte [eax+0x14], bl`) and the count in EBP, where the game uses immediates and EBX. 12 spellings (bitfields of char, bool and int, int and char flags, a bool field, loop forms, `x = x \| 1`) leave it the same |
| [0x002404C0](near_misses/xb_002404C0.cpp) DataStream: skip bytes (start on first use, then through the buffer, refilling) | 0/174 (184 B, a 1-byte prologue shift) | the game keeps 0 in EBX (`xor ebx,ebx`; `cmp al,bl`, `mov [esi+0x10],bl`, `cmp [esi+0xc],bl`, `cmp edi,ebx`) and reuses EBX as the refill loop's `cursor + size` temp; mine tests with `test` and stores immediates, so it needs EBP. Tried: byte flags, explicit `== 0` compares, a break before the refill (no change); /O1 and /Os are refused by check (not the function's flags). Next: a local zero the code compares and stores (`unsigned char zero = 0`) |
| [0x000523E0](near_misses/xb_000523E0.cpp) BufferDesc(type, a2, a3, a4): the vertex-buffer description's constructor (SSE set; check with `--match '??0BufferDesc'`) | 95/107 | one store left: the game makes ECX = 0 and stores the name's NUL ([+0x0F]) right after the first float store (+0x20), mine after all four floats. Float format fields (+0x18..+0x24) confirmed by the bytes; the desc's own zeros before its flag bits (that took 88 to 95). Tried: NUL before or after the first float, floats in the init list, the NUL first, a loop (7 builds, at the cap). Next: the 8-byte name as its own member struct with its own inline constructor |
| [0x0027FFA0](near_misses/xb_0027FFA0.cpp) pure3d::GeometryLoader's constructor (check with `--match '??0GeometryLoader'`) | 123/139 | all stores and calls right; only `push edi; push 0x2c` (the operator new call's set-up) is scheduled before the name stores in mine and after the format's +0x18 store in the game. Tried: int or float format fields, the new in its own statement. Next: m_PrimGroups as a reference-holding member type whose operator= does the AddRef/Release |
| [0x00277E70](near_misses/xb_00277E70.cpp) pure3d::PolySkinLoader's constructor (`--match '??0PolySkinLoader'`) | 123/139 | the same text as 0x27FFA0 with chunk 0x10001; the same one difference |

The project works on the largest open code first now, so these wait for someone who enjoys a puzzle. Older
parked files (byte-exact functions the checker cannot select, and the `/GL` ones) are listed in
`reports/campaign_status.md`.

Settled another way: `reports/special_matches.json` lists functions the founder decided are done without a
byte-exact match of one file (0x002C09C0, two bytes the compiler build decides; 0x002C5730, proven through the
files that contain it). They do not count toward the verified totals.
