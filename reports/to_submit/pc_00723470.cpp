// verify: python portal/verify.py reports/to_submit/pc_00723470.cpp --va 0x00723470 --bin pc --match 'sub_00723470'
// bin: pc
// va: 0x00723470
// unit: byte twin of xb 0x003199A0 (sub_003199A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00723470 (Proto 0x003199A0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D4D18[];
extern "C" char DAT_007D4D20[];
extern "C" Object DAT_00827ED4;
extern "C" char sub_005BFAF0[];

void __cdecl sub_00723470(void)
{
    DAT_00827ED4.sub_00491760((int)DAT_007D4D20, (int)DAT_007D4D18, (int)sub_005BFAF0, 0, 3, 3);
}
