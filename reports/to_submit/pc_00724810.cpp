// verify: python portal/verify.py reports/to_submit/pc_00724810.cpp --va 0x00724810 --bin pc --match 'sub_00724810'
// bin: pc
// va: 0x00724810
// unit: byte twin of xb 0x0031A7E0 (sub_0031A7E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00724810 (Proto 0x0031A7E0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491670(int, int, int, int, int, int);
};

extern "C" char DAT_007D69AC[];
extern "C" char DAT_007D69C0[];
extern "C" Object DAT_00829BB8;
extern "C" char sub_005D36B0[];

void __cdecl sub_00724810(void)
{
    DAT_00829BB8.sub_00491670((int)DAT_007D69C0, (int)DAT_007D69AC, (int)sub_005D36B0, 0, 2, 2);
}
