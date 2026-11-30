// verify: python portal/verify.py reports/to_submit/pc_0071D360.cpp --va 0x0071D360 --bin pc --match 'sub_0071D360'
// bin: pc
// va: 0x0071D360
// unit: byte twin of xb 0x00313940 (sub_00313940): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFAB0 (Proto 0x002DFAB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071D360 (Proto 0x00313940, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007C1D94[];
extern "C" Object DAT_008126BC;
extern "C" char sub_00489F10[];

void __cdecl sub_0071D360(void)
{
    DAT_008126BC.sub_004917B0(0, (int)DAT_007C1D94, (int)sub_00489F10, 0, 2, 2);
}
