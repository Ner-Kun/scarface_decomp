// verify: python portal/verify.py reports/to_submit/pc_007248F0.cpp --va 0x007248F0 --bin pc --match 'sub_007248F0'
// bin: pc
// va: 0x007248F0
// unit: same source as xb 0x0031A8C0 (sub_0031A8C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFAB0 (Proto 0x002DFAB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007248F0 (Proto 0x0031A8C0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D6A5C[];
extern "C" Object DAT_00829CEC;
extern "C" char sub_005D38B0[];

void __cdecl sub_007248F0(void)
{
    DAT_00829CEC.sub_00491760(0, (int)DAT_007D6A5C, (int)sub_005D38B0, 0, 2, 2);
}
