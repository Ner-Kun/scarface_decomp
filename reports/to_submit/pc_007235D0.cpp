// verify: python portal/verify.py reports/to_submit/pc_007235D0.cpp --va 0x007235D0 --bin pc --match 'sub_007235D0'
// bin: pc
// va: 0x007235D0
// unit: byte twin of xb 0x00319D20 (sub_00319D20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007235D0 (Proto 0x00319D20, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D4EB0[];
extern "C" char DAT_007D4EB8[];
extern "C" Object DAT_00828060;
extern "C" char sub_005C0020[];

void __cdecl sub_007235D0(void)
{
    DAT_00828060.sub_00491760((int)DAT_007D4EB8, (int)DAT_007D4EB0, (int)sub_005C0020, 0, 2, 2);
}
