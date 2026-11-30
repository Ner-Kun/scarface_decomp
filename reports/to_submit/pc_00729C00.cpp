// verify: python portal/verify.py reports/to_submit/pc_00729C00.cpp --va 0x00729C00 --bin pc --match 'sub_00729C00'
// bin: pc
// va: 0x00729C00
// unit: byte twin of xb 0x0031F000 (sub_0031F000): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0680 (Proto 0x002E0680), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00729C00 (Proto 0x0031F000, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004916C0(int, int, int, int, int, int);
};

extern "C" char DAT_007EB1F0[];
extern "C" Object DAT_0082F6D4;
extern "C" char sub_00642070[];

void __cdecl sub_00729C00(void)
{
    DAT_0082F6D4.sub_004916C0(0, (int)DAT_007EB1F0, (int)sub_00642070, 0, 1, 1);
}
