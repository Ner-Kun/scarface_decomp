// verify: python portal/verify.py reports/to_submit/pc_00720CB0.cpp --va 0x00720CB0 --bin pc --match 'sub_00720CB0'
// bin: pc
// va: 0x00720CB0
// unit: byte twin of xb 0x003172C0 (sub_003172C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E1420 (Proto 0x002E1420), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00720CB0 (Proto 0x003172C0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007CB514[];
extern "C" Object DAT_008247EC;
extern "C" char sub_00528200[];

void __cdecl sub_00720CB0(void)
{
    DAT_008247EC.sub_00491760(0, (int)DAT_007CB514, (int)sub_00528200, 0, 4, 4);
}
