// verify: python portal/verify.py reports/to_submit/pc_00723580.cpp --va 0x00723580 --bin pc --match 'sub_00723580'
// bin: pc
// va: 0x00723580
// unit: same source as xb 0x00319C60 (sub_00319C60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0840 (Proto 0x002E0840), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00723580 (Proto 0x00319C60, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007D4E54[];
extern "C" char DAT_007D4E64[];
extern "C" Object DAT_00828008;
extern "C" char sub_005BFEB0[];

void __cdecl sub_00723580(void)
{
    DAT_00828008.sub_004917B0((int)DAT_007D4E64, (int)DAT_007D4E54, (int)sub_005BFEB0, 0, 3, 4);
}
