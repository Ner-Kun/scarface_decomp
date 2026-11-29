# Standing idiom list

How this game's source was written, as far as it shows in the compiled code: each rule says what to write
to get the bytes the original has. The examiner started the list (round of 26 November 2026) and adds to
it each round; the implementer adds what its own compiles prove. Evidence is in brackets: an address is a
function of `default.xbe` where the rule was measured; "yours" marks a finding of the implementer;
"H1", "S-a", "F7" and the like point at the examiner's round files, and "SPEC-nnn" at a page of this folder.

Where a rule says what the 2003 source did, that is the examiner's reading put in its own words; no code
and no name from the leaked tree is here. The compiler notes that need no outside reading are in
[METHODOLOGY.md](../METHODOLOGY.md), section 5.

```text
I1. OUT-PARAMETER FLAG GETTER. A loop or test on a `bool` member that must not be rotated / hoisted is
    written through `inline void Get(const T*, bool* out)` into an address-taken local. Byte signature:
    loop top = `mov r8,[obj+d]; test r8,r8; jcc exit`, closed by `jmp top`, no guard copy of the test.
    [0x283AF0 +0x38. Scarface-era.] (Second review, 2026-11-27: 0x2C18B0 was also given as an example, but
    its loop top is a Wait call (0x2C18C0), the +0x64 test follows it and the loop is re-entered by `je`
    as well as `jmp`; it does not fit the signature as stated.)
I2. INLINE TWIN OF A MEMBER. A helper exists both as an inline function and as an out-of-line member with
    identical statements; the linker folds them. Signature: one function is both called and expanded in
    the same caller, and calls that should cross-jump do not. [0x2C1850.]
I3. FOLDED IDENTICAL FUNCTIONS ACROSS CLASSES. Same VA in several tables. [0x2AC390 Drive + DriveThread;
    0x2AB6D0 File + InstanceDrive; 0x2ABC40 File + InstanceDrive; 0x2D5920; 0x239EC0.]
I4. BASE CTOR / DTOR AS INLINE HELPERS ON PART STRUCTS; a cast to a ONE-field struct is transparent to
    store elimination, two or more fields is not. [yours: 0x2C1B00, 0x2AC7E0, 0x2BFB50.]
I5. LOCKED ACCESSORS: copy to a local between Lock and Unlock, one return. Two byte endings are the
    compiler's. [0x2AC610.] Lock / Unlock are virtual calls on the mutable base, never expanded.
I6. `bool == true` WRITTEN OUT gives `cmp r8, 1`. [0x2AC8C0 +0x70; 0x2C18B0 errorRetry, 0x2AC680.]
I7. EMBEDDED STRUCT FIELDS are written `obj->member.field`, array records `m_Arr[i].field` at every use;
    a pointer local to the element changes addressing and aliasing. [yours: 3b, 4b, 9a.]
I8. `if (ok) { ... } else { fail; return; }`: an else that ends in ret is placed after the next block that
    ends in ret. A far failure block = written as an else, not as an early return. [H1; S-a above.]
I9. FIRST N USES OF A SMALL IN-FILE FUNCTION EXPAND, LATER ONES CALL (N = 2 so far). [0x2BF760, 0x2C0030,
    0x2C1760.] Write it once as an ordinary function, call it everywhere.
I10. FAILURE EXITS ARE WRITTEN OUT AT EACH SITE; merging is the compiler's. [F7 iv.]
I11. `new T(args)` THROUGH A CLASS ALLOCATOR: `p = Alloc(sizeof T); r = p ? ctor(p, args) : 0; use(r)`.
    Two emitted shapes from one source: D = the use duplicated in both arms (short functions), J = arms
    joined before the use (functions with a frame). [SPEC-019.]
I12. DATA-ONLY STARTS: entry stubs are reached by `push imm32`; scan found 128. [yours, section 6.]
I19. (pending J2) VA order inside an object = compile order, callees before callers; a lower-VA same-file
     callee is "already compiled" for I13. [drive-thread file vs 2003 text order; save-drive file.]
I20. Every core constructor level calls the module-name accessor 0x250EB0 (returns "core") right after its
     member stores, result dropped; the base-construct call comes first in the level and level-specific
     work can follow the accessor call (0x2AA810, 0x2AA650, 0x2AA580, 0x2AB470, 0x2C1B00 and 0x2BFB50 do
     more after it; only 0x2AC7E0 ends with it). Other libraries will have their own accessor: look for a
     `mov eax, imm; ret` called from constructors. [Reworded by second review, 2026-11-27: it first said
     the call ends the level.]
I21. Strings: Scarface's engine wraps the C string routines (bounded copy 0x2A9520 with C-library
     fallback in 0x2AB470; null-checked forwards 0x283AA0 / 0x283AC0). Expect a wrapper wherever 2003
     has a bare C call. [H4; pending X1..X5 for the copy.]
I22. Numbered library stubs: identity = shape + kernel export numbers + targets (yours, G4). A bare
     `jmp [cell]` or `mov eax,[cell]` stub is identified by the cell's export alone. [0x239C84, 0x30A65F.]
I28. The compiled 2003 program is a control for compiler questions: same source + VC 7.0 shows what the
     old compiler did. Where 2003 and your compile agree and Scarface differs, suspect the compiler build,
     not the source. [K1: 0C 02 in 2003, in yours; 0C 10 in Scarface.]
I29. Scarface-only engine code is recognisable as such: no counterpart in the 2003 request / drive files
     (open-by-key, drive lock, hold / release, the cancelled flag, +0x74 failed request). Treat these as
     bytes-first work; the examiner can add nothing from 2003. [K3; SPEC-017/018 differences.]
I30. A non-virtual member reached only through a one-line virtual forwarder of another class
     (`mov ecx,[esp+4]; call member; ret 4`) is the "Unlock(request)" style API. Write the forwarder as
     `request->Member()`. [0x2AC070 -> 0x2AA4E0.]
I35. A loop that writes through `this` while reading reference arguments keeps its accumulator in memory
     (possible alias); the same loop into a local Matrix promotes it and the `= 0` start folds. Scarface's
     math routines build results in a local and copy (`*this = t`, rep movsd) where 2003 wrote directly.
     [0x243B30, 0x2439B0, 0x243D60.]
I36. Scarface's math expands 2003's one-line forwarders (quaternion -> matrix conversion, transpose,
     projection reset inside the inverses). Write the 2003 call and let /Ob2 expand it; write the body by
     hand only if the call stays. [0x243310, 0x243450.]
I37. A library's VA run is the library's object list in link order, not one subject: the "math run" holds the
     matrix file, a hash file, the memory manager, then the vector file. Split runs at object boundaries
     before ordering work. [0x242F60..0x245C3C.]
I38. In 2003-derived code, Scarface often adds one statement at the top of a registration routine (call
     the matching unregister first) and drops early "already done" returns. [0x2446A0, 0x244390.]
I42. 2003 math texts are column-major in statement order for the reflection and the inverse's cofactors,
     row-major for products and fills. Statement order decides x87 schedule; copy it before permuting
     operands. [Q2, N2 0x243D60.]
I43. Radical writes hand-unrolled byte copies (4-at-a-time do / while with a quarter count, 15 written-out
     copies). MSVC 7.1 does not unroll byte loops: unrolled bytes in the target = unrolled source.
     [0x2CBE60; png_default_error is the compiler's x5, a counted loop of 15.]
I44. Pointer locals initialised at declaration, in declaration order, fix which one gets the first
     callee-saved register; Radical declares the object being changed before its context. [Q5.]
I49. The math library's generic inline Swap(T& x, T& y) copies y to the temp first. A transpose or reorder
     built from swaps shows "load lower, store lower from upper, store upper from temp" per pair.
     [0x243450.]
I50. Row access is `*(Vector*)m[i]` in the class body; Vector has no user copy assignment, so `Row(i) = v`
     is three integer moves through one base register. Element-wise copies re-evaluate the accessor.
     [0x2431F0, 0x2434D0.]
I51. Scarface extends 2003 routines with "partial" modes driven by an extra size argument compared for
     equality with the full size, keeping 2003's loop verbatim in the equal branch. [0x2CBE60.]
I54. In 2003 math, a negative term is written with the unary minus on its FIRST factor inside the
     parenthesised triple: (-a * b * c). [0x243D60 determinant.]
I55. 2003's matrix code writes deliberate dead stores into a temp (row 3 copied, then recomputed); keep them,
     they move the x87 schedule. [0x243D60.]
I56. A projection or identity reset written as a chained assignment stores right to left. [0x243D60 tail:
     m23, m13, m03, then m33.]
```

