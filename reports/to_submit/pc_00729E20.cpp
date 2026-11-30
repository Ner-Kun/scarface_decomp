// verify: python portal/verify.py reports/to_submit/pc_00729E20.cpp --va 0x00729E20 --bin pc --match 'sub_00729E20'
// bin: pc
// va: 0x00729E20
// unit: byte twin of xb 0x0031F220 (sub_0031F220): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E06E0 (Proto 0x002E06E0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00729E20 (Proto 0x0031F220, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007EB38C[];
extern "C" Object DAT_0082F9C0;
extern "C" char sub_00642280[];

void __cdecl sub_00729E20(void)
{
    DAT_0082F9C0.sub_00491760(0, (int)DAT_007EB38C, (int)sub_00642280, 0, 1, 2);
}
