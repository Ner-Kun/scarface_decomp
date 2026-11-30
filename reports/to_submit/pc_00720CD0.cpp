// verify: python portal/verify.py reports/to_submit/pc_00720CD0.cpp --va 0x00720CD0 --bin pc --match 'sub_00720CD0'
// bin: pc
// va: 0x00720CD0
// unit: byte twin of xb 0x003172E0 (sub_003172E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFAB0 (Proto 0x002DFAB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00720CD0 (Proto 0x003172E0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007CB524[];
extern "C" Object DAT_00824818;
extern "C" char sub_00528270[];

void __cdecl sub_00720CD0(void)
{
    DAT_00824818.sub_00491760(0, (int)DAT_007CB524, (int)sub_00528270, 0, 2, 2);
}
