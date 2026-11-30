// verify: python portal/verify.py reports/to_submit/pc_00720D30.cpp --va 0x00720D30 --bin pc --match 'sub_00720D30'
// bin: pc
// va: 0x00720D30
// unit: byte twin of xb 0x00317340 (sub_00317340): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFAB0 (Proto 0x002DFAB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00720D30 (Proto 0x00317340, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007CB568[];
extern "C" Object DAT_0082489C;
extern "C" char sub_005282E0[];

void __cdecl sub_00720D30(void)
{
    DAT_0082489C.sub_00491760(0, (int)DAT_007CB568, (int)sub_005282E0, 0, 2, 2);
}
