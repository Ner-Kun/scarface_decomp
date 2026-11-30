// verify: python portal/verify.py reports/to_submit/pc_0071AF60.cpp --va 0x0071AF60 --bin pc --match 'sub_0071AF60'
// bin: pc
// va: 0x0071AF60
// unit: byte twin of xb 0x00312280 (sub_00312280): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFAB0 (Proto 0x002DFAB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071AF60 (Proto 0x00312280, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007BD0E4[];
extern "C" Object DAT_0080A504;
extern "C" char sub_0042F7A0[];

void __cdecl sub_0071AF60(void)
{
    DAT_0080A504.sub_00491760(0, (int)DAT_007BD0E4, (int)sub_0042F7A0, 0, 2, 2);
}
