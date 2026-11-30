// verify: python portal/verify.py reports/to_submit/pc_00724190.cpp --va 0x00724190 --bin pc --match 'sub_00724190'
// bin: pc
// va: 0x00724190
// unit: byte twin of xb 0x0031A140 (sub_0031A140): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00724190 (Proto 0x0031A140, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D6348[];
extern "C" char DAT_007D6350[];
extern "C" Object DAT_008293D0;
extern "C" char sub_005D2600[];

void __cdecl sub_00724190(void)
{
    DAT_008293D0.sub_00491760((int)DAT_007D6350, (int)DAT_007D6348, (int)sub_005D2600, 0, 2, 2);
}
