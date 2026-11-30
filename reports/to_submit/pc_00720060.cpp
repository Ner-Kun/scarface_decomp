// verify: python portal/verify.py reports/to_submit/pc_00720060.cpp --va 0x00720060 --bin pc --match 'sub_00720060'
// bin: pc
// va: 0x00720060
// unit: byte twin of xb 0x00316A20 (sub_00316A20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E4B10 (Proto 0x002E4B10), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00720060 (Proto 0x00316A20, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007C96E0[];
extern "C" Object DAT_00823BD0;
extern "C" char sub_00522BF0[];

void __cdecl sub_00720060(void)
{
    DAT_00823BD0.sub_00491760(0, (int)DAT_007C96E0, (int)sub_00522BF0, 0, 5, 7);
}
