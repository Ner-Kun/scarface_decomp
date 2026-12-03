// verify: python portal/verify.py reports/to_submit/pc_004ABD10.cpp --va 0x004ABD10 --bin pc --match sub_004ABD10
// bin: pc
// va: 0x004ABD10
// what: Loops forever: runs one step on the global at +0x18, then posts the step callback to the global queue.
// unit: same class as its Xbox twin xb 0x000871B0; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones and the member offsets / virtual slots moved to the PC layout
// tool: claude-opus-5-5

// sub_004ABD10 (0x000871B0, 35 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004A7720(int);
};

extern "C" int DAT_0081CDAC;
extern "C" int DAT_0081CDB4;
extern "C" char sub_004ABC90[];
extern "C" void __cdecl sub_006DF3F0(int);

void __cdecl sub_004ABD10(void)
{
L_00:
    sub_006DF3F0(*(int*)(DAT_0081CDB4 + 24));
    ((Object*)DAT_0081CDAC)->sub_004A7720((int)sub_004ABC90);
    goto L_00;
}
