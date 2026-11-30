// verify: python portal/verify.py reports/to_submit/pc_00720C70.cpp --va 0x00720C70 --bin pc --match 'sub_00720C70'
// bin: pc
// va: 0x00720C70
// unit: byte twin of xb 0x00317280 (sub_00317280): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFAB0 (Proto 0x002DFAB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00720C70 (Proto 0x00317280, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007CB4E0[];
extern "C" Object DAT_00824794;
extern "C" char sub_005281B0[];

void __cdecl sub_00720C70(void)
{
    DAT_00824794.sub_00491760(0, (int)DAT_007CB4E0, (int)sub_005281B0, 0, 2, 2);
}
