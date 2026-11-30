// verify: python portal/verify.py reports/to_submit/pc_005DF660.cpp --va 0x005DF660 --bin pc --match 'sub_005DF660'
// bin: pc
// va: 0x005DF660
// unit: byte twin of xb 0x001C8460 (sub_001C8460): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_0011CF50 (0x0011CF50), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005DF660 (0x001C8460, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_005DF010(int);
};

extern "C" int DAT_0082A408;

void __cdecl sub_005DF660(int a1, int a2, int a3)
{
    ((Object*)DAT_0082A408)->sub_005DF010(*(int*)(a3 + 4));
}
