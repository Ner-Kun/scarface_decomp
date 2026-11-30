// verify: python portal/verify.py reports/to_submit/pc_00723D80.cpp --va 0x00723D80 --bin pc --match 'sub_00723D80'
// bin: pc
// va: 0x00723D80
// unit: byte twin of xb 0x00319AA0 (sub_00319AA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00723D80 (Proto 0x00319AA0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D5EC4[];
extern "C" char DAT_007D5ECC[];
extern "C" Object DAT_00828F84;
extern "C" char sub_005D0EB0[];

void __cdecl sub_00723D80(void)
{
    DAT_00828F84.sub_00491760((int)DAT_007D5ECC, (int)DAT_007D5EC4, (int)sub_005D0EB0, 0, 3, 3);
}
