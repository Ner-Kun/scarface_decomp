// verify: python portal/verify.py reports/to_submit/pc_00729D60.cpp --va 0x00729D60 --bin pc --match 'sub_00729D60'
// bin: pc
// va: 0x00729D60
// unit: byte twin of xb 0x0031F160 (sub_0031F160): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0680 (Proto 0x002E0680), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00729D60 (Proto 0x0031F160, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491710(int, int, int, int, int, int);
};

extern "C" char DAT_007EB2E8[];
extern "C" Object DAT_0082F8B8;
extern "C" char sub_00642200[];

void __cdecl sub_00729D60(void)
{
    DAT_0082F8B8.sub_00491710(0, (int)DAT_007EB2E8, (int)sub_00642200, 0, 1, 1);
}
