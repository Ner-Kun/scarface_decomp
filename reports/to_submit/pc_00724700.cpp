// verify: python portal/verify.py reports/to_submit/pc_00724700.cpp --va 0x00724700 --bin pc --match 'sub_00724700'
// bin: pc
// va: 0x00724700
// unit: byte twin of xb 0x0031A6E0 (sub_0031A6E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFAB0 (Proto 0x002DFAB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00724700 (Proto 0x0031A6E0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007D6908[];
extern "C" Object DAT_00829A58;
extern "C" char sub_005D3600[];

void __cdecl sub_00724700(void)
{
    DAT_00829A58.sub_004917B0(0, (int)DAT_007D6908, (int)sub_005D3600, 0, 2, 2);
}
