// verify: python portal/verify.py reports/to_submit/pc_0071FFA0.cpp --va 0x0071FFA0 --bin pc --match 'sub_0071FFA0'
// bin: pc
// va: 0x0071FFA0
// unit: byte twin of xb 0x00316980 (sub_00316980): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0680 (Proto 0x002E0680), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071FFA0 (Proto 0x00316980, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007C94DC[];
extern "C" Object DAT_00823AB8;
extern "C" char sub_0051E3A0[];

void __cdecl sub_0071FFA0(void)
{
    DAT_00823AB8.sub_004917B0(0, (int)DAT_007C94DC, (int)sub_0051E3A0, 0, 1, 1);
}
