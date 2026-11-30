// verify: python portal/verify.py reports/to_submit/pc_00723C50.cpp --va 0x00723C50 --bin pc --match 'sub_00723C50'
// bin: pc
// va: 0x00723C50
// unit: byte twin of xb 0x003195A0 (sub_003195A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0680 (Proto 0x002E0680), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00723C50 (Proto 0x003195A0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D5920[];
extern "C" Object DAT_00828860;
extern "C" char sub_005C44C0[];

void __cdecl sub_00723C50(void)
{
    DAT_00828860.sub_00491760(0, (int)DAT_007D5920, (int)sub_005C44C0, 0, 1, 1);
}
