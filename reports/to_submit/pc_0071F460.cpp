// verify: python portal/verify.py reports/to_submit/pc_0071F460.cpp --va 0x0071F460 --bin pc --match 'sub_0071F460'
// bin: pc
// va: 0x0071F460
// unit: byte twin of xb 0x0031FE80 (sub_0031FE80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0680 (Proto 0x002E0680), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071F460 (Proto 0x0031FE80, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007C7FB4[];
extern "C" Object DAT_00822EE0;
extern "C" char sub_004F4BD0[];

void __cdecl sub_0071F460(void)
{
    DAT_00822EE0.sub_00491760(0, (int)DAT_007C7FB4, (int)sub_004F4BD0, 0, 1, 1);
}
