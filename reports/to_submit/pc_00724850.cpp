// verify: python portal/verify.py reports/to_submit/pc_00724850.cpp --va 0x00724850 --bin pc --match 'sub_00724850'
// bin: pc
// va: 0x00724850
// unit: byte twin of xb 0x0031A820 (sub_0031A820): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00724850 (Proto 0x0031A820, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D69E4[];
extern "C" char DAT_007D69FC[];
extern "C" Object DAT_00829C10;
extern "C" char sub_005D3790[];

void __cdecl sub_00724850(void)
{
    DAT_00829C10.sub_00491760((int)DAT_007D69FC, (int)DAT_007D69E4, (int)sub_005D3790, 0, 3, 3);
}
