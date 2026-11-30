// verify: python portal/verify.py reports/to_submit/pc_004990F0.cpp --va 0x004990F0 --bin pc --match 'sub_004990F0'
// bin: pc
// va: 0x004990F0
// unit: byte twin of xb 0x00076DF0 (sub_00076DF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_0001CE60 (0x0001CE60), which was matched first;
// its addresses and names were swapped for this function's.
// sub_004990F0 (0x00076DF0, 22 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00498E00(int, int);
};

extern "C" int DAT_0081C6A8;

void __cdecl sub_004990F0(int a1, int a2)
{
    ((Object*)DAT_0081C6A8)->sub_00498E00(a1, a2);
}
