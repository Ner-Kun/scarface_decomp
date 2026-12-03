// verify: python portal/verify.py reports/to_submit/pc_005D27E0.cpp --va 0x005D27E0 --bin pc --match sub_005D27E0
// bin: pc
// va: 0x005D27E0
// what: Returns 1 when sequence 75 is in state 2 and its check with argument 2 passes, else 0.
// unit: same class as its Xbox twin xb 0x001BE340; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones and the member offsets / virtual slots moved to the PC layout
// tool: claude-opus-5-5

// sub_005D27E0 (0x001BE340, 41 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_005A52B0(int);
    bool sub_005CC150(int);
};

extern "C" int DAT_00827508;

int __cdecl sub_005D27E0(void)
{
    int t1;

    t1 = ((Object*)DAT_00827508)->sub_005A52B0(75);
    if (*(int*)(t1 + 112) == 2) {
        if (!((Object*)t1)->sub_005CC150(2)) goto L_26;
        return 1;
    }
L_26:
    return 0;
}
