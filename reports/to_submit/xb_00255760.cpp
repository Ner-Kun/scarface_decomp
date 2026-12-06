// bin: xb
// va: 0x00255760
// tool: the portal's starter code (no AI); this function only became matchable when a false start inside it was taken out (#224-#229)
// sub_00255760 (0x00255760, 54 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00492F08;
extern "C" int DAT_00494050;
extern "C" int __cdecl sub_00027590(int);
extern "C" void __cdecl sub_00278AB0(void);

int __cdecl sub_00255760(void)
{
    int r_eax;

    r_eax = DAT_00494050;
    if (!r_eax) {
        r_eax = sub_00027590(4);
        if (r_eax) {
            *(int*)r_eax = 0;
        } else {
            r_eax = 0;
        }
        DAT_00494050 = r_eax;
        DAT_00492F08 = r_eax;
        sub_00278AB0();
        r_eax = DAT_00494050;
    }
    return r_eax;
}
