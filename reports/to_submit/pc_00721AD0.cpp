// verify: python portal/verify.py reports/to_submit/pc_00721AD0.cpp --va 0x00721AD0 --bin pc --match 'sub_00721AD0'
// bin: pc
// va: 0x00721AD0
// unit: byte twin of xb 0x00317FA0 (sub_00317FA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFAB0 (Proto 0x002DFAB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00721AD0 (Proto 0x00317FA0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007CF618[];
extern "C" Object DAT_00825D04;
extern "C" char sub_0057C6A0[];

void __cdecl sub_00721AD0(void)
{
    DAT_00825D04.sub_00491760(0, (int)DAT_007CF618, (int)sub_0057C6A0, 0, 2, 2);
}
