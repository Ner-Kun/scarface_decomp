// verify: python portal/verify.py reports/to_submit/pc_007222E0.cpp --va 0x007222E0 --bin pc --match 'sub_007222E0'
// bin: pc
// va: 0x007222E0
// unit: same source as xb 0x00318780 (sub_00318780): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007222E0 (Proto 0x00318780, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004916C0(int, int, int, int, int, int);
};

extern "C" char DAT_007CFF28[];
extern "C" char DAT_007CFF3C[];
extern "C" Object DAT_00826674;
extern "C" char sub_005882A0[];

void __cdecl sub_007222E0(void)
{
    DAT_00826674.sub_004916C0((int)DAT_007CFF3C, (int)DAT_007CFF28, (int)sub_005882A0, 0, 2, 2);
}