## Added by the implementer

Each of these was measured by compiling; none needed outside reading.

```text
I13. A CALL TO A FUNCTION DEFINED EARLIER IN THE SAME FILE THAT WRITES NO MEMORY does not make the compiler
    forget what it read: a value read through a pointer before the call stays in its register after it.
    Declared only, the same call forces a reload, and that can move every register after it.
    [0x2C09C0: with 0x2BF730 defined in the file, 447 -> 1070 of 1279 bytes; EDI keeps `*out` across the
    call at +0x35E.]
I14. STORES ARE SCHEDULED. A store whose value is an argument just loaded into a scratch register can be
    emitted ahead of earlier stores of constants. Write the members in declared order; the byte order is the
    compiler's. [0x2AB470, 0x2AB570: `+0x10 = priority` sits between the two +4 table stores in the bytes
    and after `m_Drive = drive` in the source.]
I15. A BASE THAT IS ONLY A TABLE keeps its table store when its inline constructor helper RETURNS the part
    pointer; a void helper on a one-field struct loses it. Refines I4. [0x2AB470, 0x2AB570: core::IMutable's
    table at +4, with core::IFile's at +0 dropped as in I4.]
I16. A COPY OF A VALUE HANDED BACK THROUGH A POINTER is taken into a local before the branch that uses it
    (`size = openSize; if (create) ...`); the copy stays in a callee-saved register across later calls and
    the address-taken original stays on the stack. [0x2C09C0 +0x422, EDI; also what makes the zero
    register EBP.]
I17. REQUEST POSTING (I11's D and J) is one source: `T* m = (T*)Alloc(sizeof(T)); T* r = m ? m->ctor(args)
    : 0; drive->Queue(r, m_Priority, atHead);`. D comes out in functions without a frame, J in functions
    with one. No second form was needed. [28 functions of SPEC-019.]
I18. `flags & 0x80` on a 32-bit return value compiles to `test al, al; jns`. [0x2AB340 and pattern S.]
I23. An `inline` wrapper around an intrinsic string copy is NOT expanded in a large function; only
     __forceinline expands it, and then the bytes equal the bare intrinsic. [0x2C09C0: 644 vs 1277.]
I24. Each request base's Finish(status, error) is an inline member expanded at every exit; take the
     status into a local before `return Finish(status, owner->LastError())` (arguments are evaluated
     right to left). [21 work functions, 0x2A9D70..0x2AA430.]
I25. A deleting destructor with an inline class `operator delete` through a global allocator: own table,
     body, base table store, then `if (flags & 1) { lock; allocator->free(this); unlock; } return this;`;
     the base table store is scheduled between the flag test and the branch. [0x2AAAB0, 0x2AAD90,
     0x2AA8D0.]
I26. Public C library code is matched by compiling the published file unchanged with `/TC` and the
     library flags; a proposal is the include plus a `// verify:` line naming the function. [zlib 1.2.1,
     libpng 1.2.8: 106 functions.]
