// verify: python portal/verify.py reports/to_submit/pc_00720130.cpp --va 0x00720130 --bin pc --match 'sub_00720130'
// bin: pc
// va: 0x00720130
// unit: byte twin of xb 0x00316AE0 (sub_00316AE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E07E0 (Proto 0x002E07E0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00720130 (Proto 0x00316AE0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007C9774[];
extern "C" char DAT_007C9784[];
extern "C" Object DAT_00823CD8;
extern "C" char sub_00522B50[];

void __cdecl sub_00720130(void)
{
    DAT_00823CD8.sub_00491760((int)DAT_007C9784, (int)DAT_007C9774, (int)sub_00522B50, 0, 4, 4);
}
