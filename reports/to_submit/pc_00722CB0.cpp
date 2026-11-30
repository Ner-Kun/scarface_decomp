// verify: python portal/verify.py reports/to_submit/pc_00722CB0.cpp --va 0x00722CB0 --bin pc --match 'sub_00722CB0'
// bin: pc
// va: 0x00722CB0
// unit: same source as xb 0x00319080 (sub_00319080): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00722CB0 (Proto 0x00319080, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007D1400[];
extern "C" char DAT_007D1410[];
extern "C" Object DAT_008271CC;
extern "C" char sub_0058ABC0[];

void __cdecl sub_00722CB0(void)
{
    DAT_008271CC.sub_004917B0((int)DAT_007D1410, (int)DAT_007D1400, (int)sub_0058ABC0, 0, 2, 2);
}
