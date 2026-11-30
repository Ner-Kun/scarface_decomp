// verify: python portal/verify.py reports/to_submit/pc_007271C0.cpp --va 0x007271C0 --bin pc --match 'sub_007271C0'
// bin: pc
// va: 0x007271C0
// unit: same source as xb 0x0031CD30 (sub_0031CD30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007271C0 (Proto 0x0031CD30, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004916C0(int, int, int, int, int, int);
};

extern "C" char DAT_007DD8D4[];
extern "C" char DAT_007DD8E4[];
extern "C" Object DAT_0082C834;
extern "C" char sub_00609590[];

void __cdecl sub_007271C0(void)
{
    DAT_0082C834.sub_004916C0((int)DAT_007DD8E4, (int)DAT_007DD8D4, (int)sub_00609590, 0, 2, 2);
}
