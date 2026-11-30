// verify: python portal/verify.py reports/to_submit/pc_005DF890.cpp --va 0x005DF890 --bin pc --match 'sub_005DF890'
// bin: pc
// va: 0x005DF890
// unit: byte twin of xb 0x001C8690 (sub_001C8690): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_0011CF90 (0x0011CF90), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005DF890 (0x001C8690, 35 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_005DEB50(int);
};

extern "C" int DAT_0082A408;
extern "C" int __cdecl sub_00444540(int, int);

void __cdecl sub_005DF890(int a1, int a2, int a3)
{
    int t1;

    t1 = sub_00444540(*(int*)(a3 + 4), 0);
    if (t1) {
        ((Object*)DAT_0082A408)->sub_005DEB50(t1);
    }
}
