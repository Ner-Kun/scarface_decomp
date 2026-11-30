// verify: python portal/verify.py reports/to_submit/pc_00724690.cpp --va 0x00724690 --bin pc --match 'sub_00724690'
// bin: pc
// va: 0x00724690
// unit: same source as xb 0x0031A680 (sub_0031A680): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0680 (Proto 0x002E0680), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00724690 (Proto 0x0031A680, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004916C0(int, int, int, int, int, int);
};

extern "C" char DAT_007D68AC[];
extern "C" Object DAT_008299D4;
extern "C" char sub_006936B0[];

void __cdecl sub_00724690(void)
{
    DAT_008299D4.sub_004916C0(0, (int)DAT_007D68AC, (int)sub_006936B0, 0, 1, 1);
}
