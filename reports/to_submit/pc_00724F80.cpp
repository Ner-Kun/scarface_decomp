// verify: python portal/verify.py reports/to_submit/pc_00724F80.cpp --va 0x00724F80 --bin pc --match 'sub_00724F80'
// bin: pc
// va: 0x00724F80
// unit: byte twin of xb 0x0031B060 (sub_0031B060): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFAB0 (Proto 0x002DFAB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00724F80 (Proto 0x0031B060, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D7AF8[];
extern "C" Object DAT_0082A4E0;
extern "C" char sub_005DF600[];

void __cdecl sub_00724F80(void)
{
    DAT_0082A4E0.sub_00491760(0, (int)DAT_007D7AF8, (int)sub_005DF600, 0, 2, 2);
}
