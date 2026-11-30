// verify: python portal/verify.py reports/to_submit/pc_0071D000.cpp --va 0x0071D000 --bin pc --match 'sub_0071D000'
// bin: pc
// va: 0x0071D000
// unit: same source as xb 0x00313770 (sub_00313770): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFAB0 (Proto 0x002DFAB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071D000 (Proto 0x00313770, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004916C0(int, int, int, int, int, int);
};

extern "C" char DAT_007C0F98[];
extern "C" Object DAT_008117FC;
extern "C" char sub_0047BA90[];

void __cdecl sub_0071D000(void)
{
    DAT_008117FC.sub_004916C0(0, (int)DAT_007C0F98, (int)sub_0047BA90, 0, 2, 2);
}
