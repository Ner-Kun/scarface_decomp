// verify: python portal/verify.py reports/to_submit/pc_0071A3B0.cpp --va 0x0071A3B0 --bin pc --match 'sub_0071A3B0'
// bin: pc
// va: 0x0071A3B0
// unit: same source as xb 0x00311900 (sub_00311900): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFAB0 (Proto 0x002DFAB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071A3B0 (Proto 0x00311900, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007BB8B0[];
extern "C" Object DAT_007FD758;
extern "C" char sub_0041F6A0[];

void __cdecl sub_0071A3B0(void)
{
    DAT_007FD758.sub_00491760(0, (int)DAT_007BB8B0, (int)sub_0041F6A0, 0, 2, 2);
}