I27. A function that ends in a call that never returns has no `ret`; the measured size then includes one
     int3 of padding. [png_error 0x2C6800, png_chunk_error 0x2C68F0.]
I31. A public library function the game's copy changed is matched by compiling the published file with the
     function renamed away (`#define name name_as_published` before the include), then the altered
     function after it, marked as altered. The rest of the file stays above it, so the functions it calls
     are known to the compiler as in the game's file (I13). [png_handle_sPLT 0x2CA770: libpng 1.2.8's
     `int data_length` is `png_uint_32` in the game.]
I32. x87 loads follow the order local floats are declared in, not the order of the expression that uses
     them: `float x = d.x; float z = d.z; ... sqrt(x * x + z * z)` loads x then z; the same expression
     written on the members loads z first. [0x243CA0.]
I33. A transpose that keeps the upper triangle in locals and writes the matrix back in row order gives
     the game's mix of x87 and integer moves exactly. [0x2433E0.]
I34. A null-pointer test that ends at the bottom of the function is `if (p != 0) { ...; return h; }
     return h;` (both returns written), not an early `if (p == 0) return h;`. [0x243F40.]
I39. A sum of products the compiler reorders as one expression keeps its written order when built step by
     step into a local: `float s = p0; s += p1; s += p2; s += p3; t.m[i][j] = s;`. Neither 2003's `= 0`
     then `+=` over k nor any of the 120 orders and groupings of the single expression does this. [0x243B30;
     the same form is not enough for 0x2439B0, see the round file.]
