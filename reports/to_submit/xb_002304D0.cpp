// bin: xb
// va: 0x002304D0
// tool: the portal's starter code (no AI); this function only became matchable when a false start inside it was taken out (#224-#229)
// sub_002304D0 (0x002304D0, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00491EF8;

bool __cdecl sub_002304D0(bool a1)
{
    *(bool*)(DAT_00491EF8 + 156) = a1;
    return a1;
}
