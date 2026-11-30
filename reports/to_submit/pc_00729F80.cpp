// verify: python portal/verify.py reports/to_submit/pc_00729F80.cpp --va 0x00729F80 --bin pc --match 'sub_00729F80'
// bin: pc
// va: 0x00729F80
// unit: byte twin of xb 0x0031F380 (sub_0031F380): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0680 (Proto 0x002E0680), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00729F80 (Proto 0x0031F380, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007EB4E4[];
extern "C" Object DAT_0082FBA4;
extern "C" char sub_00642450[];

void __cdecl sub_00729F80(void)
{
    DAT_0082FBA4.sub_004917B0(0, (int)DAT_007EB4E4, (int)sub_00642450, 0, 1, 1);
}
