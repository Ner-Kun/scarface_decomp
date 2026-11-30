// verify: python portal/verify.py reports/to_submit/pc_00729FC0.cpp --va 0x00729FC0 --bin pc --match 'sub_00729FC0'
// bin: pc
// va: 0x00729FC0
// unit: byte twin of xb 0x0031F3C0 (sub_0031F3C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFAB0 (Proto 0x002DFAB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00729FC0 (Proto 0x0031F3C0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491670(int, int, int, int, int, int);
};

extern "C" char DAT_007EB534[];
extern "C" Object DAT_0082FBFC;
extern "C" char sub_006425E0[];

void __cdecl sub_00729FC0(void)
{
    DAT_0082FBFC.sub_00491670(0, (int)DAT_007EB534, (int)sub_006425E0, 0, 2, 2);
}
