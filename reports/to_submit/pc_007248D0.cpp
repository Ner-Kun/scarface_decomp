// verify: python portal/verify.py reports/to_submit/pc_007248D0.cpp --va 0x007248D0 --bin pc --match 'sub_007248D0'
// bin: pc
// va: 0x007248D0
// unit: same source as xb 0x0031A8A0 (sub_0031A8A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0680 (Proto 0x002E0680), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007248D0 (Proto 0x0031A8A0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007D6A48[];
extern "C" Object DAT_00829CC0;
extern "C" char sub_005D3890[];

void __cdecl sub_007248D0(void)
{
    DAT_00829CC0.sub_004917B0(0, (int)DAT_007D6A48, (int)sub_005D3890, 0, 1, 1);
}
