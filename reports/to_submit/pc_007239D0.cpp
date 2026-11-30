// verify: python portal/verify.py reports/to_submit/pc_007239D0.cpp --va 0x007239D0 --bin pc --match 'sub_007239D0'
// bin: pc
// va: 0x007239D0
// unit: byte twin of xb 0x0031AA80 (sub_0031AA80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E2760 (Proto 0x002E2760), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007239D0 (Proto 0x0031AA80, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D51E4[];
extern "C" Object DAT_00828588;
extern "C" char sub_005C0830[];

void __cdecl sub_007239D0(void)
{
    DAT_00828588.sub_00491760(0, (int)DAT_007D51E4, (int)sub_005C0830, 0, 6, 6);
}
