// verify: python portal/verify.py reports/to_submit/pc_00725C20.cpp --va 0x00725C20 --bin pc --match 'sub_00725C20'
// bin: pc
// va: 0x00725C20
// unit: same source as xb 0x0031BB20 (sub_0031BB20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00725C20 (Proto 0x0031BB20, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004916C0(int, int, int, int, int, int);
};

extern "C" char DAT_007D9F28[];
extern "C" char DAT_007D9F30[];
extern "C" Object DAT_0082AF90;
extern "C" char sub_005EB450[];

void __cdecl sub_00725C20(void)
{
    DAT_0082AF90.sub_004916C0((int)DAT_007D9F30, (int)DAT_007D9F28, (int)sub_005EB450, 0, 2, 2);
}
