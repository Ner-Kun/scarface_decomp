// verify: python portal/verify.py reports/to_submit/pc_007252C0.cpp --va 0x007252C0 --bin pc --match 'sub_007252C0'
// bin: pc
// va: 0x007252C0
// unit: same source as xb 0x0031B360 (sub_0031B360): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E07E0 (Proto 0x002E07E0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007252C0 (Proto 0x0031B360, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D85F0[];
extern "C" char DAT_007D8604[];
extern "C" Object DAT_0082A90C;
extern "C" char sub_005E1370[];

void __cdecl sub_007252C0(void)
{
    DAT_0082A90C.sub_00491760((int)DAT_007D8604, (int)DAT_007D85F0, (int)sub_005E1370, 0, 4, 4);
}
