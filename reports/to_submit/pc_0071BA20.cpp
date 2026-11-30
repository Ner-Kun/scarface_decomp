// verify: python portal/verify.py reports/to_submit/pc_0071BA20.cpp --va 0x0071BA20 --bin pc --match 'sub_0071BA20'
// bin: pc
// va: 0x0071BA20
// unit: same source as xb 0x00312660 (sub_00312660): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFAB0 (Proto 0x002DFAB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071BA20 (Proto 0x00312660, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491670(int, int, int, int, int, int);
};

extern "C" char DAT_007BDDE0[];
extern "C" Object DAT_0080C69C;
extern "C" char sub_00439DA0[];

void __cdecl sub_0071BA20(void)
{
    DAT_0080C69C.sub_00491670(0, (int)DAT_007BDDE0, (int)sub_00439DA0, 0, 2, 2);
}
