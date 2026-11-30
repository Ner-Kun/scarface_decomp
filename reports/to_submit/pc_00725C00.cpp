// verify: python portal/verify.py reports/to_submit/pc_00725C00.cpp --va 0x00725C00 --bin pc --match 'sub_00725C00'
// bin: pc
// va: 0x00725C00
// unit: byte twin of xb 0x0031BB00 (sub_0031BB00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E07E0 (Proto 0x002E07E0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00725C00 (Proto 0x0031BB00, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D9F08[];
extern "C" char DAT_007D9F18[];
extern "C" Object DAT_0082AF64;
extern "C" char sub_005EB420[];

void __cdecl sub_00725C00(void)
{
    DAT_0082AF64.sub_00491760((int)DAT_007D9F18, (int)DAT_007D9F08, (int)sub_005EB420, 0, 4, 4);
}
