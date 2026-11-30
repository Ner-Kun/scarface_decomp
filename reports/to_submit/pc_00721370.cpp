// verify: python portal/verify.py reports/to_submit/pc_00721370.cpp --va 0x00721370 --bin pc --match 'sub_00721370'
// bin: pc
// va: 0x00721370
// unit: byte twin of xb 0x00317890 (sub_00317890): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00721370 (Proto 0x00317890, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007CE8C8[];
extern "C" char DAT_007CE8E0[];
extern "C" Object DAT_00825324;
extern "C" char sub_0056A580[];

void __cdecl sub_00721370(void)
{
    DAT_00825324.sub_00491760((int)DAT_007CE8E0, (int)DAT_007CE8C8, (int)sub_0056A580, 0, 3, 3);
}
