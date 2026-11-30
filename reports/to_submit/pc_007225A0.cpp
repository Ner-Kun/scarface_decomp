// verify: python portal/verify.py reports/to_submit/pc_007225A0.cpp --va 0x007225A0 --bin pc --match 'sub_007225A0'
// bin: pc
// va: 0x007225A0
// unit: same source as xb 0x00318A40 (sub_00318A40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007225A0 (Proto 0x00318A40, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491670(int, int, int, int, int, int);
};

extern "C" char DAT_007D021C[];
extern "C" char DAT_007D0238[];
extern "C" Object DAT_00826A3C;
extern "C" char sub_00587920[];

void __cdecl sub_007225A0(void)
{
    DAT_00826A3C.sub_00491670((int)DAT_007D0238, (int)DAT_007D021C, (int)sub_00587920, 0, 2, 2);
}
