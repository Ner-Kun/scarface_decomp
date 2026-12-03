// verify: python portal/verify.py reports/to_submit/pc_005D5F20.cpp --va 0x005D5F20 --bin pc --match sub_005D5F20
// bin: pc
// va: 0x005D5F20
// what: Reads a global value, sets the done flag, and unless bit 1 of sequence 78 is set, posts the named event with that value.
// unit: same class as its Xbox twin xb 0x0019EEA0; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones and the member offsets / virtual slots moved to the PC layout
// tool: claude-opus-5-5

// sub_005D5F20 (0x0019EEA0, 59 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_005A52B0(int);
};

extern "C" char DAT_007563C8[];
extern "C" int DAT_00827508;
extern "C" int DAT_00829E54;
extern "C" bool DAT_00829E58;
extern "C" int __cdecl sub_0043CCA0(int);
extern "C" void __cdecl sub_00491A70(int, int);

void __cdecl sub_005D5F20(void)
{
    int t2;

    t2 = sub_0043CCA0(DAT_00829E54);
    DAT_00829E58 = true;
    if (!(*(int*)(((Object*)DAT_00827508)->sub_005A52B0(78) + 96) & 2)) {
        sub_00491A70((int)DAT_007563C8, t2);
    }
}
