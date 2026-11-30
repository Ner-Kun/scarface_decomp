// verify: python portal/verify.py reports/to_submit/pc_0071F380.cpp --va 0x0071F380 --bin pc --match 'sub_0071F380'
// bin: pc
// va: 0x0071F380
// unit: same source as xb 0x0031FDA0 (sub_0031FDA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0680 (Proto 0x002E0680), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071F380 (Proto 0x0031FDA0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007C7E40[];
extern "C" Object DAT_00822DC4;
extern "C" char sub_004F26A0[];

void __cdecl sub_0071F380(void)
{
    DAT_00822DC4.sub_00491760(0, (int)DAT_007C7E40, (int)sub_004F26A0, 0, 1, 1);
}
