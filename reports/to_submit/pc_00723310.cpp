// verify: python portal/verify.py reports/to_submit/pc_00723310.cpp --va 0x00723310 --bin pc --match 'sub_00723310'
// bin: pc
// va: 0x00723310
// unit: byte twin of xb 0x00319880 (sub_00319880): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00723310 (Proto 0x00319880, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D4C0C[];
extern "C" char DAT_007D4C14[];
extern "C" Object DAT_00827D48;
extern "C" char sub_005BF730[];

void __cdecl sub_00723310(void)
{
    DAT_00827D48.sub_00491760((int)DAT_007D4C14, (int)DAT_007D4C0C, (int)sub_005BF730, 0, 3, 3);
}
