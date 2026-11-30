// verify: python portal/verify.py reports/to_submit/pc_0071CA00.cpp --va 0x0071CA00 --bin pc --match 'sub_0071CA00'
// bin: pc
// va: 0x0071CA00
// unit: same source as xb 0x00313170 (sub_00313170): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFAB0 (Proto 0x002DFAB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071CA00 (Proto 0x00313170, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007BF8A0[];
extern "C" Object DAT_00810748;
extern "C" char sub_004576E0[];

void __cdecl sub_0071CA00(void)
{
    DAT_00810748.sub_00491760(0, (int)DAT_007BF8A0, (int)sub_004576E0, 0, 2, 2);
}
