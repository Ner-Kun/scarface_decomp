// verify: python portal/verify.py reports/to_submit/pc_00722920.cpp --va 0x00722920 --bin pc --match 'sub_00722920'
// bin: pc
// va: 0x00722920
// unit: same source as xb 0x00318D60 (sub_00318D60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00722920 (Proto 0x00318D60, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007D0CC0[];
extern "C" char DAT_007D0CD8[];
extern "C" Object DAT_00826E9C;
extern "C" char sub_005895E0[];

void __cdecl sub_00722920(void)
{
    DAT_00826E9C.sub_004917B0((int)DAT_007D0CD8, (int)DAT_007D0CC0, (int)sub_005895E0, 0, 2, 2);
}
