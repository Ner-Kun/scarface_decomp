// verify: python portal/verify.py reports/to_submit/pc_0071F680.cpp --va 0x0071F680 --bin pc --match 'sub_0071F680'
// bin: pc
// va: 0x0071F680
// unit: same source as xb 0x003200A0 (sub_003200A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFAB0 (Proto 0x002DFAB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071F680 (Proto 0x003200A0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007C818C[];
extern "C" Object DAT_008231CC;
extern "C" char sub_004F4E10[];

void __cdecl sub_0071F680(void)
{
    DAT_008231CC.sub_00491760(0, (int)DAT_007C818C, (int)sub_004F4E10, 0, 2, 2);
}
