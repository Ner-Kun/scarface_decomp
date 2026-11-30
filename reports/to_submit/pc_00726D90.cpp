// verify: python portal/verify.py reports/to_submit/pc_00726D90.cpp --va 0x00726D90 --bin pc --match 'sub_00726D90'
// bin: pc
// va: 0x00726D90
// unit: byte twin of xb 0x0031C970 (sub_0031C970): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00726D90 (Proto 0x0031C970, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491710(int, int, int, int, int, int);
};

extern "C" char DAT_007DD290[];
extern "C" char DAT_007DD2A4[];
extern "C" Object DAT_0082C308;
extern "C" char sub_006088F0[];

void __cdecl sub_00726D90(void)
{
    DAT_0082C308.sub_00491710((int)DAT_007DD2A4, (int)DAT_007DD290, (int)sub_006088F0, 0, 2, 2);
}