I40. A loop over a global array of structs that the game addresses as `[ecx + table + field]` with
     `cmp ecx, size; jb` is an `unsigned int` index; an `int` index gives a moving pointer and `jl`.
     [0x244390.]
I41. A same-file callee defined earlier also tells the caller which registers it leaves alone: after
     `call` the game goes on using ecx and edx. Put the callee first in the same file. (Extends I13.)
     [0x2447D0 after 0x244750.]
I45. Parentheses change MSVC 7.1's code even where they change nothing in the arithmetic: a parenthesised
     product keeps its operand order and its place in the sum. `-2.0f * (a * b)` loads a, then b (the
     unparenthesised `-2.0f * a * b` is reordered); 2003's `(a * b) + (c * d) + (e * f)` into a temp matches
     where the bare sum does not; `((p0 + p1) + p2) + p3` compiles differently from `p0 + p1 + p2 + p3`.
     [0x243310, 0x2439B0, 0x243B30 101 -> 110.]
I46. A copy cut short at the output size, `while (n) { *out++ = *src++; count++; n--; }`, compiles to
     `count += n` before a loop on a separate counter; `count += n; do ... while (--n)` uses n itself.
     [0x2CBE60, both paths.]
I47. A float's size taken by clearing its sign bit through memory (`int i = *(int*)&f; i &= 0x7FFFFFFF;`)
     shows as `and eax, 0x7FFFFFFF` between two stores to the same stack slot; `x <= eps` compiles to
     `test ah, 0x41` and `x < eps` to `test ah, 5`. [0x243BB0, 0x2431F0.]
I48. Measured against I42: 0x243310's stores are row-major in the game; the column-major text gives 55/195
     and the row-major one with I45's parentheses matches. [Q2.]
I52. `x += -(y * z)` is folded into a subtraction (fsubp); `x += a * (-(b * c))` keeps fchs + faddp but negates
     before the multiply. The game's 0x243D60 multiplies first, negates, then adds: neither form, and
     `(-a) * (b * c)`, `-a * b * c`, `-(a * b * c)` give it either. [0x243D60, 409/473.]
I53. Measured against I49 and I50: three Swap(upper, lower) calls (both bodies, all argument orders, the
     negation before or after) compile to three separate swaps, 5..9/123 for 0x243450; `Row(i) = v` with the
     in-class cast accessor costs an extra register (push ebx, mov eax, edi) in 0x2431F0 (193/277) and gives
     13/250 in 0x2434D0, where element copies give 273 and 170-171.
I57. Measured on 0x243D60 with I54..I56 applied together: 409 -> 422 (the determinant now multiplies, then
     fchs, then faddp, as in the game); the translation then also needs an explicit left grouping
     `-(((p0) + (p1)) + (p2))` (this element first in each product) for 440/473. Not measured one by one.
