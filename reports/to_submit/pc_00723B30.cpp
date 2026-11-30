// verify: python portal/verify.py reports/to_submit/pc_00723B30.cpp --va 0x00723B30 --bin pc --match 'sub_00723B30'
// bin: pc
// va: 0x00723B30
// unit: byte twin of xb 0x0031ABC0 (sub_0031ABC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E5800 (Proto 0x002E5800), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00723B30 (Proto 0x0031ABC0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D532C[];
extern "C" char DAT_007D5340[];
extern "C" Object DAT_00828714;
extern "C" char sub_005C0C90[];

void __cdecl sub_00723B30(void)
{
    DAT_00828714.sub_00491760((int)DAT_007D5340, (int)DAT_007D532C, (int)sub_005C0C90, 0, 6, 7);
}
