// verify: python portal/verify.py reports/to_submit/pc_00721840.cpp --va 0x00721840 --bin pc --match 'sub_00721840'
// bin: pc
// va: 0x00721840
// unit: byte twin of xb 0x00317D10 (sub_00317D10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00721840 (Proto 0x00317D10, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007CF2D8[];
extern "C" char DAT_007CF2E4[];
extern "C" Object DAT_0082594C;
extern "C" char sub_0056DA20[];

void __cdecl sub_00721840(void)
{
    DAT_0082594C.sub_004917B0((int)DAT_007CF2E4, (int)DAT_007CF2D8, (int)sub_0056DA20, 0, 2, 2);
}
