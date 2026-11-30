// verify: python portal/verify.py reports/to_submit/pc_00728E30.cpp --va 0x00728E30 --bin pc --match 'sub_00728E30'
// bin: pc
// va: 0x00728E30
// unit: byte twin of xb 0x0031E2A0 (sub_0031E2A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00728E30 (Proto 0x0031E2A0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491710(int, int, int, int, int, int);
};

extern "C" char DAT_007EA134[];
extern "C" char DAT_007EA148[];
extern "C" Object DAT_0082E724;
extern "C" char sub_006357E0[];

void __cdecl sub_00728E30(void)
{
    DAT_0082E724.sub_00491710((int)DAT_007EA148, (int)DAT_007EA134, (int)sub_006357E0, 0, 2, 2);
}
