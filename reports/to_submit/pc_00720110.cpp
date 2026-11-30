// verify: python portal/verify.py reports/to_submit/pc_00720110.cpp --va 0x00720110 --bin pc --match 'sub_00720110'
// bin: pc
// va: 0x00720110
// unit: byte twin of xb 0x00316AC0 (sub_00316AC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00720110 (Proto 0x00316AC0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007C9754[];
extern "C" char DAT_007C9764[];
extern "C" Object DAT_00823CAC;
extern "C" char sub_00522B30[];

void __cdecl sub_00720110(void)
{
    DAT_00823CAC.sub_00491760((int)DAT_007C9764, (int)DAT_007C9754, (int)sub_00522B30, 0, 3, 3);
}
