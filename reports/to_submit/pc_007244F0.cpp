// verify: python portal/verify.py reports/to_submit/pc_007244F0.cpp --va 0x007244F0 --bin pc --match 'sub_007244F0'
// bin: pc
// va: 0x007244F0
// unit: byte twin of xb 0x0031A440 (sub_0031A440): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E1A10 (Proto 0x002E1A10), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007244F0 (Proto 0x0031A440, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D660C[];
extern "C" Object DAT_008297C4;
extern "C" char sub_005D2DD0[];

void __cdecl sub_007244F0(void)
{
    DAT_008297C4.sub_00491760(0, (int)DAT_007D660C, (int)sub_005D2DD0, 0, 3, 4);
}
