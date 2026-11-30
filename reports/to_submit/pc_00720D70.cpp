// verify: python portal/verify.py reports/to_submit/pc_00720D70.cpp --va 0x00720D70 --bin pc --match 'sub_00720D70'
// bin: pc
// va: 0x00720D70
// unit: same source as xb 0x00317380 (sub_00317380): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFAB0 (Proto 0x002DFAB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00720D70 (Proto 0x00317380, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007CB5A4[];
extern "C" Object DAT_008248F4;
extern "C" char sub_00528310[];

void __cdecl sub_00720D70(void)
{
    DAT_008248F4.sub_00491760(0, (int)DAT_007CB5A4, (int)sub_00528310, 0, 2, 2);
}
