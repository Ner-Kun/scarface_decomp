// verify: python portal/verify.py reports/to_submit/pc_00720080.cpp --va 0x00720080 --bin pc --match 'sub_00720080'
// bin: pc
// va: 0x00720080
// unit: byte twin of xb 0x00316A40 (sub_00316A40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFAB0 (Proto 0x002DFAB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00720080 (Proto 0x00316A40, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007C96F8[];
extern "C" Object DAT_00823BFC;
extern "C" char sub_00522A60[];

void __cdecl sub_00720080(void)
{
    DAT_00823BFC.sub_00491760(0, (int)DAT_007C96F8, (int)sub_00522A60, 0, 2, 2);
}