I58. Chunk reads through small inline reader members on the chunk file (`unsigned int GetUInt() { unsigned int v;
     stream->Read(&v, 1, 4, 1); return v; }`, the same for one byte, and `GetData(buffer, count, size)`) let the
     compiler pack each read's 4-byte buffer and the loop's spilled pointer into a dead argument's stack slot,
     as the game does. Plain locals get their own slots. [0x273A20: 231 -> 252/252.]
I59. A bool virtual tested as `if (f() == true)` compiles to `cmp al, 1; jne`; `if (f())` gives `test al, al; je`.
     [0x273A20.]
I60. Read a length byte, then `int size = length;` and use `size` for the read count and `name[size] = 0`: the
     widened length stays in a register across the second read (`movzx esi, byte ptr [..]`). Reading `length`
     again after the call gives a second movzx. [0x624E0, 0x1C64D0, 0x92DE0.]
I61. "Add if there is room" is a placement new into the list's end: `if (last < end) ::new (last++) T*(x);`
     gives `cmp; jae; test ecx, ecx; lea edx, [ecx+4]; mov [..+4], edx; je; mov [ecx], esi`. [0x92DE0, 0x1E88B0.]
I62. A function-level static written out with the game's guard and value globals matches MSVC 7.1's own
     static-init shape: `if (!(guard & 1)) { guard |= 1; value = strlen(text); }`. [0xCD850.]
I63. `static_cast<Derived*>(basePointer)` to a second base at +0x40 gives the null test and two copies of the
     call tail (with `add eax, -0x40`, and with 0). [0x1C64D0.]
I64. A `new` with an inlined constructor: `T* made = alloc(n); T* p = 0; if (made) { fields...; p = made; }`
     gives `xor esi, esi; cmp eax, esi; je; ...; mov esi, eax`. Where the game reuses that zero for stores in
     the failed-allocation branch, the statements must follow the game's order exactly; a for-loop over the
     result instead of `it`/`last` read once before a do/while changes the registers. [0x29360, 0xCE430.]
I65. `while (x > 0)` on an unsigned count compiles to `test; jbe` at the top and reuses the flags of the last
     `x -= n` (`jne`) or a `test; ja` at the bottom. [0x2BE790.]
I66. A 16-bit header field read into an `unsigned short` local stays 16-bit: `xor esi, esi; mov si, [..]`,
     `test si, si`, `movzx` where it is used; an `unsigned int` local gives one `movzx`. [0x2BE790.]
I67. A colour passed by value as a one-word struct (`struct C { unsigned long c; };`) loads the value before
     the destination pointer; a plain `unsigned long` parameter of the same inline loads the pointer first.
     [0x2656B0: 678 -> 759/759.]
I68. A derived context calling its base's setters: the base class must hold the vtable in the source
     (virtuals declared in the base), or the qualified base call compiles `add ecx, 4`. [0x265CE0..0x265F30.]
I69. A loop over a member object's array written as an inline member of that object (`m_State->Clear()`)
     loads the member pointer once before the loop; the same loop in the caller reloads it each pass.
     [0x265300: 14 -> 62/62.]
I70. The order of statements in a branch decides the order of the stores even when the values are computed
     first: `delivered = 0; block = ...;` against `block = ...; delivered = 0;` [0x2BE790: 672 -> 683/683.]
I71. A `static inline` helper that cl keeps out of line becomes a file-local copy with a convention cl picks
     itself (pointer in ECX, the rest on the stack, the caller pops, ECX reused after the call); the linker's
     identical-code folding merges every file's copy into one body. Not /GL. Write the helper in the file as
     `static inline`; the checker accepts the call when the copy's bytes equal the folded body.
     [0x2C5730 from 0x265390: 617/617.]
I72. Before suspecting /GL, look for a header `static` helper folded by the linker (I71).
I73. A loader's result declared `T* light = 0;` right after the header reads, `switch` with every case
     `{ ...; light = p; } break;` (no default, no shared statements after it), then one `*out = light;`,
     gives the game's layout: the last case falls through after the tests, a case can jump into another's
     identical tail. [0x27EA40: 801 -> 1259/1260.]
