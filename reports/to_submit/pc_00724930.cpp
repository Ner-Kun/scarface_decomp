// verify: python portal/verify.py reports/to_submit/pc_00724930.cpp --va 0x00724930 --bin pc --match 'sub_00724930'
// bin: pc
// va: 0x00724930
// unit: byte twin of xb 0x0031A900 (sub_0031A900): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0680 (Proto 0x002E0680), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00724930 (Proto 0x0031A900, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007D6A84[];
extern "C" Object DAT_00829D44;
extern "C" char sub_005D3910[];

void __cdecl sub_00724930(void)
{
    DAT_00829D44.sub_004917B0(0, (int)DAT_007D6A84, (int)sub_005D3910, 0, 1, 1);
}
