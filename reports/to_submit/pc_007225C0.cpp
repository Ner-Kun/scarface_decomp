// verify: python portal/verify.py reports/to_submit/pc_007225C0.cpp --va 0x007225C0 --bin pc --match 'sub_007225C0'
// bin: pc
// va: 0x007225C0
// unit: same source as xb 0x00318A60 (sub_00318A60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007225C0 (Proto 0x00318A60, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D0248[];
extern "C" char DAT_007D0258[];
extern "C" Object DAT_00826A68;
extern "C" char sub_00587940[];

void __cdecl sub_007225C0(void)
{
    DAT_00826A68.sub_00491760((int)DAT_007D0258, (int)DAT_007D0248, (int)sub_00587940, 0, 2, 2);
}