I74. A value read and copied with integer moves can still be a float in the source: declaring it `float`
     (0.0f default) changes which zero register initialises it. [0x27EA40: 1259 -> 1260/1260.]
I75. A channel conversion `(float)(int)((c >> 16) & 0xFF)`: without the (int) cast the unsigned conversion adds
     `test; jge; fadd 2^32` for each channel. [0x2C5730.]
I76. `(pick == -1) ? 0 : pick` passed on (to GetLight) compiles to `cmp -1; sete; dec; and`. [0x26A220.]
I77. A family of functions with one skeleton: match one, then vary its registers, counts and constants.
I78. Channels of a global colour read through small `int` accessors (`Red() { return (c >> 16) & 0xFF; }`)
     let cl read the red byte straight from memory (`movzx eax, byte ptr [global+2]`) and keep the sums signed
     (`sar`); a local copy of the word with `unsigned` arithmetic does neither. [0x26A220: 654 -> 723.]
I79. `a += b * c` loads b first: when the game multiplies in the other order, swap the factors in the source.
     [0x26A220: 723 -> 755.]
I80. Two locals built one after the other are scheduled differently depending on which is built first, even
     when their uses come later. [0x26A220: building the second constant first, 755 -> 766/766.]
I81. A block repeated byte for byte in two functions (own jump tables, same globals and member offsets) is a
     shared inline helper: write it once and use it in both. [The fade block: 0x29F810's tail, 0x2A0280.]
I82. `fild [m]; test r, r; jge; fadd [2^32]` is (float) of an UNSIGNED int member. [0x29F810, this+0x38.]
I83. `pick == -1 ? 0.0f : L.Diffuse.r` on floats compiles to dword moves (`mov [x], 0` / `mov edx, [L+4]`).
I84. cl shares stack slots between locals of sibling blocks: a local the game keeps in a slot of its own is
     declared in the enclosing block. [0x29F810: the ambient colour, frame 0x28C -> 0x298.]
I85. cl orders a sum of several terms by the terms' types, not by the source: all six orders, and the sum
     built statement by statement, give the same code. A term's type (an unsigned term, a byte-typed operand)
     moves it. [0x29F810's grey level: an `unsigned` red accessor gives the game's (G + R) + B, with `shr`
     where the game has `sar`; 0x2A1570's (B + G) + R comes from the plain int accessors.]
I86. `x = g1 * g2` with two float globals loads the SECOND first (`fld g2; fmul g1`); to get the game's
     `fld A; fmul B`, write `B * A`. [0x2A0280: `G314 * G328` for `fld G328; fmul G314`.]
I87. `Vector g = G; g.Scale(-1.0f);` copies the global as three dwords and scales in place; when the result
     is turned in place (`m.Turn(&g, &g)`) that is the game's code. [0x2A0A80; 0x29F810, where the result goes
     to another vector, needs `Vector g(G.x, G.y, G.z)` instead.]
I88. `-v` on a float is `fchs` (`fld; fchs; fstp`), never `fmul -1`: a game function with `fchs` was written
     with unary minus. [0x2A14D0, 0x2A1570.]
I89. The grey level's three shapes, by how green is read: plain accessors (`(c >> 8) & 0xFF`) give (B + G) + R
     [0x26A220, 0x2A1570]; green written `((int)c >> 8) & 0xFF` (a signed shift) gives `movzx ah` and
     (G + B) + R with red read last [0x2C3040, 0x2C3EB0, 0x2C57C0, 0x2C24C0, all MATCH]; (G + R) + B
     [0x29F810, 0x2C3530] is still open (I85).
I90. A `push` hoisted above a branch can be the first argument of a call in ONE arm and of a different call
     in the other: count each arm's pushes against its call. [0x2A0EA0: `push 1` is ctx->slot71(1) in one
     arm, the last colour-write argument in the other.]
