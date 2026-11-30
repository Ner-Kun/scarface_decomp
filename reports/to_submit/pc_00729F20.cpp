// verify: python portal/verify.py reports/to_submit/pc_00729F20.cpp --va 0x00729F20 --bin pc --match 'sub_00729F20'
// bin: pc
// va: 0x00729F20
// unit: byte twin of xb 0x0031F320 (sub_0031F320): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFAB0 (Proto 0x002DFAB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00729F20 (Proto 0x0031F320, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007EB468[];
extern "C" Object DAT_0082FB20;
extern "C" char sub_006423F0[];

void __cdecl sub_00729F20(void)
{
    DAT_0082FB20.sub_00491760(0, (int)DAT_007EB468, (int)sub_006423F0, 0, 2, 2);
}
