// bin: xb
// va: 0x00106790
// tool: the portal's starter code (no AI); this function only became matchable when a false start inside it was taken out (#224-#229)
// sub_00106790 (0x00106790, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" float DAT_0039D580;

int __cdecl sub_00106790(int a1)
{
    *(float*)a1 = DAT_0039D580;
    return a1;
}
