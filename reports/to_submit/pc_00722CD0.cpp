// verify: python portal/verify.py reports/to_submit/pc_00722CD0.cpp --va 0x00722CD0 --bin pc --match 'sub_00722CD0'
// bin: pc
// va: 0x00722CD0
// unit: byte twin of xb 0x003190A0 (sub_003190A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00722CD0 (Proto 0x003190A0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007D141C[];
extern "C" char DAT_007D142C[];
extern "C" Object DAT_008271F8;
extern "C" char sub_0058ABD0[];

void __cdecl sub_00722CD0(void)
{
    DAT_008271F8.sub_004917B0((int)DAT_007D142C, (int)DAT_007D141C, (int)sub_0058ABD0, 0, 2, 2);
}