I91. The store's search object (a stack object that is only a vtable pointer, `mov [slot], offset vtable`
     right before the call) is a TEMPORARY passed by const reference: `store->Find(Visitor(DAT_x), key)`.
     cl puts it in a dead parameter's home ([ebp+0x10]). A named local is set up early and gets its own
     slot. For the second search to reuse that home too, read its key into a local first
     (`unsigned int uid = prop->m_Uid;`): 2405 -> 2648/2648. [0x26ECB0]
I92. A function with two switches ends code, dword table, byte index table, dword table; the size walker
     (sf_binaries.function_extent) took only the first two until 12-12, so such a function's last table
     counted as outside it ("relocation outside the original function"). [0x26ECB0: 2606 -> 2648 bytes]
I93. A struct copy through a temporary (`Box box = impl->box; mesh->box = box;`) keeps the temporary in
     memory (load all, then store all) only when Vector has a user-declared `operator=`. With a plain POD
     Vector, cl moves the temporary's fields through registers, and that can change which variables get
     EBX/ESI/EDI in the whole function. A user default ctor or copy ctor does not do it. [0x258340: 222 -> 959;
     the POD copy put `file` in EDI where the game has EBX.]
I94. Vector arithmetic written as inline members (`u.Sub(b, a); v.Sub(c, b); n.CrossProduct(u, v);`) ends
     u's and v's x87 lives where the game's do. The same maths written field by field keeps a value one step
     too long (`fld; fmul st(2)` for `fxch; fmul [m]`, and an extra `fstp st(0)`). Inside the products,
     operand order makes no difference. [0x258340: 959 -> 1617, size exact.]
I95. `new T(...)` whose result goes straight into an inline `Assign(T*& slot, T* p)` (AddRef p, Release
     slot, store) keeps the game's new-or-null join (`call ctor; mov reg, eax; jmp; xor reg, reg; test reg`).
     Written out by hand, cl threads the null path differently. With a class-level `static operator new`
     calling the game's allocator, `new T` calls only the constructor (named in names.json; the checker reads
     its `??0` name). [0x259C80, 0x258340]
I96. When a loop's size test and its element fetch read a list through the same expression, cl keeps the
     list's begin pointer in a register from the test to the fetch. The game re-reads it every time (a
     memory operand in `sub reg, [list+begin]`, and a fresh load in the body). Read them through different
     expressions: `List<T>::Size()` for the count, a free `At(const List<T>*, i)` for the element. That gives
     the game's loads, and the frame slots the game uses for the loop's locals. [0x56720: 724 -> 1908]
I97. Identical code at the ends of branches is cross-jumped: cl keeps one copy and jumps to it, entering at
     whichever instruction the copies agree from. `if (a || b) {X} else if (c) Y; else {X}` writing X twice
     gives the game's shared tail with the set-up hoisted before the test. The one-condition form
     (`a || b || !c`) does not. [0x56720: 1908 -> 1918; the four inline pixel-shader sets in 0x29FEE0
     share one call the same way]
I98. An inline set-if-changed that hands the device the MEMBER after storing it
     (`if (m_PixelShader != h) { m_PixelShader = h; D3DDevice_SetPixelShader(m_PixelShader); }`) reloads
     the member for the call, as the game does. Passing the argument (`...(h)`) keeps it in a register.
     [0x29FEE0]
I99. Components of two vectors stored interleaved (`v1[0] = x; w = 1.0f - x; v2[0] = w; v1[1] = x; v2[1] = w;
     ...`) give the temporary `w` its frame slot and the integer copies the game makes; storing one vector
     and then the other does not. [0x2C4590]
I100. An argument computed in a statement of its own (`unsigned uid = sub_0028E510(name);
     store->vfunc_04(DynamicCaster<T>(), uid);`) is called before the caster temporary's vtable is stored,
     as in the game. Written inside the call, cl stores the temporary first. [0x295550; 0x2781B0: 184 -> 1241]
