// verify: python portal/verify.py reports/to_submit/pc_0071CA40.cpp --va 0x0071CA40 --bin pc --match 'sub_0071CA40'
// bin: pc
// va: 0x0071CA40
// unit: byte twin of xb 0x003131B0 (sub_003131B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFAB0 (Proto 0x002DFAB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071CA40 (Proto 0x003131B0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007BF8CC[];
extern "C" Object DAT_008107A0;
extern "C" char sub_00457720[];

void __cdecl sub_0071CA40(void)
{
    DAT_008107A0.sub_00491760(0, (int)DAT_007BF8CC, (int)sub_00457720, 0, 2, 2);
}
