// verify: python portal/verify.py reports/to_submit/pc_0071CB90.cpp --va 0x0071CB90 --bin pc --match 'sub_0071CB90'
// bin: pc
// va: 0x0071CB90
// unit: byte twin of xb 0x00313300 (sub_00313300): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E1420 (Proto 0x002E1420), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071CB90 (Proto 0x00313300, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007C04DC[];
extern "C" Object DAT_0081123C;
extern "C" char sub_00469790[];

void __cdecl sub_0071CB90(void)
{
    DAT_0081123C.sub_00491760(0, (int)DAT_007C04DC, (int)sub_00469790, 0, 4, 4);
}