I101. A member cleared through an inline `template <class T> void Release(T*& p) { if (p) { p->vfunc_01();
     p = 0; } }` keeps a vtable store written before it ahead of the member's load, as in the game's
     destructors. Written on the member directly, cl hoists the load above the store. [0x294290: 49 -> 60;
     0x50DB0 is the out-of-line copy of the same helper]
I102. A constructor written as one (member initialisers in declaration order over an out-of-line base
     constructor) is scheduled by cl into the game's order, with the vptr store where the game has it. The
     same stores written by hand in a member function (with a DAT_ vtable store) come out in another
     order. [0x292C00: 25 -> 58; the loader constructors 0x263C90, 0x27C110, 0x2761F0]
I103. A small memset of a member array (`memset(m_Handlers, 0, 32)`) expands to `xor eax,eax; lea ecx,[this+off];
     mov [ecx+k],eax ...`, its own zero and its own pointer register; 64 bytes becomes `rep stosd`. Where
     the game shows that shape, the memset is in the constructor's BODY (it comes after the members the
     initialiser list sets). [0x271180, 0x28AED0]
I104. To call a constructor that is still open (no name to check it by), allocate and call it by address
     name: `T* p = (T*)OperatorNew(sizeof(T)); m = p ? p->sub_XXXXXXXX() : 0;` gives the same bytes as
     `m = new T(...)`, the null test and both tails. [0x263C90, 0x27FD40, 0x26E0F0, 0x2761F0]
I105. An empty argument object passed by reference (an allocator) lands in a parameter's dead slot
     (`lea eax,[ebp+0xb]`) when its class has a user-written empty constructor; with the implicit one cl
     gives it a fresh slot and zeroes it. [0x25ADD0]
I106. A call to memcpy that the game makes as a call (0x2FCDB0) needs `#pragma function(memcpy)`; /O2 makes it
     intrinsic (rep movsd) otherwise. [0x28AED0, 0x271180]
I107. Store lookups by name written through one inline template
     (`template <class T> T* Find(EntityStore* s, const char* n) { unsigned uid = sub_0028E510(n);
     return (T*)s->vfunc_04(LoadInventory::DynamicCaster<T>(), uid); }`) give every case's caster temporary
     the same frame slot and let cl cross-jump the store calls into one tail, as the game does; the same
     lookups written out at each case keep a slot each. [0x272DC0: 1051 -> 988/988; 0x255FE0, 0x2776F0]
I108. A `switch` lays its cases out in the order the source lists them, whatever their values: write the
     cases in the order the game's bodies appear (0x19001 before 0x3510). [0x26E310]
I109. `delete[]` of an array whose element type has a user-written destructor (even an empty one) keeps
     the count cookie at [p-4] and calls the vector deleting destructor; without one it is a plain
     operator delete. [0x27D1D0]
I110. 0x2A9290 is a one-byte `ret`: the debug print, empty in this build. Calls to it stay (cdecl, the
     caller pops), so write `sub_002A9290("text %s", ...)` with the game's format string. [0x2706F0, 0x279100]
I111. After an inline `Assign(slot, value)` (AddRef the new, Release the old, store), a test the game makes
     again on the stored value (`mov eax,edi; test eax,eax` after the store) is a test of the MEMBER in the
     source (`if (m_PoseController) m_PoseController->...`). Testing the local instead lets cl fold the test
     away, and the lost test moves the whole function's register choice (EBX/EDI swapped everywhere).
     [0x2776F0: 923 -> 1310/1310]
I112. A count the game re-reads from its frame slot on every pass of a loop (`mov eax,[ebp-0x10]; inc;
     cmp`) is read into an address-taken local (`file->GetData(&count, 1, 4)`); an inline GetUInt() copy
     lets cl count down in a register and adds a frame slot. [0x275950: frame 0x23C -> 0x234, parked]
I113. A `static inline` helper that cl keeps out of line can take its argument in EAX (a name copy:
     `lea eax,[name]; call 0x278820`), the same convention family as I71; the checker accepts the call.
     [0x279100, parked on the other three copies, which cl inlines]
```
