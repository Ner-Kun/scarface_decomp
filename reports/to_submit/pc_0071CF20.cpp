// verify: python portal/verify.py reports/to_submit/pc_0071CF20.cpp --va 0x0071CF20 --bin pc --match 'sub_0071CF20'
// bin: pc
// va: 0x0071CF20
// unit: same source as xb 0x00313690 (sub_00313690): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFAB0 (Proto 0x002DFAB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071CF20 (Proto 0x00313690, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007C0F10[];
extern "C" Object DAT_008116C8;
extern "C" char sub_0047B9D0[];

void __cdecl sub_0071CF20(void)
{
    DAT_008116C8.sub_00491760(0, (int)DAT_007C0F10, (int)sub_0047B9D0, 0, 2, 2);
}
