// verify: python portal/verify.py reports/to_submit/pc_0071F860.cpp --va 0x0071F860 --bin pc --match 'sub_0071F860'
// bin: pc
// va: 0x0071F860
// unit: same source as xb 0x00320280 (sub_00320280): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E1420 (Proto 0x002E1420), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071F860 (Proto 0x00320280, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007C84F8[];
extern "C" Object DAT_00823460;
extern "C" char sub_004F5AE0[];

void __cdecl sub_0071F860(void)
{
    DAT_00823460.sub_00491760(0, (int)DAT_007C84F8, (int)sub_004F5AE0, 0, 4, 4);
}
