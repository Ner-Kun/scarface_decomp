// verify: python portal/verify.py reports/to_submit/pc_004BEE20.cpp --va 0x004BEE20 --bin pc --match 'sub_004BEE20' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004BEE20
// what: Creates the global pool of 9,080 12-byte entries on first use.
// unit: same class as its Xbox twin xb 0x000984A0; matched on the /G7 row (the other row gives other bytes)
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones and the member offsets / virtual slots moved to the PC layout
// tool: claude-opus-5-5

// sub_004BEE20 (0x000984A0, 43 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0073C35C[];
extern "C" int DAT_0081D8B0;
extern "C" int __cdecl sub_006DCA60(int, int, int, int, int, int, int, int);

void __cdecl sub_004BEE20(void)
{
    int r_eax;

    r_eax = DAT_0081D8B0;
    if (!r_eax) {
        r_eax = sub_006DCA60((int)&DAT_0081D8B0, 12, 9080, 0, 3, (int)DAT_0073C35C, 4, 0);
    }
    return;
}
