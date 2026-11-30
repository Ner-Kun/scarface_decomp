// verify: python portal/verify.py reports/to_submit/pc_007260C0.cpp --va 0x007260C0 --bin pc --match 'sub_007260C0'
// bin: pc
// va: 0x007260C0
// unit: byte twin of xb 0x0031BF10 (sub_0031BF10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0680 (Proto 0x002E0680), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007260C0 (Proto 0x0031BF10, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007DAA4C[];
extern "C" Object DAT_0082B4DC;
extern "C" char sub_005EFB70[];

void __cdecl sub_007260C0(void)
{
    DAT_0082B4DC.sub_004917B0(0, (int)DAT_007DAA4C, (int)sub_005EFB70, 0, 1, 1);
}
