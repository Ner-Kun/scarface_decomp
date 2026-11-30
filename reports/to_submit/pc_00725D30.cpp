// verify: python portal/verify.py reports/to_submit/pc_00725D30.cpp --va 0x00725D30 --bin pc --match 'sub_00725D30'
// bin: pc
// va: 0x00725D30
// unit: byte twin of xb 0x0031BC00 (sub_0031BC00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00725D30 (Proto 0x0031BC00, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007DA0F8[];
extern "C" char DAT_007DA104[];
extern "C" Object DAT_0082B0C4;
extern "C" char sub_005EB8C0[];

void __cdecl sub_00725D30(void)
{
    DAT_0082B0C4.sub_00491760((int)DAT_007DA104, (int)DAT_007DA0F8, (int)sub_005EB8C0, 0, 3, 3);
}
