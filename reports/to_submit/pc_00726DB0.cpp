// verify: python portal/verify.py reports/to_submit/pc_00726DB0.cpp --va 0x00726DB0 --bin pc --match 'sub_00726DB0'
// bin: pc
// va: 0x00726DB0
// unit: byte twin of xb 0x0031C990 (sub_0031C990): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00726DB0 (Proto 0x0031C990, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007DD2B4[];
extern "C" char DAT_007DD2C8[];
extern "C" Object DAT_0082C334;
extern "C" char sub_005E63C0[];

void __cdecl sub_00726DB0(void)
{
    DAT_0082C334.sub_00491760((int)DAT_007DD2C8, (int)DAT_007DD2B4, (int)sub_005E63C0, 0, 2, 2);
}
