// verify: python portal/verify.py reports/to_submit/pc_0071C3D0.cpp --va 0x0071C3D0 --bin pc --match 'sub_0071C3D0'
// bin: pc
// va: 0x0071C3D0
// unit: same source as xb 0x00312D70 (sub_00312D70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFAB0 (Proto 0x002DFAB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071C3D0 (Proto 0x00312D70, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007BF350[];
extern "C" Object DAT_0080F8D0;
extern "C" char sub_004484A0[];

void __cdecl sub_0071C3D0(void)
{
    DAT_0080F8D0.sub_004917B0(0, (int)DAT_007BF350, (int)sub_004484A0, 0, 2, 2);
}
