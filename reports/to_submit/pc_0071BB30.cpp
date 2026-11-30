// verify: python portal/verify.py reports/to_submit/pc_0071BB30.cpp --va 0x0071BB30 --bin pc --match 'sub_0071BB30'
// bin: pc
// va: 0x0071BB30
// unit: byte twin of xb 0x00312760 (sub_00312760): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071BB30 (Proto 0x00312760, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007BE1AC[];
extern "C" char DAT_007BE1B4[];
extern "C" Object DAT_0080C800;
extern "C" char sub_0043BFA0[];

void __cdecl sub_0071BB30(void)
{
    DAT_0080C800.sub_00491760((int)DAT_007BE1B4, (int)DAT_007BE1AC, (int)sub_0043BFA0, 0, 3, 3);
}
