// verify: python portal/verify.py reports/to_submit/pc_00721350.cpp --va 0x00721350 --bin pc --match 'sub_00721350'
// bin: pc
// va: 0x00721350
// unit: byte twin of xb 0x00317870 (sub_00317870): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E5800 (Proto 0x002E5800), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00721350 (Proto 0x00317870, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007CE8A8[];
extern "C" char DAT_007CE8B8[];
extern "C" Object DAT_008252F8;
extern "C" char sub_0056A490[];

void __cdecl sub_00721350(void)
{
    DAT_008252F8.sub_00491760((int)DAT_007CE8B8, (int)DAT_007CE8A8, (int)sub_0056A490, 0, 6, 7);
}
